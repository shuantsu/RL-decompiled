/* sub_14130b020 @ 0x14130b020
 * 176 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130b030 __chkstk
 *   0x14130b041 sub_14028edf0
 *   0x14130b073 memcpy (import)
 *   0x14130b099 sub_1412291a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14130b020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130b020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412291a0_0 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130b020_0) == 160, "");

struct s_1412291a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130b020 sub_14130b020 (176 bytes)
// likely: the result (heuristic)
int32_t sub_14130b020(struct s_14130b020_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1->f0x38_64 == 0) {
        if ((uint32_t)sub_1412291a0(a1->f0x8_64, a2, &shadow_0) != 0) {
            *(uint64_u *)a3 = shadow_0;
            return 1;
        }
    } else {
        v1 = a1->f0x98_64;
        if (v1 != 0) {
            if (a3 != NULL) {
                *(uint64_u *)a3 = v1;
                v1 = a1->f0x98_64;
            }
            memcpy(a2, (void *)a1 + 84, v1) /* likely */;
            return 1;
        }
    }
    return 0;
}
