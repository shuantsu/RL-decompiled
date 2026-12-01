/* sub_1400e1f80 @ 0x1400e1f80
 * 125 bytes, 3 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e1f99 (indirect)
 *   0x1400e1fb1 (indirect)
 *   0x1400e1fba (indirect)
 *   0x1400e1fcd sub_1400875a0
 *   0x1400e1fe0 (indirect)
 *   0x1400e1fe9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400e1f80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400e1f80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e1f80_0) == 112, "");

// 0x1400e1f80 sub_1400e1f80 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1400e1f80(struct s_1400e1f80_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t v2;
    uint64_t local_30;

    v1 = (void *)VCALL(a1, 18)(a1) /* likely */;
    VCALL(v1, 7)(v1, a4, a2, a3) /* likely */;
    if ((int32_t)VCALL(a1, 7)(a1) /* likely */ <= 3) {
        v2 = sub_1400875a0(a1, a4, &local_30);
        VCALL(v1, 8)(v1, v2, local_30) /* likely */;
    }
    a1->f0x68_64 = (uint32_t)VCALL(v1, 2)(v1) /* likely */;
    return;
}
