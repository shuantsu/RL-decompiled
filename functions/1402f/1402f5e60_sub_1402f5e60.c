/* sub_1402f5e60 @ 0x1402f5e60
 * 292 bytes, 11 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f5e9d InitializeCriticalSection (import)
 *   0x1402f5eaf SetCriticalSectionSpinCount (import)
 *   0x1402f5ebc atexit
 *   0x1402f5ec8 TryEnterCriticalSection (import)
 *   0x1402f5ed9 EnterCriticalSection (import)
 *   0x1402f5f70 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x1423d2270 g_1423d2270 read 8
 *   0x1423d22a8 g_1423d22a8 addr
 *   0x1423d22b0 g_1423d22b0 read 8
 *   0x1423d22b8 g_1423d22b8 read 8
 *   0x1423db560 g_1423db560 write 8
 *   0x1423db568 g_1423db568 arg
 *   0x1423db590 g_1423db590 read|write 4
 * interface:
 *   signature: i64@rax sub_1402f5e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ed6c0_0 (likely: the first parameter of 14 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1402f5e60 sub_1402f5e60 (292 bytes)
// likely: the result (heuristic)
void *sub_1402f5e60(void *a1, uint64_t a2)
{
    uint32_t v1, v6, v9;
    int32_t v2, v8;
    uint64_t v3, v5, v10;
    void *v4, *v7;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = *(uint32_u *)&g_1423db590;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423db590 = v1 | 1;
        *(ptr_u *)&g_1423db560 = (void *)&g_141a68380;
        InitializeCriticalSection(&g_1423db568) /* likely */;
        SetCriticalSectionSpinCount(&g_1423db568, 4000) /* likely */;
        atexit(sub_141a02650);
    }
    if ((uint32_t)TryEnterCriticalSection(&g_1423db568) /* likely */ == 0) {
        EnterCriticalSection(&g_1423db568) /* likely */;
    }
    v2 = *(uint64_u *)&g_1423d22b8;
    if (v2 == 0) {
        v3 = __clobbered_r8;
        v4 = NULL;
    } else {
        v5 = *(uint64_u *)&g_1423d22b0;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)&g_1423d22a8 : 0) | v5) + ((((int64_t)v2 - 1) & (int32_t)a2) << 2));
        if (v6 == -1) {
            v3 = (uint64_t)&g_1423d22a8;
            v4 = NULL;
        } else {
            v7 = *(ptr_u *)&g_1423d2270;
            v8 = v6;
            for (;;) {
                v4 = v7 + (int64_t)v8 * 24;
                if (*(uint64_u *)v4 == a2) {
                    v3 = (uint64_t)&g_1423d22a8;
                    break;
                }
                v9 = *(uint32_u *)(v4 + 16);
                if (v9 == -1) {
                    v3 = (uint64_t)&g_1423d22a8;
                    v4 = NULL;
                    break;
                }
                v8 = v9;
            }
        }
    }
    v10 = v4 == NULL ? 0 : (uint64_t)v4 + 8;
    *(uint64_u *)a1 = *(uint64_u *)(v10 != 0 ? v10 : (uint64_t)&shadow_1);
    LeaveCriticalSection(&g_1423db568, v10, v3, 0) /* likely */;
    return a1;
}
