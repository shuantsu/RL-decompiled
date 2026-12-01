/* sub_14015c7b0 @ 0x14015c7b0
 * 471 bytes, 15 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015c990, unwind sub_14015ca20, unwind sub_14015ca90
 * calls:
 *   0x14015c812 sub_14170a484
 *   0x14015c82e QueryPerformanceFrequency (import)
 *   0x14015c84a sub_14170a418
 *   0x14015c851 GetLastError (import)
 *   0x14015c866 sub_14008d0d0
 *   0x14015c8a0 sub_14008fc90
 *   0x14015c90c memmove (import)
 *   0x14015c921 memcpy (import)
 *   0x14015c93d memcpy (import)
 *   0x14015c970 class_141c3bf80::class_141c3bf80 (2)
 *   0x14015c980 _CxxThrowException (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142007de5 "Timer: QueryPerformanceFrequency failed with error "
 * globals:
 *   0x142007e17 g_142007e17 addr
 *   0x142007e18 g_142007e18 addr
 *   0x142220678 g_142220678 arg
 *   0x14251f200 g_14251f200 read|write 8
 *   0x14251f208 g_14251f208 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_14015c7b0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14015c7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015c7b0_32) == 96, "");

struct s_14015c7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015c7b0_33) == 100, "");

// 0x14015c7b0 sub_14015c7b0 (471 bytes)
// likely: the result (heuristic)
uint64_t sub_14015c7b0(void)
{
    struct s_14015c7b0_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9;
    uint8_t local_c8[64];
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251f208 <= *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        return *(uint64_u *)&g_14251f200;
    }
    sub_14170a484(&g_14251f208);
    if (*(uint32_u *)&g_14251f208 != -1) {
        return *(uint64_u *)&g_14251f200;
    }
    local_48 = 0;
    if ((uint32_t)QueryPerformanceFrequency(&local_48) /* likely */ == 0) {
        v1 = GetLastError() /* likely */;
        sub_14008d0d0(&local_68, (uint32_t)v1, 10);
        v2 = local_58;
        v3 = local_50;
        if (v3 - v2 > 50) {
            local_58 = v2 + 51;
            if (v3 < 16) {
                v4 = (uint64_t)&local_68;
            } else {
                v4 = local_68;
            }
            if (v4 > (uint64_t)&g_142007e17) {
                v5 = 51;
            } else if (v4 + v2 < (uint64_t)"Timer: QueryPerformanceFrequency failed with error ") {
                v5 = 51;
            } else if (v4 > (uint64_t)"Timer: QueryPerformanceFrequency failed with error ") {
                v5 = v4 + 0xfffffffebdff821b;
            } else {
                v5 = 0;
            }
            memmove(v4 + 51, v4, v2 + 1) /* likely */;
            memcpy(v4, "Timer: QueryPerformanceFrequency failed with error ", v5) /* likely */;
            memcpy(v4 + v5, (void *)&g_142007e18 + v5, 51 - v5) /* likely */;
            v6 = (uint64_t)&local_68;
            v7 = (uint64_t)&local_58;
            v8 = (uint64_t)&local_50;
        } else {
            v6 = sub_14008fc90(&local_68, 51, v2, 0, "Timer: QueryPerformanceFrequency failed with error ", 51) /* likely */;
            v7 = v6 + 16;
            v8 = v6 + 24;
        }
        v9 = *(uint128_u *)v6;
        local_78 = *(uint128_u *)(v6 + 16);
        local_88 = v9;
        *(uint64_u *)v7 = 0;
        *(uint64_u *)v8 = 15;
        *(uint8_t *)v6 = 0;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)local_c8, 6, &local_88);
        _CxxThrowException(local_c8, &g_142220678) /* likely */;
        __trap("ud");
    }
    *(uint64_u *)&g_14251f200 = local_48;
    sub_14170a418(&g_14251f208);
    return *(uint64_u *)&g_14251f200;
}
