/* sub_1416f9870 @ 0x1416f9870
 * 301 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f98b0 memset (import)
 *   0x1416f98cf CryptAcquireContextW (import)
 *   0x1416f98f9 CryptCreateHash (import)
 *   0x1416f9911 CryptHashData (import)
 *   0x1416f9936 CryptGetHashParam (import)
 *   0x1416f9962 CryptGetHashParam (import)
 *   0x1416f9972 CryptDestroyHash (import)
 *   0x1416f9984 CryptReleaseContext (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416f9870(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f9870 sub_1416f9870 (301 bytes)
// likely: that there is no result (heuristic)
void sub_1416f9870(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v2;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_38 = 4;
    local_28 = 0;
    local_30 = 0;
    shadow_3 = 0;
    local_34 = a4;
    memset(a3, 0, a4) /* likely */;
    if ((uint32_t)CryptAcquireContextW(&local_28, 0, 0, a5, 0xf0000000) /* likely */ == 0) {
        return;
    }
    if ((uint32_t)CryptCreateHash(local_28, a6, 0, 0, &local_30) /* likely */ != 0) {
        if ((uint32_t)CryptHashData(local_30, a1, a2, 0) /* likely */ != 0) {
            if ((uint32_t)CryptGetHashParam(local_30, 4, &shadow_3, &local_38, 0) /* likely */ != 0) {
                if (a4 >= shadow_3) {
                    CryptGetHashParam(local_30, 2, a3, &local_34, 0) /* likely */;
                }
            }
        }
    }
    v1 = local_30;
    if (v1 != 0) {
        CryptDestroyHash(v1) /* likely */;
    }
    v2 = local_28;
    if (v2 != 0) {
        CryptReleaseContext(v2, 0) /* likely */;
    }
    return;
}
