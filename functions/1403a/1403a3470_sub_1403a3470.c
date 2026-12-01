/* sub_1403a3470 @ 0x1403a3470
 * 261 bytes, 7 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a34cc sub_1403e40e0
 *   0x1403a34ea free (import)
 *   0x1403a34f7 malloc (import)
 *   0x1403a3522 sub_1403e40e0
 *   0x1403a354a OutputDebugStringW (import)
 *   0x1403a3552 free (import)
 *   0x1403a3563 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1403a3470(...)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403a3470 sub_1403a3470 (261 bytes)
// likely: that there is no result (heuristic)
void sub_1403a3470(/* ... */)
{
    uint64_t rcx; // = rcx at entry
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9;
    int32_t v6;
    uint8_t local_238[512];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = rcx;
    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = (uint32_t)sub_1403e40e0(local_238, 256, 255, &shadow_0, &shadow_1);
    if (v1 > 255 || v1 == -1) {
        v2 = 0;
        v3 = v1;
        v4 = 1024;
        for (;;) {
            free(v2, v3) /* likely */;
            v5 = (int32_t)v4;
            v2 = malloc(v5 << 1) /* likely */;
            v6 = (uint32_t)sub_1403e40e0(v2, v5, (uint32_t)(v4 - 1), &shadow_0, &shadow_1);
            v7 = (uint32_t)(v4 << 1);
            if (v6 >= (int32_t)v4 || v6 == -1) {
                v3 = (uint32_t)v6;
                v4 = v7;
            } else {
                break;
            }
        }
        v8 = (uint32_t)v6;
        v9 = v2;
    } else {
        v8 = v1;
        v2 = (uint64_t)local_238;
        v9 = 0;
    }
    *(uint16_u *)(v2 + ((int64_t)(int32_t)v8 << 1)) = 0;
    OutputDebugStringW(v2, v8) /* likely */;
    free(v9) /* likely */;
    return;
}
