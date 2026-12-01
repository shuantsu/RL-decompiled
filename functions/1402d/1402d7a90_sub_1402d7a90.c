/* sub_1402d7a90 @ 0x1402d7a90
 * 307 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d7acc lstrlenW (import)
 *   0x1402d7aef sub_14038f5c0
 *   0x1402d7aff memset (import)
 *   0x1402d7b23 WideCharToMultiByte (import)
 *   0x1402d7b3e lstrlenA (import)
 *   0x1402d7b6a sub_1402d7890
 *   0x1402d7b92 sub_14038f780
 *   0x1402d7ba2 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1402d7a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d7890_1; /* likely: accessed elsewhere (types.h) */

// 0x1402d7a90 sub_1402d7a90 (307 bytes)
// likely: that there is no result (heuristic)
void sub_1402d7a90(uint64_t a1, struct s_1402d7890_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    void *v5;
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint8_t local_c4[132];
    uint64_t local_40;

    local_c8 = 0;
    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = lstrlenW() /* likely */;
        v3 = (v2 << 1) + 2;
        if (v3 < 129) {
            v1 = (uint64_t)local_c4;
        } else {
            v1 = sub_14038f5c0(v3) /* likely */;
        }
        memset(v1, 0, v3) /* likely */;
        WideCharToMultiByte(local_c8, 0, a1, (uint32_t)v2, v1, v3, 0, 0) /* likely */;
    }
    local_40 = v1;
    if (v1 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)lstrlenA(v1) /* likely */;
        v1 = local_40;
    }
    *(uint64_u *)local_d8 = v1;
    *(uint32_u *)&local_d8[8] = v4;
    *(uint128_u *)local_d8 = *(uint128_u *)local_d8;
    sub_1402d7890(local_d8, a2);
    v5 = (void *)local_40;
    if (v5 != NULL) {
        *(uint8_t *)v5 = 0;
        if (local_40 != (uint64_t)local_c4) {
            sub_14038f780();
        }
    }
    return;
}
