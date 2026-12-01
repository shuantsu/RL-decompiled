/* sub_1402f53f0 @ 0x1402f53f0
 * 390 bytes, 11 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f542b InitializeCriticalSection (import)
 *   0x1402f543d SetCriticalSectionSpinCount (import)
 *   0x1402f544a atexit
 *   0x1402f5462 TryEnterCriticalSection (import)
 *   0x1402f5473 EnterCriticalSection (import)
 *   0x1402f5486 sub_1402e5ad0
 *   0x1402f54cb sub_1402fefa0
 *   0x1402f54ee sub_1402e9ed0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x1423d2270 g_1423d2270 arg
 *   0x1423d2278 g_1423d2278 read 4
 *   0x1423d22a4 g_1423d22a4 read 4
 *   0x1423d22a8 g_1423d22a8 addr
 *   0x1423d22b0 g_1423d22b0 read 8
 *   0x1423d22b8 g_1423d22b8 read 4
 *   0x1423db560 g_1423db560 write|stored 8
 *   0x1423db568 g_1423db568 arg
 *   0x1423db590 g_1423db590 read|write 4
 * interface:
 *   signature: i64@rax sub_1402f53f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402f53f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f53f0_32) == 24, "");

// 0x1402f53f0 sub_1402f53f0 (390 bytes)
// likely: the result (heuristic)
uint64_t sub_1402f53f0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_1402f53f0_32 *v2;
    int32_t v4;
    uint64_t v5, v6;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint32_u *)&g_1423db590;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423db590 = v1 | 1;
        *(ptr_u *)&g_1423db560 = (void *)&g_141a68380;
        InitializeCriticalSection(&g_1423db568) /* likely */;
        SetCriticalSectionSpinCount(&g_1423db568, 4000) /* likely */;
        atexit(sub_141a02650);
    }
    shadow_1 = (uint64_t)&g_1423db560;
    if ((uint32_t)TryEnterCriticalSection(&g_1423db568) /* likely */ == 0) {
        EnterCriticalSection(&g_1423db568) /* likely */;
    }
    sub_1402e5ad0(&g_1423d2270, &local_28);
    v2 = (struct s_1402f53f0_32 *)local_20;
    if (v2 != NULL) {
        v2->f0x0_64 = a1;
        v2->f0x8_64 = a2;
        v2->f0x10_32 = 0xffffffff;
    }
    shadow_0 = local_28;
    v3 = v2->f0x0_32;
    if ((uint8_t)sub_1402fefa0(&g_1423d2270, v3, v2, &shadow_0, 0) == 0) {
        if ((uint32_t)sub_1402e9ed0(&g_1423d2270, *(uint32_u *)&g_1423d2278 - *(uint32_u *)&g_1423d22a4, 0) == 0) {
            v4 = (*(uint32_u *)&g_1423d22b8 - 1) & v3;
            v2->f0x14_32 = v4;
            v5 = *(uint64_u *)&g_1423d22b0;
            v2->f0x10_32 = *(uint32_u *)(((v5 == 0 ? (uint64_t)&g_1423d22a8 : 0) | v5) + ((((int64_t)*(int32_u *)&g_1423d22b8 - 1) & v4) << 2));
            v6 = *(uint64_u *)&g_1423d22b0;
            *(uint32_u *)(((v6 == 0 ? (uint64_t)&g_1423d22a8 : 0) | v6) + ((((int64_t)*(int32_u *)&g_1423d22b8 - 1) & v4) << 2)) = shadow_0;
        }
    }
    return LeaveCriticalSection(&g_1423db568) /* likely */;
}
