/* sub_140ff4bd0 @ 0x140ff4bd0
 * 159 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff4bed sub_14102bac0
 *   0x140ff4c06 (indirect)
 *   0x140ff4c17 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140ff4bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff4bd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ff4bd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff4bd0_0) == 24, "");

// 0x140ff4bd0 sub_140ff4bd0 (159 bytes)
// likely: the result (heuristic)
int8_t sub_140ff4bd0(struct s_140ff4bd0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (uint32_t)sub_14102bac0(a1, shadow_2);
    *(uint32_u *)a3 = v1;
    if (v1 == 3) {
        if (a2 != 0) {
            if ((uint32_t)VCALL(&a1->f0x10_64, 1)((void *)a1 + 16, shadow_2) /* likely */ != 9) {
                if ((uint8_t)VCALL(a1, 75)(a1, a2) /* likely */ == 0) {
                    *(uint32_u *)a3 = 1;
                    return 0;
                }
            }
        }
        *(uint32_u *)a3 = 2;
        return 1;
    }
    if (v1 == 0) {
        return 1;
    }
    if (v1 != 1) {
        return 1;
    }
    return 0;
}
