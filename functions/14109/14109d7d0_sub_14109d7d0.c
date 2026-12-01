/* sub_14109d7d0 @ 0x14109d7d0
 * 204 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109d7f6 (indirect)
 *   0x14109d815 (indirect)
 *   0x14109d830 (indirect)
 *   0x14109d84c (indirect)
 *   0x14109d86a (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109d7d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109d7d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d7d0_0) == 49, "");

// 0x14109d7d0 sub_14109d7d0 (204 bytes)
// likely: the result (heuristic)
int32_t sub_14109d7d0(struct s_14109d7d0_0 *a1, void *a2)
{
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if ((uint8_t)VCALL(a2, 0)(a2, shadow_3, 4, shadow_2) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, (void *)a1 + 40, 4, shadow_2) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, (void *)a1 + 44, 4, shadow_2) /* likely */ != 0) {
        if ((uint8_t)VCALL(a2, 0)(a2, &shadow_1, 1, shadow_2) /* likely */ != 0) {
            if ((uint8_t)VCALL(a2, 0)(a2, (void *)a1 + 50, 2, shadow_2) /* likely */ != 0) {
                a1->f0x30_8 = shadow_1 != 0;
                return 1;
            }
        }
    }
    return 2;
}
