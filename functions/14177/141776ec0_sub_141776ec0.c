/* sub_141776ec0 @ 0x141776ec0
 * 145 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776ee8 (indirect)
 *   0x141776f19 (indirect)
 *   0x141776f3d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141776ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141776ec0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776ec0_1) == 12, "");

// 0x141776ec0 sub_141776ec0 (145 bytes)
// likely: the result (heuristic)
int8_t sub_141776ec0(void *a1, struct s_141776ec0_1 *a2)
{
    void *v1, *v2, *v3;
    bool v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    shadow_0 = a2->f0x0_32;
    if ((uint32_t)VTCALL(v1, 3)(a1, &shadow_0, 4) /* likely */ == 4) {
        v2 = *(ptr_u *)a1;
        shadow_0 = a2->f0x4_32;
        if ((uint32_t)VTCALL(v2, 3)(a1, &shadow_0, 4) /* likely */ == 4) {
            v3 = *(ptr_u *)a1;
            shadow_0 = a2->f0x8_32;
            v4 = (uint32_t)VTCALL(v3, 3)(a1, &shadow_0, 4) /* likely */ == 4;
            return v4;
        }
    }
    return 0;
}
