/* sub_1403dfc30 @ 0x1403dfc30
 * 639 bytes, 31 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bdb40, unwind sub_1419bdb50
 * calls:
 *   0x1403dfc50 __chkstk
 *   0x1403dfc87 memset (import)
 *   0x1403dfc94 sub_1402cf3b0
 *   0x1403dfcbc __stdio_common_vsnwprintf_s (import)
 *   0x1403dfd00 wcslen (import)
 *   0x1403dfd2f sub_140324c10
 *   0x1403dfd4c memcpy (import)
 *   0x1403dfd7f _wcsicmp (import)
 *   0x1403dfd98 sub_140324820
 *   0x1403dfdde sub_1402d7bd0
 *   0x1403dfe05 sub_140324c10
 *   0x1403dfe41 wcslen (import)
 *   0x1403dfe5d sub_140324c10
 *   0x1403dfe85 memcpy (import)
 *   0x1403dfe96 __security_check_cookie
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423d1880 g_1423d1880 read|write 8
 *   0x1423d1888 g_1423d1888 read|write 4
 *   0x1423d188c g_1423d188c read|write 4
 * interface:
 *   signature: void sub_1403dfc30(i32 a0@rcx, i64 a1@rdx, ...)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403dfc30 sub_1403dfc30 (639 bytes)
// likely: that there is no result (heuristic)
void sub_1403dfc30(uint32_t a1, uint64_t a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint32_t v1, v7, v8, v12;
    uint64_t v2, v3, v6, v9, v10, v13, v18, v19, v20, v23;
    int32_t v4, v14, v15, v16, v17, v24, v25;
    void *v5, *v11, *v21, *v22;
    uint8_t local_2078[8];
    uint32_t local_2070;
    uint64_t local_2068;
    uint8_t local_2060[8];
    uint16_t local_2058;
    uint8_t local_2056[8190];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_2 = r8;
    shadow_3 = r9;
    __chkstk();
    v1 = a1;
    *(uint32_u *)local_2078 = a1;
    local_2058 = 0;
    memset(local_2056, 0, 8190) /* likely */;
    v2 = sub_1402cf3b0();
    __stdio_common_vsnwprintf_s(*(uint64_u *)v2, &local_2058, 4096, 4095, a2, 0, &shadow_2) /* likely */;
    if (*(int32_u *)&g_1423d1888 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)&g_1423d1880;
            local_2068 = 0;
            local_2070 = v1;
            if (local_2058 == 0) {
                *(uint64_u *)local_2060 = 0;
                v6 = 0;
                v7 = 0;
            } else {
                v8 = (uint32_t)(wcslen(&local_2058) /* likely */ + 1);
                *(uint32_u *)&local_2060[4] = v8;
                *(uint32_u *)local_2060 = v8;
                v6 = v8;
                v7 = v8;
            }
            if ((int32_t)v6 < 1) {
                v9 = 0;
                v10 = 0;
            } else {
                v9 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                v10 = v9;
            }
            if ((uint32_t)v6 != 0) {
                memcpy(v9, &local_2058, (int64_t)(int32_t)v6 << 1) /* likely */;
            }
            v11 = v5 + v3;
            if (*(uint32_u *)v11 != *(uint32_u *)local_2078) {
                v12 = 0;
            } else {
                if (*(uint32_u *)(v11 + 16) == 0) {
                    v13 = (uint64_t)&g_141a682c0;
                } else {
                    v13 = *(uint64_u *)(v11 + 8);
                }
                if ((uint32_t)_wcsicmp(v13, v7 != 0 ? v9 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                    v12 = 1;
                } else {
                    v12 = 0;
                }
            }
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            if (v12 != 0) {
                return;
            }
            v14 = v4 + 1;
            v1 = *(uint32_u *)local_2078;
            v3 = v3 + 24;
            v4 = v14;
        } while (v4 < *(int32_u *)&g_1423d1888);
    }
    v15 = *(uint32_u *)&g_1423d1888;
    v16 = v15 + 1;
    *(uint32_u *)&g_1423d1888 = v16;
    v17 = *(uint32_u *)&g_1423d188c;
    if (v16 > v17) {
        v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 24);
        *(uint32_u *)&g_1423d188c = v18;
        v19 = *(uint64_u *)&g_1423d1880;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            *(uint64_u *)&g_1423d1880 = sub_140324c10(v19, (uint32_t)(v18 * 3) << 3, 8) /* likely */;
        }
    }
    v20 = *(uint64_u *)&g_1423d1880 + (int64_t)v15 * 24;
    *(uint64_u *)local_2078 = v20;
    if (v20 == 0) {
        return;
    }
    v21 = (void *)(v20 + 8);
    *(uint64_u *)v21 = 0;
    v22 = (void *)(v20 + 16);
    *(uint64_u *)v22 = 0;
    *(uint32_u *)v20 = v1;
    if (local_2058 == 0) {
        *(uint64_u *)v22 = 0;
        v23 = 0;
    } else {
        v24 = (uint32_t)(wcslen(&local_2058) /* likely */ + 1);
        *(uint32_u *)(v20 + 20) = v24;
        *(uint32_u *)v22 = v24;
        if (v24 < 1) {
            v23 = 0;
        } else {
            v23 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
            *(uint64_u *)v21 = v23;
        }
    }
    v25 = *(uint32_u *)v22;
    if (v25 == 0) {
        return;
    }
    memcpy(v23, &local_2058, (int64_t)v25 << 1) /* likely */;
    return;
}
