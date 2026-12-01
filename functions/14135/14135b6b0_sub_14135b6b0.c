/* sub_14135b6b0 @ 0x14135b6b0
 * 175 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135b6d0 EnterCriticalSection (import)
 *   0x14135b6e3 LeaveCriticalSection (import)
 *   0x14135b738 sub_1413952d0
 *   0x14135b747 LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142008248 "Global"
 * globals:
 *   0x14251f348 g_14251f348 read|write 8
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: i64@rax sub_14135b6b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135b6b0 sub_14135b6b0 (175 bytes)
// likely: the result (heuristic)
uint64_t sub_14135b6b0(void *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint128_t v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = *(uint64_u *)&g_14251fcb0;
    if (v1 != 0) {
        v2 = v1 + 8;
        EnterCriticalSection(v2) /* likely */;
        if (*(uint64_u *)&g_14251f348 == 0) {
            v3 = *(ptr_u *)&g_14251fcb0;
            v4 = *(uint128_u *)a1;
            local_38 = *(uint128_u *)(a1 + 16);
            v5 = *(uint128_u *)(a1 + 48);
            local_48 = v4;
            v6 = *(uint128_u *)(a1 + 32);
            *(uint128_u *)local_18 = v5;
            *(uint64_u *)local_18 = 1;
            local_28 = v6;
            *(uint64_u *)&g_14251f348 = sub_1413952d0(v3, "Global", 0, &local_48);
            LeaveCriticalSection(v2) /* likely */;
            return *(uint64_u *)&g_14251f348;
        }
        LeaveCriticalSection(v2) /* likely */;
    }
    return 0;
}
