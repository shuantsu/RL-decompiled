/* sub_1411eef00 @ 0x1411eef00
 * source (likely, from 1 reporter call): crypto\mem_sec.c:311
 * 194 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eef0b __chkstk
 *   0x1411eef90 sub_141246bc0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65cc8 "crypto\\mem_sec.c"
 *   0x141f65ce0 "assertion failed: (bit & 1) == 0"
 * globals:
 *   0x14251a100 g_14251a100 read 8
 *   0x14251a108 g_14251a108 read 8
 *   0x14251a118 g_14251a118 read 8
 *   0x14251a120 g_14251a120 read 8
 *   0x14251a128 g_14251a128 read 8
 * interface:
 *   signature: i64@rax sub_1411eef00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1411eef00 sub_1411eef00 (194 bytes)
// likely: the result (heuristic)
uint64_t sub_1411eef00(uint64_t a1)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = (*(uint64_u *)&g_14251a108 - *(uint64_u *)&g_14251a100 + a1) / *(uint64_u *)&g_14251a120;
    v2 = *(uint64_u *)&g_14251a118 - 1;
    if (v1 == 0) {
        return v2;
    }
    for (;;) {
        if ((*(uint8_t *)((v1 >> 3) + *(uint64_u *)&g_14251a128) & (uint8_t)((uint64_t)1 << ((uint8_t)v1 & 7))) != 0) break;
        if (((uint8_t)v1 & 1) != 0) {
            sub_141246bc0("assertion failed: (bit & 1) == 0") /* likely */;
        }
        v2 = v2 - 1;
        if (v1 > 1) {
            v1 = v1 >> 1;
        } else {
            break;
        }
    }
    return v2;
}
