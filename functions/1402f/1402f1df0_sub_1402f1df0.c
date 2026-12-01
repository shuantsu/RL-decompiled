/* sub_1402f1df0 @ 0x1402f1df0
 * 323 bytes, 13 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f1e6d atexit
 *   0x1402f1e7a sub_1402f5e60
 *   0x1402f1efc memcmp (import)
 *   0x1402f1f14 __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423d22e0 g_1423d22e0 addr|indexed
 *   0x1423db5c0 g_1423db5c0 addr|arg
 *   0x1423db5e0 g_1423db5e0 read|write 4
 * interface:
 *   signature: i32@rax sub_1402f1df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402f1df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[56];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f1df0_0) == 252, "");

// 0x1402f1df0 sub_1402f1df0 (323 bytes)
// likely: the result (heuristic)
int32_t sub_1402f1df0(struct s_1402f1df0_0 *a1, uint64_t a2)
{
    uint32_t v1, v8, v10, v14;
    uint64_t v2, v4, v5, v9;
    void *v3, *v11, *v13;
    int32_t v6, v7, v12;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(uint32_u *)&g_1423db5e0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423db5e0 = v1 | 1;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        v2 = (uint64_t)&local_30;
        v3 = (void *)&g_1423db5c0;
        do {
            v4 = v2 + 4;
            *(uint32_u *)v3 = *(uint32_u *)v2;
            v2 = v4;
            v3 = v3 + 4;
        } while (v2 != (uint64_t)local_10);
        atexit(sub_141a02690);
    }
    v5 = *(uint64_u *)sub_1402f5e60(local_38, a2);
    v6 = a1->f0xf8_32;
    if (v6 == 0) {
        v7 = 1;
        v8 = (uint32_t)((uint32_t)memcmp(g_1423d22e0 + ((int64_t)v7 << 5), &g_1423db5c0, 32, v5) /* likely */ == 0) ^ 1;
        return v8;
    }
    v9 = a1->f0xf0_64;
    v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 232 : 0) | v9) + ((((int64_t)v6 - 1) & (int32_t)v5) << 2));
    if (v10 == -1) {
        v7 = 1;
        v8 = (uint32_t)((uint32_t)memcmp(g_1423d22e0 + ((int64_t)v7 << 5), &g_1423db5c0, 32, v5) /* likely */ == 0) ^ 1;
        return v8;
    }
    v11 = (void *)a1->f0xb0_64;
    v12 = v10;
    for (;;) {
        v13 = v11 + (int64_t)v12 * 20;
        if (*(uint64_u *)v13 == v5) break;
        v14 = *(uint32_u *)(v13 + 12);
        if (v14 == -1) {
            v7 = 1;
            v8 = (uint32_t)((uint32_t)memcmp(g_1423d22e0 + ((int64_t)v7 << 5), &g_1423db5c0, 32, v5) /* likely */ == 0) ^ 1;
            return v8;
        }
        v12 = v14;
    }
    if (v13 != NULL) {
        v7 = *(uint32_u *)(v13 + 8);
        v8 = (uint32_t)((uint32_t)memcmp(g_1423d22e0 + ((int64_t)v7 << 5), &g_1423db5c0, 32, v5) /* likely */ == 0) ^ 1;
        return v8;
    }
    v7 = 1;
    v8 = (uint32_t)((uint32_t)memcmp(g_1423d22e0 + ((int64_t)v7 << 5), &g_1423db5c0, 32, v5) /* likely */ == 0) ^ 1;
    return v8;
}
