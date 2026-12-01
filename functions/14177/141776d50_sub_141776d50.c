/* sub_141776d50 @ 0x141776d50
 * 181 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776d78 (indirect)
 *   0x141776da9 (indirect)
 *   0x141776dcd (indirect)
 *   0x141776df1 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141776d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141776d50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776d50_1) == 16, "");

// 0x141776d50 sub_141776d50 (181 bytes)
// likely: the result (heuristic)
int8_t sub_141776d50(void *a1, struct s_141776d50_1 *a2)
{
    void *v1, *v2, *v3, *v4;
    bool v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    shadow_0 = a2->f0x0_32;
    if ((uint32_t)VTCALL(v1, 3)(a1, &shadow_0, 4) /* likely */ == 4) {
        v2 = *(ptr_u *)a1;
        shadow_0 = a2->f0x4_32;
        if ((uint32_t)VTCALL(v2, 3)(a1, &shadow_0, 4) /* likely */ == 4) {
            v3 = *(ptr_u *)a1;
            shadow_0 = a2->f0x8_32;
            if ((uint32_t)VTCALL(v3, 3)(a1, &shadow_0, 4) /* likely */ == 4) {
                v4 = *(ptr_u *)a1;
                shadow_0 = a2->f0xc_32;
                v5 = (uint32_t)VTCALL(v4, 3)(a1, &shadow_0, 4) /* likely */ == 4;
                return v5;
            }
        }
    }
    return 0;
}
