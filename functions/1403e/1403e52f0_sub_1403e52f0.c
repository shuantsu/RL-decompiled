/* sub_1403e52f0 @ 0x1403e52f0
 * 523 bytes, 28 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e535a MonitorFromWindow (import)
 *   0x1403e5370 GetMonitorInfoW (import)
 *   0x1403e53e6 sub_1403e5830
 *   0x1403e53fe SetWindowLongPtrW (import)
 *   0x1403e5426 SetWindowLongW (import)
 *   0x1403e546b GetWindowPlacement (import)
 *   0x1403e54ba SetWindowPlacement (import)
 *   0x1403e54cb UpdateWindow (import)
 *   0x1403e54d1 sub_1403e5830
 *   0x1403e54f0 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142384304 g_142384304 read 4
 *   0x142384308 g_142384308 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x142510698 g_142510698 read|write 4
 *   0x14251069c g_14251069c read 4
 *   0x1425106a0 g_1425106a0 read 4
 *   0x1425106a4 g_1425106a4 read 4
 *   0x1425106a8 g_1425106a8 read 4
 *   0x1425106ac g_1425106ac read 4
 *   0x142510720 g_142510720 read 8
 * interface:
 *   signature: i64@rax sub_1403e52f0(i8 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e52f0 sub_1403e52f0 (523 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e52f0(uint8_t a1)
{
    uint64_t v1, v2, v6, v7, v17;
    bool v3;
    uint32_t v4, v5, v8, v10, v18, v19;
    int32_t v9, v11, v12, v13, v14, v15;
    uint8_t v16;
    uint8_t local_68[32];
    uint32_t local_48;
    uint8_t local_44[16];
    uint8_t local_34[16];
    uint8_t local_24[8];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_68;
    v2 = *(uint64_u *)&g_142510720;
    if (v2 == 0) {
        return v1;
    }
    if (*(uint32_u *)&g_142510698 == 0) {
        return v1;
    }
    v3 = (a1 & 1) == 0;
    if (v3) {
        v4 = 0xffffffff;
        v5 = 0xffffffff;
    } else {
        if ((a1 & 0x10) != 0) {
            v6 = 2;
        } else {
            v6 = 1;
        }
        v7 = MonitorFromWindow(v2, v6) /* likely */;
        local_48 = 40;
        GetMonitorInfoW(v7, &local_48) /* likely */;
        v8 = *(uint32_u *)local_34;
        v9 = *(uint32_u *)&local_34[8] - v8;
        v10 = *(uint32_u *)&local_34[4];
        v11 = *(uint32_u *)&local_34[12] - v10;
        if (*(uint32_u *)&g_1425106a8 == 0) {
            v12 = *(uint32_u *)&g_142384304;
            if (v9 <= v12) {
                v4 = v8;
            } else {
                v13 = v9 - v12;
                v4 = v8 + ((v13 - (v13 >> 31)) >> 1);
            }
        } else {
            v4 = *(uint32_u *)&g_1425106a0;
        }
        if (*(uint32_u *)&g_1425106ac == 0) {
            v14 = *(uint32_u *)&g_142384308;
            if (v11 <= v14) {
                v5 = v10;
            } else {
                v15 = v11 - v14;
                v5 = v10 + ((v15 - (v15 >> 31)) >> 1);
            }
        } else {
            v5 = *(uint32_u *)&g_1425106a4;
        }
    }
    sub_1403e5830();
    SetWindowLongPtrW(*(uint64_u *)&g_142510720, 0xfffffffc, sub_140dcf860) /* likely */;
    *(uint32_u *)&g_142510698 = 0;
    if ((a1 & 4) != 0) {
        SetWindowLongW(*(uint64_u *)&g_142510720, 0xfffffff0, *(uint32_u *)&g_14251069c) /* likely */;
    }
    v16 = (a1 >> 1) & 1;
    if (v16 == 0 && v3) {
        v1 = sub_1403e5830();
        return v1;
    }
    v17 = *(uint64_u *)&g_142510720;
    *(uint64_u *)local_24 = 0;
    local_48 = 44;
    *(uint128_u *)local_44 = 0;
    *(uint128_u *)local_34 = 0;
    if ((uint32_t)GetWindowPlacement(v17, &local_48) /* likely */ == 0) {
        v1 = sub_1403e5830();
        return v1;
    }
    if (v16 != 0) {
        *(uint32_u *)local_44 = 0;
        *(uint32_u *)&local_44[4] = 1;
    }
    if (!v3) {
        v18 = *(uint32_u *)&g_142384304 + v4;
        *(uint32_u *)&local_34[8] = v4;
        *(uint32_u *)local_24 = v18;
        v19 = *(uint32_u *)&g_142384308 + v5;
        *(uint32_u *)&local_34[12] = v5;
        *(uint32_u *)&local_24[4] = v19;
    }
    if ((uint32_t)SetWindowPlacement(*(uint64_u *)&g_142510720, &local_48) /* likely */ != 0) {
        UpdateWindow(*(uint64_u *)&g_142510720) /* likely */;
    }
    v1 = sub_1403e5830();
    return v1;
}
