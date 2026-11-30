# push\_swap

The project that will make you sort numbers

Push\_swap is a project that teaches you about sorting algorithms and how to optimize them. The project involves sorting a stack of integers using a limited set of operations (push, swap and rotate) and minimizing the number of moves.&#x20;

At the beginning, you must have one stack, called `stack a` with all your numbers placed next to each other. With the help of the operations below, at the very end, all the numbers in your `stack a` will have to be sorted.&#x20;

{% hint style="danger" %}
At the end, you don't need to return the sorted list, just the sequence of operations to sort the list.&#x20;

You can normalize the list if you need to
{% endhint %}

To do this, you can have a second empty stack, called the `stack b`, on which you can temporarily send elements. Here are the operations you can use (and that you will have to code):

* `sa (swap a)`: Swap the first 2 elements at the top of the stack a. Does nothing if there is only one or none.&#x20;
* `sb (swap b)` : Swap the first 2 elements at the top of the stack b. Does nothing if there is only one or none.&#x20;
* `ss` : sa and sb at the same time.&#x20;
* `pa (push a)`: Takes the first element on top of b and puts it on a. Does nothing if b is empty.&#x20;
* `pb (push b)`: Takes the first element on top of a and puts it on b. Does nothing if a is empty.&#x20;
* `ra (rotate a)`: Shifts all the elements of the stack a up by one position. The first element becomes the last.&#x20;
* `rb (rotate b)` : Shifts all the elements of the stack b one position upwards. The first element becomes the last one.&#x20;
* `rr` : ra and rb at the same time.&#x20;
* `rra` (reverse rotate a): Shifts all elements of the stack down one position. the stack a. The last element becomes the first.&#x20;
* `rrb` (reverse rotate b): Shifts all the elements of the stack b one position downwards. the stack b. The last element becomes the first.&#x20;
* `rrr` : rra and rrb at the same time.

### Examples

**We have 6 random numbers**, placed on a first stack, called stack A, as follows. Obviously, stack B is empty at the beggining. Stack B will be used temporarily throughout your program, but must be empty again at the end, with the list sorted into stack A.

<figure><img src="https://2977649544-files.gitbook.io/~/files/v0/b/gitbook-x-prod.appspot.com/o/spaces%2Fz2zo8aAL0o31034sj7J7%2Fuploads%2Fij5SIDHSSvOhHj92oJ33%2Fimage.png?alt=media&amp;token=69c35151-c512-4f44-8eb6-19cc22f1b607" alt=""><figcaption><p>initial stacks</p></figcaption></figure>

Let's say we want to move an element from stack A to stack B. This can be done with the "PUSH" operation.&#x20;

<figure><img src="https://2977649544-files.gitbook.io/~/files/v0/b/gitbook-x-prod.appspot.com/o/spaces%2Fz2zo8aAL0o31034sj7J7%2Fuploads%2FALXRgodpBgdEsxRjTOad%2Fimage.png?alt=media&amp;token=99d46e23-7cb5-403b-afd0-104ec0f3bba2" alt=""><figcaption><p>PUSH example</p></figcaption></figure>

**The first element of stack A becomes the first element of stack B.** Don't forget then that the second element of the A stack becomes the first, and so on. Here stack B was empty, but if there were numbers in it, the first element of stack B would become the second and so on. The process is the same when you want to send an element from list B to list A.

Let's continue with the modified list above. **We can also swap the first two numbers of a stack** by using the "SWAP" operation.&#x20;

<figure><img src="https://2977649544-files.gitbook.io/~/files/v0/b/gitbook-x-prod.appspot.com/o/spaces%2Fz2zo8aAL0o31034sj7J7%2Fuploads%2FSmQJOlQjeGF7H2Ea3cCZ%2Fimage.png?alt=media&amp;token=74c476b3-cf8b-4d19-b259-06258bde8d8c" alt=""><figcaption><p>SWAP example</p></figcaption></figure>

Here we can see that the only two numbers that have been impacted are the first two in the A stack. The logic remains the same when swapping two elements of the B stack. This one is easy.

One last type of operation can be done. **The rotation**. There are two types of rotations: rotation and reverse rotation. All the numbers in the stack are affected this time.&#x20;

Normal rotation allows you to push all the numbers up and reverse rotation, all the numbers down. Here is a schematic example of both rotations:

<figure><img src="https://2977649544-files.gitbook.io/~/files/v0/b/gitbook-x-prod.appspot.com/o/spaces%2Fz2zo8aAL0o31034sj7J7%2Fuploads%2FsiB3DTRrSAJF8nQ0hK8X%2Fimage.png?alt=media&amp;token=89843cc8-6d97-4f2b-8787-1a1f258b8ae6" alt=""><figcaption><p>ROTATE example</p></figcaption></figure>

<figure><img src="https://2977649544-files.gitbook.io/~/files/v0/b/gitbook-x-prod.appspot.com/o/spaces%2Fz2zo8aAL0o31034sj7J7%2Fuploads%2FKwUZNTLjTFmig6ioU3Jf%2Fimage.png?alt=media&amp;token=55e18d0c-5d8a-482c-9d60-4dd4e879e88e" alt=""><figcaption><p>REVERSE ROTATE example</p></figcaption></figure>

And that's it for the instructions. Of course you will need to combine all the instructions in order to write your own algorithm. I hope that these few examples will help you to better understand this project and make coding easier for you. Let's start now !  

## `structure temporaire` :
```bash
push_swap/
│
├── main.c
├── push_swap.h
│
├── parsing.c
├── parsing_utils.c
│
├── stack.c
├── stack_utils.c
│
├── swap.c
├── push.c
├── rotate.c
├── reverse_rotate.c
│
├── sort_small.c
├── sort_three.c
├── radix_sort.c
│
└── Makefile
```
## `int main shold be` :

```c
int main(int ac, char **av)
{
    t_list *a;
    t_list *b;

    a = NULL;
    b = NULL;
    if (ac < 2)
        return (0);
    a = remplir(av, ac);
    if (!a)
        return (1);
    sort_stack(&a, &b);
    free_stack(&a);
    return (0);
}
```

# Parsing Architecture

```mermaid

flowchart TD
    A["main()"] --> B["parcing(av, ac, &parse, &numbers)"]
    B --> C["Initialize parse"]
    C --> D["valid_flag()"]
    D --> E{"Flags valid?"}
    E -->|No| X["Return 0: Error"]
    E -->|Yes| F{"parse->i == ac?"}
    F -->|Yes| X
    F -->|No| G["count_lenght_malloc(av, parse->i)"]
    G --> H["Count all integer tokens"]
    H --> I["Allocate *numbers"]
    I --> J{"Allocation successful?"}
    J -->|No| X
    J -->|Yes| K["Loop through remaining av[i]"]
    K --> L["ft_split(av[parse->i], ' ')"]
    L --> M["is_valid_split(split, *numbers, &index)"]
    M --> N{"Valid tokens and no duplicates?"}
    N -->|No| O["free_split(split)"]
    O --> X
    N -->|Yes| P["free_split(split)"]
    P --> Q{"More arguments?"}
    Q -->|Yes| K
    Q -->|No| R["Return 1: Parsing successful"]
```