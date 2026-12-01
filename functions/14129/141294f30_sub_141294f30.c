/* sub_141294f30 @ 0x141294f30
 * 734 bytes, 32 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141294f3d __chkstk
 *   0x141295037 sub_1412083e0
 *   0x1412950a6 sub_1412083e0
 *   0x141295190 (indirect)
 *   0x1412951f4 __security_check_cookie
 *   0x141295208 __report_rangecheckfailure
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141fb61f0 "%*s%04x - "
 *   0x141fb61fc "%02x%c"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 stored
 * interface:
 *   signature: i64@rax sub_141294f30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141294f30 sub_141294f30 (734 bytes)
// likely: the result (heuristic)
uint64_t sub_141294f30(uint64_t a1, uint64_t a2, uint64_t a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v3, v4, v5, v18, v24;
    uint32_t v2, v6, v8, v22, v25;
    uint64_t v7, v9, v11, v12, v14, v15, v16, v19, v21, v23;
    bool v10;
    int64_t v13, v17;
    uint8_t v20;
    uint8_t local_1c8[48];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[304];

    __chkstk();
    local_188 = a2;
    local_180 = a1;
    local_198 = 0;
    v1 = a5;
    if (v1 > -1) {
        v2 = v1 > 64 ? 64 : v1;
    } else {
        v2 = 0;
    }
    a5 = v2;
    v3 = 16 - (int32_t)(v2 - ((int32_t)v2 > 6 ? 6 : v2) + 3) / 4;
    local_190 = v3;
    v4 = a4 / v3;
    v5 = v4 * v3 >= a4 ? v4 : v4 + 1;
    local_18c = v5;
    local_194 = 0;
    if (v5 < 1) {
        v6 = 0;
        return v6;
    }
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = (int32_t)sub_1412083e0(local_178, 289, "%*s%04x - ", v2, &g_141d8c2b8, (uint32_t)v7) /* likely */;
        v10 = v3 < 1;
        if (!v10) {
            v11 = 0;
            v12 = (uint64_t)local_178 + v9;
            v13 = 0;
            do {
                v14 = (int32_t)v9;
                if (289 - v14 < 4) goto continue_b12;
                if ((int32_t)(v7 + v11) < a4) {
                    sub_1412083e0(local_178 + v14, 4, "%02x%c", *(uint8_t *)((int32_t)v7 + v13 + a3), (uint32_t)v11 == 7 ? (uint32_t)45 : 32) /* likely */;
                } else {
                    *(uint32_u *)v12 = 0x202020;
                }
                v9 = (uint32_t)v9 + 3;
                v12 = v12 + 3;
            continue_b12:
                v13 = v13 + 1;
                v11 = (uint32_t)v11 + 1;
            } while (v13 < v3);
            v8 = local_194;
        }
        v15 = (int32_t)v9;
        if (289 - v15 >= 3) {
            v16 = (uint64_t)local_1c8 + v15;
            *(uint16_u *)(v16 + 80) = 8224;
            *(uint8_t *)(v16 + 82) = 0;
            v9 = (uint32_t)v9 + 2;
        }
        if (v10) {
            v17 = 0;
        } else {
            v18 = v7;
            v17 = 0;
            v19 = (int32_t)v9;
            do {
                if (v18 >= a4) break;
                if ((uint64_t)(289 - (int64_t)(int32_t)v9) < 2) goto continue_b22;
                v20 = *(uint8_t *)((int32_t)v7 + v17 + a3);
                *(uint8_t *)(local_1c8 + v19 + 80) = (uint8_t)((uint64_t)v20 - 32) < 95 ? (uint32_t)v20 : 46;
                v19 = v19 + 1;
                if (v19 > 288) {
                    __report_rangecheckfailure();
                    __trap("bp");
                }
                *(uint8_t *)(local_1c8 + v19 + 80) = 0;
                v9 = (uint32_t)v9 + 1;
            continue_b22:
                v17 = v17 + 1;
                v18 = v18 + 1;
            } while (v17 < v3);
        }
        v21 = (int32_t)v9;
        if (289 - v21 >= 2) {
            v22 = (uint32_t)v9 + 1;
            *(uint8_t *)(local_1c8 + v21 + 80) = 10;
            if (v22 > 288) break;
            *(uint8_t *)(local_1c8 + (int32_t)v22 + 80) = 0;
            v21 = (int32_t)v22;
        }
        v23 = ((fn_t)local_180)(local_178, v21, local_188, v17) /* likely */;
        if ((int32_t)v23 < 0) {
            return v23;
        }
        v24 = v8 + 1;
        v7 = (uint32_t)v7 + local_190;
        v25 = local_198 + (uint32_t)v23;
        local_198 = v25;
        local_194 = v24;
        if (v24 >= (int32_t)local_18c) {
            v6 = v25;
            return v6;
        }
        v2 = a5;
        v8 = v24;
    }
    __report_rangecheckfailure();
    __trap("bp");
}
