/* sub_140d89c60 @ 0x140d89c60
 * 86 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d89c83 (indirect)
 *   0x140d89ca0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d89c60(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d89c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[56];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89c60_0) == 128, "");

// 0x140d89c60 sub_140d89c60 (86 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140d89c60(struct s_140d89c60_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x78_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, (uint64_t)v1 != (uint64_t)a1 + 64) /* likely */;
        a1->f0x78_64 = 0;
    }
    v2 = (void *)a1->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, v2 != a1) /* likely */;
        a1->f0x38_64 = 0;
    }
    return;
}
