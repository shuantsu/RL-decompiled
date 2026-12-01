/* sub_1417354a0 @ 0x1417354a0
 * 472 bytes, 25 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417354c8 sub_1417353d0
 *   0x141735502 sub_141735280
 *   0x14173553a strncpy_s (import)
 *   0x141735578 lstrcmpA (import)
 *   0x1417355b5 sub_141735280
 *   0x14173561a __security_check_cookie
 *   0x141735643 sub_1417353d0
 *   0x141735672 __report_rangecheckfailure
 * structure: 13 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142070598 "INTEL_ITTNOTIFY_GROUPS"
 *   0x1420705b0 ",; "
 * globals:
 *   0x1423a9bc0 g_1423a9bc0 read|addr|indexed 4
 *   0x1423a9bc8 g_1423a9bc8 read|addr|indexed 8
 *   0x1423a9ce0 g_1423a9ce0 read|addr|indexed 8
 *   0x1423a9ce8 g_1423a9ce8 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1417354a0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417354a0 sub_1417354a0 (472 bytes)
// likely: the result (heuristic)
int32_t sub_1417354a0(void)
{
    void *v1, *v2, *v9;
    uint64_t v3, v5, v10, v12, v13;
    int32_t v4, v7;
    uint32_t v6, v8, v11, v14;
    uint8_t local_158[32];
    uint32_t local_138;
    uint64_t local_130;
    uint8_t local_128[256];

    v1 = (void *)sub_1417353d0("INTEL_ITTNOTIFY_GROUPS");
    if (v1 == NULL) {
        if (*(uint64_u *)g_1423a9ce0 == 0) {
            return 0;
        }
        v2 = (void *)g_1423a9ce0;
        v3 = 0;
        v4 = 0;
        for (;;) {
            if (sub_1417353d0(*(uint64_u *)v2) != 0) break;
            v3 = v3 + 1;
            v2 = (void *)g_1423a9ce0 + (v3 << 4);
            if (*(uint64_u *)v2 == 0) {
                return 0;
            }
            v4 = v4 + 1;
        }
        return *(uint32_u *)(g_1423a9ce8 + ((int64_t)v4 << 4));
    }
    v5 = sub_141735280(v1, ",; ", &local_130, &local_138);
    v6 = 0;
    while (v5 != 0) {
        v7 = local_138;
        strncpy_s(local_128, 254, local_130, (int64_t)(v7 + 1)) /* likely */;
        v8 = v7 < 254 ? v7 : 254;
        if (v8 > 254) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        *(uint8_t *)(local_158 + (int32_t)v8 + 48) = 0;
        if (*(uint64_u *)g_1423a9bc8 == 0) goto continue_b10;
        v9 = (void *)g_1423a9bc8;
        v10 = 0;
        for (;;) {
            if ((uint32_t)lstrcmpA(local_128, *(uint64_u *)v9) /* likely */ == 0) break;
            v10 = v10 + 1;
            v9 = (void *)g_1423a9bc8 + (v10 << 4);
            if (*(uint64_u *)v9 == 0) goto continue_b10;
        }
        v6 = v6 | *(uint32_u *)(g_1423a9bc0 + (v10 << 4));
    continue_b10:
        v5 = sub_141735280(v5, ",; ", &local_130, &local_138);
    }
    v11 = *(uint32_u *)g_1423a9bc0;
    if (v11 == 0) {
        return v6;
    }
    v12 = v11;
    v13 = 0;
    do {
        if ((uint32_t)v12 != -1 && (uint32_t)(v12 - 129) <= 3966) {
            v6 = v6 | (uint32_t)v12;
        }
        v13 = v13 + 1;
        v14 = *(uint32_u *)(g_1423a9bc0 + (v13 << 4));
        v12 = v14;
    } while (v14 != 0);
    return v6;
}
