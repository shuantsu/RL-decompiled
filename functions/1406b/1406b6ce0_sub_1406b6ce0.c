/* sub_1406b6ce0 @ 0x1406b6ce0
 * 276 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b6d00 TryEnterCriticalSection (import)
 *   0x1406b6d11 EnterCriticalSection (import)
 *   0x1406b6d38 sub_1402d7bd0
 *   0x1406b6d5f sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422daab8 g_1422daab8 arg
 *   0x1422daae0 g_1422daae0 read|write 8
 *   0x1422daae8 g_1422daae8 read|write 4
 *   0x1422daaec g_1422daaec read|write 4
 * interface:
 *   signature: void sub_1406b6ce0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1406b6ce0 sub_1406b6ce0 (276 bytes)
// likely: that there is no result (heuristic)
void sub_1406b6ce0(void *a1)
{
    int32_t v1, v2, v3;
    void *v4, *v6;
    uint64_t v5;

    if ((uint32_t)TryEnterCriticalSection(&g_1422daab8) /* likely */ == 0) {
        EnterCriticalSection(&g_1422daab8) /* likely */;
    }
    v1 = *(uint32_u *)&g_1422daae8;
    v2 = v1 + 1;
    *(uint32_u *)&g_1422daae8 = v2;
    v3 = *(uint32_u *)&g_1422daaec;
    if (v2 <= v3) {
        v4 = *(ptr_u *)&g_1422daae0;
    } else {
        v5 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 160);
        *(uint32_u *)&g_1422daaec = v5;
        v4 = *(ptr_u *)&g_1422daae0;
        if (v4 != NULL || (int32_t)v5 >= 1) {
            v4 = (void *)sub_140324c10(v4, (uint32_t)(v5 * 5) << 5, 8) /* likely */;
            *(ptr_u *)&g_1422daae0 = v4;
        }
    }
    v6 = v4 + (int64_t)v1 * 160;
    *(uint128_u *)v6 = *(uint128_u *)a1;
    *(uint128_u *)(v6 + 16) = *(uint128_u *)(a1 + 16);
    *(uint128_u *)(v6 + 32) = *(uint128_u *)(a1 + 32);
    *(uint128_u *)(v6 + 48) = *(uint128_u *)(a1 + 48);
    *(uint128_u *)(v6 + 64) = *(uint128_u *)(a1 + 64);
    *(uint128_u *)(v6 + 80) = *(uint128_u *)(a1 + 80);
    *(uint128_u *)(v6 + 96) = *(uint128_u *)(a1 + 96);
    *(uint128_u *)(v6 + 112) = *(uint128_u *)(a1 + 112);
    *(uint128_u *)(v6 + 128) = *(uint128_u *)(a1 + 128);
    *(uint128_u *)(v6 + 144) = *(uint128_u *)(a1 + 144);
    LeaveCriticalSection(&g_1422daab8, v6) /* likely */; return;
}
