/* sub_141091860 @ 0x141091860
 * 299 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141091895 sub_141024ba0
 *   0x141091915 sub_141024ba0
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519bd0 g_142519bd0 read|addr|arg 8
 *   0x142519bd8 g_142519bd8 read|write 4
 *   0x142519bdc g_142519bdc read 4
 *   0x142519be0 g_142519be0 read|arg 8
 *   0x142519be8 g_142519be8 read|write 4
 *   0x142519bec g_142519bec read 4
 *   0x142519bf0 g_142519bf0 write 4
 *   0x142519bf8 g_142519bf8 write 8
 *   0x142519c00 g_142519c00 read|write 4
 *   0x142519c04 g_142519c04 write 4
 *   0x142519c0c g_142519c0c write 8
 *   0x142519c14 g_142519c14 write 4
 *   0x142519c18 g_142519c18 read|write 2
 *   0x142519c20 g_142519c20 write 8
 *   0x142519c28 g_142519c28 write 4
 * interface:
 *   signature: i64@rax sub_141091860()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141091860 sub_141091860 (299 bytes)
// likely: the result (heuristic)
uint64_t sub_141091860(void)
{
    uint32_t v1, v2, v3, v6, v7, v8, v9;
    void *v4, *v5, *v10, *v11;

    v1 = *(uint32_u *)&g_142519bd8;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_142519bdc;
        if (v2 != 0) {
            v3 = v1;
        } else {
            if ((uint8_t)sub_141024ba0(&g_142519bd0, v2 == 0 ? 1 : (v2 >> 1) + v2) == 0 || *(uint32_u *)&g_142519bdc == 0) goto L_b7;
            v3 = *(uint32_u *)&g_142519bd8;
        }
        v4 = *(ptr_u *)&g_142519bd0;
        *(uint32_u *)&g_142519bd8 = v3 + 1;
        v5 = v4 + ((uint64_t)v3 << 2);
        if (v5 != NULL) {
            *(uint32_u *)v5 = 0xffffffff;
        }
    }
L_b7:
    v6 = *(uint32_u *)&g_142519be8;
    v7 = (*(uint32_u *)&g_142519c00 & 0xffffffe7) | 0x27;
    *(uint32_u *)&g_142519bf0 = 0;
    *(uint32_u *)&g_142519c00 = v7;
    *(uint64_u *)&g_142519bf8 = 0;
    if (v6 == 0) {
        v8 = *(uint32_u *)&g_142519bec;
        if (v8 != 0) {
            v9 = v6;
        } else {
            if ((uint8_t)sub_141024ba0(&g_142519be0, v8 == 0 ? 1 : (v8 >> 1) + v8) == 0 || *(uint32_u *)&g_142519bec == 0) goto L_b14;
            v9 = *(uint32_u *)&g_142519be8;
        }
        v10 = *(ptr_u *)&g_142519be0;
        *(uint32_u *)&g_142519be8 = v9 + 1;
        v11 = v10 + ((uint64_t)v9 << 2);
        if (v11 != NULL) {
            *(uint32_u *)v11 = 0xffffffff;
        }
    }
L_b14:
    *(uint32_u *)&g_142519c04 = 0;
    *(uint16_u *)&g_142519c18 = *(uint16_u *)&g_142519c18 & 0xff07;
    *(uint64_u *)&g_142519c0c = 0;
    *(uint32_u *)&g_142519c14 = 0;
    *(uint64_u *)&g_142519c20 = 0;
    *(uint32_u *)&g_142519c28 = 0;
    return (uint64_t)&g_142519bd0;
}
