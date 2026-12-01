/* sub_14015c240 @ 0x14015c240
 * 387 bytes, 12 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015c3d0, unwind sub_14015c460
 * calls:
 *   0x14015c26d QueryPerformanceCounter (import)
 *   0x14015c28d GetLastError (import)
 *   0x14015c2a2 sub_14008d0d0
 *   0x14015c2dc sub_14008fc90
 *   0x14015c348 memmove (import)
 *   0x14015c35d memcpy (import)
 *   0x14015c379 memcpy (import)
 *   0x14015c3ac class_141c3bf80::class_141c3bf80 (2)
 *   0x14015c3bc _CxxThrowException (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142007d80 "Timer: QueryPerformanceCounter failed with error "
 * globals:
 *   0x142007db0 g_142007db0 addr
 *   0x142007db1 g_142007db1 addr
 *   0x142220678 g_142220678 arg
 * interface:
 *   signature: i64@rax sub_14015c240()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015c240 sub_14015c240 (387 bytes)
// likely: the result (heuristic)
uint64_t sub_14015c240(void)
{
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
    local_48 = 0;
    if ((uint32_t)QueryPerformanceCounter(&local_48) /* likely */ != 0) {
        return local_48;
    }
    v1 = GetLastError() /* likely */;
    sub_14008d0d0(&local_68, (uint32_t)v1, 10);
    v2 = local_58;
    v3 = local_50;
    if (v3 - v2 > 48) {
        local_58 = v2 + 49;
        if (v3 < 16) {
            v4 = (uint64_t)&local_68;
        } else {
            v4 = local_68;
        }
        if (v4 > (uint64_t)&g_142007db0) {
            v5 = 49;
        } else if (v4 + v2 < (uint64_t)"Timer: QueryPerformanceCounter failed with error ") {
            v5 = 49;
        } else if (v4 > (uint64_t)"Timer: QueryPerformanceCounter failed with error ") {
            v5 = v4 + 0xfffffffebdff8280;
        } else {
            v5 = 0;
        }
        memmove(v4 + 49, v4, v2 + 1) /* likely */;
        memcpy(v4, "Timer: QueryPerformanceCounter failed with error ", v5) /* likely */;
        memcpy(v4 + v5, (void *)&g_142007db1 + v5, 49 - v5) /* likely */;
        v6 = (uint64_t)&local_68;
        v7 = (uint64_t)&local_58;
        v8 = (uint64_t)&local_50;
    } else {
        v6 = sub_14008fc90(&local_68, 49, v2, 0, "Timer: QueryPerformanceCounter failed with error ", 49) /* likely */;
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
