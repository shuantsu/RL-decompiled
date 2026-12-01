/* sub_1412ffd50 @ 0x1412ffd50
 * 168 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ffd6b __chkstk
 *   0x1412ffd7f sub_14028edf0
 *   0x1412ffdcc memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ffd50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ffd50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ffd50_0) == 24, "");

// 0x1412ffd50 sub_1412ffd50 (168 bytes)
// likely: the result (heuristic)
int32_t sub_1412ffd50(struct s_1412ffd50_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;

    v1 = a6;
    v2 = a5;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1->f0x0_32 == 0) {
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            if (v1 < v3) {
                return 0;
            }
            a1->f0x10_64 = v2 - v3 + v1;
            v1 = v1 - v3;
        }
    }
    if (a4 >= v1) {
        if (v2 != a2) {
            memcpy(a2, v2, v1) /* likely */;
        }
        *(uint64_u *)a3 = v1;
        return 1;
    }
    return 0;
}
