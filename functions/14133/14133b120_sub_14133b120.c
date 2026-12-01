/* sub_14133b120 @ 0x14133b120
 * 103 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133b127 __chkstk
 *   0x14133b155 sub_1411e2570
 *   0x14133b16b sub_1411e2570
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14133b120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133b120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1411e2570_0 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133b120_0) == 36, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x14133b120 sub_14133b120 (103 bytes)
// likely: the result (heuristic)
int32_t sub_14133b120(struct s_14133b120_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    __chkstk();
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = sub_1411e2570(a1->f0x18_64, 10, 0, 0) /* likely */;
        if ((uint32_t)v2 == 0) {
            if ((uint32_t)sub_1411e2570(a1->f0x18_64, (uint32_t)(v2 + 2), 0, 0) /* likely */ != 0) {
                return 1;
            }
        }
        return 0;
    }
    if (v1 == 1) {
        return a1->f0x20_32;
    }
    return 1;
}
