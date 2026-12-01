/* sub_141716d90 @ 0x141716d90
 * 36 bytes, 6 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   free (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141716d90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141716d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716d90_0) == 1096, "");

// 0x141716d90 sub_141716d90 (36 bytes)
void sub_141716d90(struct s_141716d90_0 *a1, void *a2)
{
    uint64_t v1;

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    v1 = a1->f0x440_64;
    if (v1 == 0) {
        free(a2, a2) /* likely */; return;
    }
    ((fn_t)v1)(a1, a2) /* likely */; return;
}
