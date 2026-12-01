/* sub_141730280 @ 0x141730280
 * 312 bytes, 18 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417302db SwitchToThread (import)
 *   0x141730303 sub_141730ea0
 *   0x14173031c sub_141731c50
 *   0x141730333 getenv (import)
 *   0x14173034b strspn (import)
 *   0x141730368 strspn (import)
 *   0x141730381 __acrt_iob_func (import)
 *   0x141730391 fputs (import)
 *   0x14173039e sub_141731430
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206f248 "TBB_VERSION"
 *   0x1423a98b1 "TBBmalloc: VERSION\t\t2019.0\nTBBmalloc: INTERFACE VERSION\t1100..."
 * globals:
 *   0x142016b68 g_142016b68 arg
 *   0x142537131 g_142537131 read|write|stored 1
 *   0x142537138 g_142537138 arg
 *   0x142537168 g_142537168 read|write 8
 * interface:
 *   signature: i8@rax sub_141730280()  [parameters at least these (code the analysis does not follow may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141730280 sub_141730280 (312 bytes)
// likely: the result (heuristic)
int8_t sub_141730280(void)
{
    uint8_t v1, v6, v12;
    bool v2, v7;
    uint64_t v3, v5, v8, v9, v10, v11, v13;
    int32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    local_28 = 0xfffffffffffffffe;
    local_20 = (uint64_t)&g_142537131;
    local_18 = 1;
    v1 = *(uint8_t *)&g_142537131;
    v2 = v1 == 0;
    *(uint8_t *)&g_142537131 = v2 ? 1 : v1;
    if ((uint8_t)-v1 == 0) {
        v3 = v2 ? 0 : (uint64_t)v1;
    } else {
        v4 = 1;
        do {
            if (v4 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v4 != 0) {
                    v5 = v4;
                    do {
                        pause();
                        v5 = v5 - 1;
                    } while (v5 != 0);
                }
                v4 = v4 << 1;
            }
            v6 = *(uint8_t *)&g_142537131;
            v7 = v6 == 0;
            *(uint8_t *)&g_142537131 = v7 ? 1 : v6;
        } while ((uint8_t)-v6 != 0);
        v3 = v7 ? 0 : (uint64_t)v6;
    }
    if (*(uint64_u *)&g_142537168 == 2) {
        v8 = (v3 & 0xffffffffffffff00) | 1;
        *(uint8_t *)&g_142537131 = 0;
        return v8;
    }
    *(uint64_u *)&g_142537168 = 1;
    v8 = sub_141730ea0();
    if ((uint8_t)v8 == 0) {
        *(uint64_u *)&g_142537168 = 0;
        *(uint8_t *)&g_142537131 = 0;
        return v8;
    }
    sub_141731c50();
    *(uint64_u *)&g_142537168 = 2;
    v3 = getenv("TBB_VERSION") /* likely */;
    if (v3 != 0) {
        v9 = strspn(v3, &g_142016b68) /* likely */;
        if (*(uint8_t *)(v9 + v3) != 49) {
            v3 = v9;
        } else {
            v10 = v9 + 1;
            v11 = strspn(v10 + v3, &g_142016b68) /* likely */;
            v12 = *(uint8_t *)(v10 + v11 + v3);
            if (v12 != 0) {
                v3 = (v11 & 0xffffffffffffff00) | (uint8_t)(v12 == 0);
            } else {
                v13 = __acrt_iob_func(2) /* likely */;
                fputs(&g_1423a98b1, v13) /* likely */;
                sub_141731430(&g_142537138, /*out rax*/ &v3);
            }
        }
    }
    v8 = (v3 & 0xffffffffffffff00) | 1;
    *(uint8_t *)&g_142537131 = 0;
    return v8;
}
