/* sub_140ea2fd0 @ 0x140ea2fd0
 * 62 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea2fd9 sub_140f7b700
 *   0x140ea2fea (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ea2fd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ea2fd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ea2fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea2fd0_0) == 40, "");

// 0x140ea2fd0 sub_140ea2fd0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_140ea2fd0(struct s_140ea2fd0_0 *a1)
{
    void *v1, *v2;

    sub_140f7b700(a1);
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */; return;
        }
    }
    return;
}
