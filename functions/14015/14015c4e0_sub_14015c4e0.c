/* sub_14015c4e0 @ 0x14015c4e0
 * 440 bytes, 17 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015c6a0, unwind sub_14015c730
 * calls:
 *   0x14015c50a GetCurrentThread (import)
 *   0x14015c526 GetThreadTimes (import)
 *   0x14015c536 GetLastError (import)
 *   0x14015c548 clock (import)
 *   0x14015c578 sub_14008d0d0
 *   0x14015c5b2 sub_14008fc90
 *   0x14015c61e memmove (import)
 *   0x14015c633 memcpy (import)
 *   0x14015c64f memcpy (import)
 *   0x14015c681 class_141c3bf80::class_141c3bf80 (2)
 *   0x14015c691 _CxxThrowException (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142007db2 "ThreadUserTimer: GetThreadTimes failed with error "
 * globals:
 *   0x142007de3 g_142007de3 addr
 *   0x142007de4 g_142007de4 addr
 *   0x142220678 g_142220678 arg
 *   0x14251f1fc g_14251f1fc read|write 1
 * interface:
 *   signature: i64@rax sub_14015c4e0()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015c4e0 sub_14015c4e0 (440 bytes)
// likely: the result (heuristic)
uint64_t sub_14015c4e0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t v11;
    uint8_t local_d0[64];
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (*(uint8_t *)&g_14251f1fc != 0) {
        v1 = (int64_t)(int32_t)clock() /* likely */ * 10000;
        return v1;
    }
    v2 = GetCurrentThread() /* likely */;
    if ((uint32_t)GetThreadTimes(v2, local_90, local_90, local_90, &local_68) /* likely */ != 0) {
        return local_68;
    }
    v3 = GetLastError() /* likely */;
    if ((uint32_t)v3 != 120) {
        sub_14008d0d0(&local_60, (uint32_t)v3, 10);
        v4 = local_50;
        v5 = local_48;
        if (v5 - v4 > 49) {
            local_50 = v4 + 50;
            if (v5 < 16) {
                v6 = (uint64_t)&local_60;
            } else {
                v6 = local_60;
            }
            if (v6 > (uint64_t)&g_142007de3) {
                v7 = 50;
            } else if (v6 + v4 < (uint64_t)"ThreadUserTimer: GetThreadTimes failed with error ") {
                v7 = 50;
            } else if (v6 > (uint64_t)"ThreadUserTimer: GetThreadTimes failed with error ") {
                v7 = v6 + 0xfffffffebdff824e;
            } else {
                v7 = 0;
            }
            memmove(v6 + 50, v6, v4 + 1) /* likely */;
            memcpy(v6, "ThreadUserTimer: GetThreadTimes failed with error ", v7) /* likely */;
            memcpy(v6 + v7, (void *)&g_142007de4 + v7, 50 - v7) /* likely */;
            v8 = (uint64_t)&local_60;
            v9 = (uint64_t)&local_50;
            v10 = (uint64_t)&local_48;
        } else {
            v8 = sub_14008fc90(&local_60, 50, v4, 0, "ThreadUserTimer: GetThreadTimes failed with error ", 50) /* likely */;
            v9 = v8 + 16;
            v10 = v8 + 24;
        }
        v11 = *(uint128_u *)v8;
        local_78 = *(uint128_u *)(v8 + 16);
        local_88 = v11;
        *(uint64_u *)v9 = 0;
        *(uint64_u *)v10 = 15;
        *(uint8_t *)v8 = 0;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)local_d0, 6, &local_88);
        _CxxThrowException(local_d0, &g_142220678) /* likely */;
        __trap("ud");
    }
    *(uint8_t *)&g_14251f1fc = 1;
    v1 = (int64_t)(int32_t)clock() /* likely */ * 10000;
    return v1;
}
