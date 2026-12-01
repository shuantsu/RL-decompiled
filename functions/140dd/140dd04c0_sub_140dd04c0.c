/* sub_140dd04c0 @ 0x140dd04c0
 * 530 bytes, 32 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd04d7 QueryPerformanceCounter (import)
 *   0x140dd0553 GetRegisteredRawInputDevices (import)
 *   0x140dd055e GetLastError (import)
 *   0x140dd05b5 sub_140324c10
 *   0x140dd05d8 sub_1402d7bd0
 *   0x140dd05fa sub_140324c10
 *   0x140dd0613 memset (import)
 *   0x140dd062e GetRegisteredRawInputDevices (import)
 *   0x140dd063c GetLastError (import)
 *   0x140dd06ac PostThreadMessageW (import)
 *   0x140dd06bb sub_140324820
 * structure: 20 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x14238430c g_14238430c read|write 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x142510720 g_142510720 read 8
 *   0x142510834 g_142510834 read 4
 *   0x142510840 g_142510840 read 8
 *   0x142510c80 g_142510c80 read|write 8
 * interface:
 *   signature: i64@rax sub_140dd04c0(i32 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dd04c0 sub_140dd04c0 (530 bytes)
// likely: the result (heuristic)
uint64_t sub_140dd04c0(uint32_t a1)
{
    uint64_t v1, v4, v15;
    double v2;
    int32_t v3, v6, v10, v14, v16;
    uint32_t v5, v8, v9, v11, v12, v17, v18;
    void *v7, *v13;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = QueryPerformanceCounter(shadow_2) /* likely */;
    v2 = (double)*(int64_u *)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    if (*(double_u *)&g_142510c80 > v2 && a1 == 0) {
        return v1;
    }
    if (*(uint64_u *)&g_142510720 == 0) {
        return v1;
    }
    *(double_u *)&g_142510c80 = v2 + 1.0;
    v3 = *(uint32_u *)&g_14238430c;
    if (v3 < 1) {
        return (uint32_t)v3;
    }
    v4 = *(uint64_u *)&g_142510840;
    shadow_1 = 0;
    if ((uint32_t)GetRegisteredRawInputDevices(0, &shadow_1, 16) /* likely */ == -1) {
        v1 = GetLastError() /* likely */;
        if ((uint32_t)v1 != 122) {
            return v1;
        }
    }
    local_38 = 0;
    local_2c = 0;
    v5 = shadow_1;
    if (v5 == 0) {
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = 0;
        v9 = v5;
        v7 = NULL;
        for (;;) {
            local_30 = 0;
            if (v8 != v9) {
                v8 = v9;
                local_2c = v9;
                if (v7 != NULL || (int32_t)v9 >= 1) {
                    v7 = (void *)sub_140324c10(v7, v9 << 4, 8) /* likely */;
                    local_38 = (uint64_t)v7;
                    v9 = shadow_1;
                }
            }
            local_30 = v9;
            if ((int32_t)v9 > (int32_t)v8) {
                v10 = (uint32_t)sub_1402d7bd0(v9, v8, 16);
                local_2c = v10;
                if (v7 != NULL || v10 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v10 << 4), 8) /* likely */;
                    local_38 = (uint64_t)v7;
                    v8 = v10;
                } else {
                    v8 = v10;
                }
            }
            memset(v7, 0, (int64_t)(int32_t)v9 << 4) /* likely */;
            *(uint32_u *)shadow_2 = shadow_1;
            v11 = (uint32_t)GetRegisteredRawInputDevices(v7, shadow_2, 16) /* likely */;
            if (v11 != -1) {
                v6 = v11;
                break;
            }
            v1 = GetLastError() /* likely */;
            if ((uint32_t)v1 != 122) goto L_b28;
            v12 = *(uint32_u *)shadow_2;
            if (v12 <= shadow_1) goto L_b28;
            shadow_1 = v12;
            if (v12 == 0) {
                v6 = v11;
                break;
            }
            v9 = v12;
        }
    }
    if (v6 >= 1) {
        v13 = v7;
        v14 = 0;
        do {
            if (*(uint16_u *)v13 == 1 && *(uint16_u *)(v13 + 2) == 2) {
                v15 = v14;
                if (*(uint64_u *)(v7 + (v15 << 4) + 8) != v4) break;
                v1 = v15 << 1;
                goto L_b28;
            }
            v16 = v14 + 1;
            v13 = v13 + 16;
            v14 = v16;
        } while (v14 < v6);
    }
    v17 = *(uint32_u *)&g_14238430c;
    *(uint32_u *)&g_14238430c = 0xffffffff;
    v18 = *(uint32_u *)&g_142510834;
    if (v18 == 0) {
        v1 = v17;
    } else {
        v1 = PostThreadMessageW(v18, 0x8036, 0, 0) /* likely */;
    }
L_b28:
    if (v7 != NULL) {
        v1 = sub_140324820(v7) /* likely */;
    }
    return v1;
}
