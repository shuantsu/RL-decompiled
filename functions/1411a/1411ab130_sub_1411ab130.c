/* sub_1411ab130 @ 0x1411ab130
 * 265 bytes, 16 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ab140 __chkstk
 *   0x1411ab162 sub_1411a5750
 *   0x1411ab17b sub_14119d490
 *   0x1411ab185 sub_1411f3b90
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ab130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ab130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab130_1) == 20, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ab130 sub_1411ab130 (265 bytes)
// likely: the result (heuristic)
int32_t sub_1411ab130(void *a1, struct s_1411ab130_1 *a2)
{
    struct s_1411f3b90_0 *v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0xc_32 != 0) {
        v1 = (struct s_1411f3b90_0 *)sub_1411a5750(a1, (uint8_t)a2->f0x10_32);
        if (v1 == NULL) {
            return 0;
        }
    } else {
        v1 = NULL;
    }
    if (v1 == NULL) {
        v2 = a2->f0x8_16;
        if (v2 == 2055) {
            return 128;
        }
        v3 = v2 == 2056 ? (uint32_t)224 : 0;
    } else {
        v4 = sub_14119d490(v1);
        v3 = (uint32_t)sub_1411f3b90(v1) << 2;
        if ((uint32_t)v4 == 64) {
            return v4;
        }
        if ((uint32_t)v4 == 114) {
            return 67;
        }
        if ((uint32_t)v4 == 4) {
            return 39;
        }
    }
    return v3;
}
