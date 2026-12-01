/* sub_14039e730 @ 0x14039e730
 * 184 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039e783 sub_140398300
 *   0x14039e7b6 sub_140398300
 *   0x14039e7cf sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b66c50 u"..\\..\\%sGame\\"
 *   0x141b66c98 u"Config\\"
 *   0x141b66ca8 u"%s%s%s%s"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b66c8c g_141b66c8c addr
 *   0x141b66c90 g_141b66c90 addr
 *   0x141b66c94 g_141b66c94 addr
 *   0x1423b8f00 g_1423b8f00 read|addr 2
 * interface:
 *   signature: i64@rax sub_14039e730(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x14039e730 sub_14039e730 (184 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_14039e730(struct s_140398300_0 *a1)
{
    bool v1;
    uint64_t v2;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = *(uint16_u *)&g_1423b8f00 != 0;
    sub_140398300(&local_20, u"..\\..\\%sGame\\", &g_1422b1470) /* likely */;
    sub_140398300(a1, u"%s%s%s%s", *(uint32_u *)local_18 != 0 ? local_20 : (uint64_t)&g_141a682c0, u"Config\\", v1 ? (uint64_t)&g_1423b8f00 : (uint64_t)&g_141b66c94, v1 ? (uint64_t)&g_141b66c8c : (uint64_t)&g_141b66c90) /* likely */;
    *(uint64_u *)local_18 = 0;
    v2 = local_20;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return a1;
}
