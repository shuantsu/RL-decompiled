/* sub_14124d2c0 @ 0x14124d2c0
 * 167 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124d2d0 __chkstk
 *   0x14124d312 sub_14124d9b0
 *   0x14124d328 sub_1411eccf0
 *   0x14124d33c sub_14124d0a0
 *   0x14124d347 sub_1411eccb0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14124d2c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124d2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d2c0_0) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124d2c0 sub_14124d2c0 (167 bytes)
// likely: the result (heuristic)
int32_t sub_14124d2c0(struct s_14124d2c0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    __chkstk();
    if (a3 == NULL) {
        return 0;
    }
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a3 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (a1 == NULL) {
        a1 = (struct s_14124d2c0_0 *)sub_14124d9b0(a1) /* likely */;
    }
    if (v1 != -1 && a1 != NULL) {
        if ((uint32_t)sub_1411eccf0(a1->f0x8_64) != 0) {
            v3 = (uint32_t)sub_14124d0a0(a1, a2, a3, v2);
            sub_1411eccb0(a1->f0x8_64);
            return v3;
        }
    }
    return 0;
}
