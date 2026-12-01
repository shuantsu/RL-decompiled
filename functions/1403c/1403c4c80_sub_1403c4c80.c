/* sub_1403c4c80 @ 0x1403c4c80
 * 202 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bd640
 * calls:
 *   0x1403c4cc5 sub_1402edb20
 *   0x1403c4cf9 sub_14031fb40
 *   0x1403c4cfe sub_14030ece0
 *   0x1403c4d1d sub_1403963c0
 * tail calls:
 *   sub_1403963c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * strings:
 *   0x141b70b78 u"AsyncLoadTimelimit"
 *   0x141b70bb0 u"Core.System"
 *   0x141b70f60 u"Duplicate native registered: %i"
 *   0x141b710f0 u"Duplicate cast registered: %i"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1423e6fa8 g_1423e6fa8 read 4
 *   0x1423e6fac g_1423e6fac read 4
 *   0x1424f20b0 g_1424f20b0 read|write 4
 *   0x1424f20b4 g_1424f20b4 read|write 4
 * interface:
 *   signature: void sub_1403c4c80()  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403c4c80 sub_1403c4c80 (202 bytes)
// likely: that there is no result (heuristic)
void sub_1403c4c80(void)
{
    uint32_t v1, v4, v5;
    uint128_t v2;
    float v3;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(uint32_u *)&g_1424f20b4;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = *(uint32_u *)&g_1424f20b0;
    } else {
        *(uint32_u *)&g_1424f20b4 = v1 | 1;
        *(uint32_u *)shadow_1 = 0x40a00000;
        sub_1402edb20(*(uint64_u *)&g_1423b0d78, u"Core.System", u"AsyncLoadTimelimit", shadow_1, &g_1423b9700);
        v3 = *(float_u *)shadow_1 / 1000.0f;
        *(float_u *)&g_1424f20b0 = v3;
        v2 = (uint128_t)as_u32(v3);
    }
    *(uint64_u *)shadow_1 = 0;
    sub_14031fb40(1, v2, 0);
    sub_14030ece0();
    v4 = *(uint32_u *)&g_1423e6fa8;
    if (v4 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Duplicate native registered: %i", v4) /* likely */;
    }
    v5 = *(uint32_u *)&g_1423e6fac;
    if (v5 == 0) {
        return;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Duplicate cast registered: %i", v5) /* likely */; return;
}
