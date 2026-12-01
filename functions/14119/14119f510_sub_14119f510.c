/* sub_14119f510 @ 0x14119f510
 * source (likely, from 1 reporter call): ssl\ssl_init.c:115
 * contains code of (likely; no name: none is this function's alone): OPENSSL_init_ssl (ssl\ssl_init.c:115)
 * 273 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119f51b __chkstk
 *   0x14119f53f sub_1411f1920
 *   0x14119f557 sub_1411f1a40
 *   0x14119f568 sub_1411f1b40
 *   0x14119f590 sub_1411e1b30
 *   0x14119f5a7 sub_1411ecc10
 *   0x14119f5d2 sub_1411ecc10
 *   0x14119f5fb sub_1411ecc10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f573f0 "OPENSSL_init_ssl"
 *   0x141f57408 "ssl\\ssl_init.c"
 * globals:
 *   0x142519ed0 g_142519ed0 read 4
 *   0x142519ed4 g_142519ed4 arg
 *   0x142519edc g_142519edc read 4
 *   0x142519ee0 g_142519ee0 arg
 *   0x142519ee8 g_142519ee8 read 4
 *   0x142519eec g_142519eec read|write 4
 * interface:
 *   signature: i32@rax sub_14119f510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14119f510 sub_14119f510 (273 bytes)
// likely: the result (heuristic)
int32_t sub_14119f510(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    __chkstk();
    if (*(uint32_u *)&g_142519ed0 == 0) {
        v1 = ((uint32_t)~(a1 >> 1) & 0x40) | a1;
        if ((uint32_t)sub_1411e1b30(v1 | 0xc, a2) == 0) {
            return 0;
        }
        v2 = sub_1411ecc10(&g_142519ed4, sub_14119f670);
        if (((uint32_t)v2 != 0 ? *(uint32_u *)&g_142519edc : 0) == 0) {
            return 0;
        }
        if ((v1 >> 20) & 1) {
            v3 = sub_1411ecc10(&g_142519ee0, sub_14119f660);
            if (((uint32_t)v3 != 0 ? *(uint32_u *)&g_142519ee8 : 0) == 0) {
                return 0;
            }
        }
        if ((v1 >> 21) & 1) {
            v4 = sub_1411ecc10(&g_142519ee0, sub_14119f630);
            if (((uint32_t)v4 != 0 ? *(uint32_u *)&g_142519ee8 : 0) == 0) {
                return 0;
            }
        }
        return 1;
    }
    if (*(uint32_u *)&g_142519eec == 0) {
        *(uint32_u *)&g_142519eec = 1;
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_init.c", 115, "OPENSSL_init_ssl");
        sub_1411f1b40(20, 0xc0105, 0) /* likely */;
    }
    return 0;
}
