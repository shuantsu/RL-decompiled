/* sub_141030220 @ 0x141030220
 * 42 bytes, 5 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141030220(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141030220_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141030220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[54];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030220_0) == 63, "");

// 0x141030220 sub_141030220 (42 bytes)
// likely: that there is no result (heuristic)
void sub_141030220(struct s_141030220_0 *a1)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x3e_8;
    if ((v1 & 0x38) == 16) {
        a1->f0x3e_8 = (v1 & 0xdf) | 0x18;
        return;
    }
    v2 = (void *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 16)(v2, v1) /* likely */; return;
}
