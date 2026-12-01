/* sub_140317370 @ 0x140317370
 * 541 bytes, 14 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140317444 GetCurrentProcess (import)
 *   0x14031744d GetCurrentThread (import)
 *   0x140317463 memset (import)
 *   0x1403174f9 StackWalk64 (import)
 *   0x14031751b GetLastError (import)
 *   0x14031753c memset (import)
 *   0x140317570 __security_check_cookie
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140317370(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140317370 sub_140317370 (541 bytes)
// likely: the result (heuristic)
int32_t sub_140317370(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v8, v9, v11;
    uint128_t v7;
    uint32_t v10, v12, v14;
    bool v13;
    uint32_t local_628;
    uint64_t local_618;
    uint32_t local_60c;
    uint64_t local_5f8;
    uint32_t local_5ec;
    uint64_t local_5e8;
    uint32_t local_5dc;
    uint8_t local_508[1232];

    v1 = a3;
    v2 = (uint64_t)local_508;
    v3 = 9;
    for (;;) {
        *(uint128_u *)v2 = *(uint128_u *)v1;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v1 + 16);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)(v1 + 32);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)(v1 + 48);
        *(uint128_u *)(v2 + 64) = *(uint128_u *)(v1 + 64);
        *(uint128_u *)(v2 + 80) = *(uint128_u *)(v1 + 80);
        *(uint128_u *)(v2 + 96) = *(uint128_u *)(v1 + 96);
        v4 = v2 + 128;
        *(uint128_u *)(v2 + 112) = *(uint128_u *)(v1 + 112);
        v5 = v1 + 128;
        v6 = v3 - 1;
        if (v3 != 1) {
            v1 = v5;
            v2 = v4;
            v3 = v6;
        } else {
            break;
        }
    }
    *(uint128_u *)v4 = *(uint128_u *)v5;
    *(uint128_u *)(v2 + 144) = *(uint128_u *)(v1 + 144);
    *(uint128_u *)(v2 + 160) = *(uint128_u *)(v1 + 160);
    *(uint128_u *)(v2 + 176) = *(uint128_u *)(v1 + 176);
    v7 = *(uint128_u *)(v1 + 192);
    *(uint128_u *)(v2 + 192) = v7;
    v8 = GetCurrentProcess(v7, v6, a3, v4) /* likely */;
    v9 = GetCurrentThread() /* likely */;
    memset(&local_618, 0, 264) /* likely */;
    local_60c = 3;
    local_5dc = 3;
    local_5ec = 3;
    local_618 = *(uint64_u *)(a3 + 248);
    local_5e8 = *(uint64_u *)(a3 + 152);
    local_5f8 = *(uint64_u *)(a3 + 160);
    v10 = 1;
    v11 = 0;
    for (;;) {
        if (v10 == 0) break;
        if ((uint32_t)v11 >= a2) break;
        v12 = (uint32_t)StackWalk64(0x8664, v8, v9, &local_618, local_508, 0, *(uint64_u *)SymFunctionTableAccess64, *(uint64_u *)SymGetModuleBase64, 0) /* likely */;
        v13 = v12 != 0;
        *(uint64_u *)(a1 + (v11 << 3)) = local_618;
        v14 = (uint32_t)v11 + 1;
        local_628 = v14;
        if (!v13) {
            GetLastError(__noarg, v12) /* likely */;
            v11 = v14;
            break;
        }
        if (local_5f8 == 0 || local_618 == 0) {
            v11 = v14;
            break;
        }
        v10 = v13;
        v11 = v14;
    }
    if ((uint32_t)v11 < a2) {
        memset(a1 + (v11 << 3), 0, (uint64_t)(a2 - (uint32_t)v11) << 3) /* likely */;
    }
    return 1;
}
