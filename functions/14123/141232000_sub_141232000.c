/* sub_141232000 @ 0x141232000
 * 399 bytes, 17 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141232005 __chkstk
 *   0x141232052 GetEnvironmentVariableW (import)
 *   0x14123207f sub_141232190
 *   0x141232094 sub_14000b4f0
 *   0x1412320d5 sub_14000b4f0
 *   0x14123211a sub_141232190
 *   0x141232153 sub_14000b4f0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86168 u"OPENSSL_ia32cap"
 * globals:
 *   0x14251a480 g_14251a480 read|addr|arg 2
 *   0x14251a4e0 g_14251a4e0 read|write 4
 *   0x14255ce30 g_14255ce30 write|arg 4
 *   0x14255ce34 g_14255ce34 write 4
 *   0x14255ce38 g_14255ce38 read|write 4,8
 *   0x14255ce3c g_14255ce3c read|write 4
 * interface:
 *   signature: void sub_141232000()  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141232000 sub_141232000 (399 bytes)
// likely: that there is no result (heuristic)
void sub_141232000(void)
{
    uint64_t v1, v3, v9;
    uint16_t v2, v4, v6, v7, v8;
    void *v5;

    __chkstk();
    if (*(uint32_u *)&g_14251a4e0 != 0) {
        return;
    }
    *(uint32_u *)&g_14251a4e0 = 1;
    if ((uint32_t)GetEnvironmentVariableW(u"OPENSSL_ia32cap", &g_14251a480, 48) /* likely */ - 1 > 46) {
        v1 = sub_14000b4f0(&g_14255ce30);
    } else {
        v2 = *(uint16_u *)&g_14251a480;
        v1 = sub_141232190((void *)&g_14251a480 + (v2 == 126 ? (uint32_t)2 : 0));
        if (v2 != 126) {
            if (*(uint16_u *)&g_14251a480 == 58) {
                v1 = sub_14000b4f0(&g_14255ce30);
            }
        } else {
            v3 = sub_14000b4f0(&g_14255ce30) & ~v1;
            v1 = ((uint32_t)v1 & 0x1000000) == 0 ? v3 : v3 & 0xedfff7fdffffffff;
        }
        v4 = *(uint16_u *)&g_14251a480;
        if (v4 == 0) {
            *(uint64_u *)&g_14255ce38 = 0;
        } else {
            v5 = (void *)&g_14251a480;
            v6 = v4;
            for (;;) {
                v5 = v5 + 2;
                if (v6 == 58) break;
                v7 = *(uint16_u *)v5;
                if (v7 == 0) {
                    *(uint64_u *)&g_14255ce38 = 0;
                    goto L_b15;
                }
                v6 = v7;
            }
            v8 = *(uint16_u *)v5;
            v9 = sub_141232190(v5 + (v8 == 126 ? (uint64_t)2 : 0));
            if (v8 != 126) {
                *(uint32_u *)&g_14255ce38 = v9;
                *(uint32_u *)&g_14255ce3c = (uint32_t)(v9 >> 32);
            } else {
                *(uint32_u *)&g_14255ce38 = *(uint32_u *)&g_14255ce38 & ~(uint32_t)v9;
                *(uint32_u *)&g_14255ce3c = *(uint32_u *)&g_14255ce3c & ~(uint32_t)(v9 >> 32);
            }
        }
    }
L_b15:
    *(uint32_u *)&g_14255ce34 = (uint32_t)(v1 >> 32);
    *(uint32_u *)&g_14255ce30 = (uint32_t)v1 | 0x400;
    return;
}
