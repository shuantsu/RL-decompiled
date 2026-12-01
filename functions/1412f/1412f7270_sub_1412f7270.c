/* sub_1412f7270 @ 0x1412f7270
 * 275 bytes, 19 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f727f __chkstk
 *   0x1412f72a2 sub_1411e3460
 *   0x1412f72c1 sub_1404e7ad0
 *   0x1412f72da sub_1411e3460
 *   0x1412f7344 sub_1411e3460
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda1f0 "0123456789ABCDEF"
 * globals:
 *   0x141f4cc08 g_141f4cc08 arg
 *   0x141f89200 g_141f89200 arg
 * interface:
 *   signature: i32@rax sub_1412f7270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1412f7270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7270_1) == 20, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f7270 sub_1412f7270 (275 bytes)
// likely: the result (heuristic)
int32_t sub_1412f7270(struct s_1411e3820_0 *a1, struct s_1412f7270_1 *a2)
{
    int32_t v1, v4, v7;
    int64_t v2;
    uint32_t v3, v5, v6;

    __chkstk();
    if (a2->f0x10_32 != 0) {
        if ((uint32_t)sub_1411e3460(a1, &g_141f89200, 1) != 1) {
            return 0;
        }
    }
    if ((uint32_t)sub_1404e7ad0(a2) != 0) {
        if ((uint32_t)sub_1411e3460(a1, &g_141f4cc08, 1) != 1) {
            return 0;
        }
    }
    v1 = a2->f0x8_32 - 1;
    if (v1 < 0) {
        return 1;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = 60;
        do {
            v5 = *(uint64_u *)(a2->f0x0_64 + (v2 << 3)) >> ((uint8_t)v4 & 0x3f);
            if (v3 == 0 && ((uint8_t)v5 & 0xf) == 0) goto continue_b12;
            v6 = (uint32_t)sub_1411e3460(a1, "0123456789ABCDEF" + (v5 & 0xf), 1);
            if (v6 != 1) {
                return 0;
            }
            v3 = v6;
        continue_b12:
            v7 = v4 - 4;
            v4 = v7;
        } while (v4 > -1);
        v2 = v2 - 1;
    } while (v2 > -1);
    return 1;
}
