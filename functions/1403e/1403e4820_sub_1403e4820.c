/* sub_1403e4820 @ 0x1403e4820
 * 804 bytes, 26 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e4848 _time64 (import)
 *   0x1403e4850 srand (import)
 *   0x1403e485b timeBeginPeriod (import)
 *   0x1403e4884 GetComputerNameExW (import)
 *   0x1403e48a4 sub_140396550
 *   0x1403e48cb GetUserNameW (import)
 *   0x1403e4967 sub_140396550
 *   0x1403e4971 GetSystemInfo (import)
 *   0x1403e4997 sub_140396550
 *   0x1403e49ce sub_140396550
 *   0x1403e49e6 GlobalMemoryStatusEx (import)
 *   0x1403e4afa sub_140396550
 *   0x1403e4b27 sub_1402ed320
 *   0x1403e4b37 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141b79e70 u"Computer: %s"
 *   0x141b79e90 u"User: %s"
 *   0x141b79eb0 u"CPU Page size=%i, Processors=%i"
 *   0x141b79ef0 u"High frequency timer resolution =%f MHz"
 *   0x141b79f40 u"Memory total: Physical=%.1fGB (%dGB approx) Pagefile=%.1fGB ..."
 *   0x141b79fd8 u"ParanoidDeviceLostChecking"
 *   0x141b7a010 u"WinDrv.WindowsClient"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b14fc g_1422b14fc write 4
 *   0x1422b1504 g_1422b1504 write 4
 *   0x1422b51b8 g_1422b51b8 arg
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8ed8 g_1423b8ed8 read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f2d10 g_1424f2d10 read|arg 2
 *   0x1424f2f10 g_1424f2f10 read|addr|arg 2
 * interface:
 *   signature: void sub_1403e4820()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e4820 sub_1403e4820 (804 bytes)
// likely: that there is no result (heuristic)
void sub_1403e4820(void)
{
    uint64_t v1, v2, v5, v11, v14, v15, v19;
    uint16_t v3, v8;
    void *v4, *v6;
    uint32_t v7, v16;
    double v9, v12, v17, v20;
    struct s_140396550_0 *v10;
    uint128_t v13, v18, v21;
    uint32_t local_98;
    uint8_t local_90[4];
    uint32_t local_8c;
    uint32_t local_70;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_30;

    if (*(uint32_u *)&g_1423b8ed8 == 0) {
        _time64(0, /*out rax*/ &v1) /* likely */;
        v2 = (uint32_t)v1;
    } else {
        v2 = 0;
    }
    srand(v2) /* likely */;
    timeBeginPeriod(1) /* likely */;
    if (*(uint16_u *)&g_1424f2d10 == 0) {
        local_98 = 256;
        GetComputerNameExW(1, &g_1424f2d10, &local_98) /* likely */;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Computer: %s", &g_1424f2d10) /* likely */;
    if (*(uint16_u *)&g_1424f2f10 == 0) {
        local_98 = 256;
        GetUserNameW(&g_1424f2f10, &local_98) /* likely */;
        v3 = *(uint16_u *)&g_1424f2f10;
        if (v3 == 0) {
            v4 = (void *)&g_1424f2f10;
        } else {
            v5 = v3;
            v6 = (void *)&g_1424f2f10;
            v4 = (void *)&g_1424f2f10;
            do {
                if ((uint16_t)(v5 - 65) >= 26) {
                    if ((uint16_t)((uint16_t)v5 - 192) >= 64) {
                        v7 = v5 - 97;
                        if (((uint16_t)v7 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v7 & 0x3f)) & 1)) && (uint16_t)((uint16_t)v5 - 48) > 9) goto continue_b14;
                    }
                }
                *(uint16_u *)v4 = *(uint16_u *)v6;
                v4 = v4 + 2;
            continue_b14:
                v6 = v6 + 2;
                v8 = *(uint16_u *)v6;
                v5 = v8;
            } while (v8 != 0);
        }
        *(uint16_u *)v4 = 0;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"User: %s", &g_1424f2f10) /* likely */;
    GetSystemInfo(local_90) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"CPU Page size=%i, Processors=%i", local_8c, local_70) /* likely */;
    v9 = 1e-6 / *(double_u *)&g_1423b0cf8;
    v10 = *(ptr_u *)&g_1422b1420;
    *(uint32_u *)&g_1422b14fc = local_70;
    sub_140396550(v10, 762, u"High frequency timer resolution =%f MHz", v9) /* likely */;
    local_58 = 64;
    GlobalMemoryStatusEx(&local_58) /* likely */;
    v11 = local_50;
    if ((int64_t)v11 < 0) {
        v12 = (double)(int64_t)((v11 >> 1) | ((uint32_t)v11 & 1));
        v13 = (uint128_t)as_u64(v12 + v12);
    } else {
        v13 = (uint128_t)as_u64((double)(int64_t)v11);
    }
    v14 = local_30;
    v15 = v_fconvert64to32x2(insert128(v13, as_u64(as_f64((uint64_t)v13) * 0.0009765625 * 0.0009765625 * 0.0009765625), 0, 64));
    v16 = -((int32_t)f32_to_i32_nearest(-0.5f - (as_f32((uint32_t)v15) + as_f32((uint32_t)v15))) >> 1);
    *(uint32_u *)&g_1422b1504 = v16;
    if ((int64_t)v14 < 0) {
        v17 = (double)(int64_t)((v14 >> 1) | ((uint32_t)v14 & 1));
        v18 = (uint128_t)as_u64(v17 + v17);
    } else {
        v18 = (uint128_t)as_u64((double)(int64_t)v14);
    }
    v19 = local_40;
    if ((int64_t)v19 < 0) {
        v20 = (double)(int64_t)((v19 >> 1) | ((uint32_t)v19 & 1));
        v21 = (uint128_t)as_u64(v20 + v20);
    } else {
        v21 = (uint128_t)as_u64((double)(int64_t)v19);
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Memory total: Physical=%.1fGB (%dGB approx) Pagefile=%.1fGB Virtual=%.1fGB", (uint64_t)v_fconvert32to64x2(v15), v16, (uint64_t)v_fconvert32to64x2(v_fconvert64to32x2(insert128(v21, as_u64(as_f64((uint64_t)v21) * 0.0009765625 * 0.0009765625 * 0.0009765625), 0, 64))), (uint64_t)v_fconvert32to64x2(v_fconvert64to32x2(insert128(v18, as_u64(as_f64((uint64_t)v18) * 0.0009765625 * 0.0009765625 * 0.0009765625), 0, 64)))) /* likely */;
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"WinDrv.WindowsClient", u"ParanoidDeviceLostChecking", &g_1422b51b8, &g_1423b9700);
    return;
}
