/* sub_140f1ea20 @ 0x140f1ea20
 * 538 bytes, 18 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9220
 * calls:
 *   0x140f1ea49 sub_14038f5c0
 *   0x140f1ea8a sub_140324c10
 *   0x140f1eaa8 memcpy (import)
 *   0x140f1ead0 class_141edfcd0::class_141edfcd0
 *   0x140f1eb45 sub_140324820
 *   0x140f1eb5a (indirect)
 *   0x140f1eb74 sub_1402d7bd0
 *   0x140f1eb96 sub_140324c10
 *   0x140f1ebc7 sub_1402d7bd0
 *   0x140f1ebea sub_140324c10
 *   0x140f1ec0d sub_140303d60
 *   0x140f1ec1b sub_14030ad50
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfd08 g_141edfd08 stored
 *   0x141ef09e0 g_141ef09e0 stored
 * interface:
 *   signature: void sub_140f1ea20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1ea20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ea20_3) == 12, "");

struct s_140f1ea20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ea20_0) == 136, "");

struct class_141ef09e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x40_8, f0x48_64, f0x50_64, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_32, f0x88_64, f0x90_64, f0x98_64 */

struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

// 0x140f1ea20 sub_140f1ea20 (538 bytes)
// likely: that there is no result (heuristic)
void sub_140f1ea20(struct s_140f1ea20_0 *a1, uint32_t a2, uint64_t a3, struct s_140f1ea20_3 *a4, uint32_t a5, uint64_t a6)
{
    struct class_141ef09e0 *v1;
    int32_t v2, v3, v6, v7, v8, v11, v12, v13, v14;
    uint64_t v4, v5, v9, v10, v15;
    void *v16;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct class_141ef09e0 *)sub_14038f5c0(160) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        local_38 = (uint64_t)&local_30;
        v2 = a4->f0x8_32;
        local_30 = 0;
        *(uint32_u *)local_28 = v2;
        *(uint32_u *)&local_28[4] = v2;
        if (v2 < 1) {
            v3 = v2;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_30 = v4;
            v3 = *(uint32_u *)local_28;
        }
        if (v3 != 0) {
            memcpy(v4, a4->f0x0_64, (int64_t)v3 << 1) /* likely */;
        }
        local_38 = (uint64_t)&local_30;
        v1->vt = (void *)&g_141ef09e0;
        class_141edfcd0__ctor((struct class_141edfcd0 *)&v1->f0x8_64, a2, &local_30, 0.0);
        v1->f0x8_64 = (uint64_t)&g_141edfd08;
        v1->f0x38_64 = a3;
        v1->f0x40_8 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = (((v1->f0x58_32 ^ a5) & 1) ^ v1->f0x58_32) | 2;
        v1->f0x60_64 = 0;
        v1->f0x68_64 = 0;
        v1->f0x70_64 = 0;
        v1->f0x78_64 = 0;
        v1->f0x80_32 = 0;
        v1->f0x98_64 = 0;
        v1->f0x88_64 = 0;
        v1->f0x90_64 = 0;
        *(uint64_u *)local_28 = 0;
        v5 = local_30;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_30 = 0;
        }
    }
    v1->vt->vf5(v1) /* likely */;
    v6 = a1->f0x70_32;
    v7 = v6 + 1;
    a1->f0x70_32 = v7;
    v8 = a1->f0x74_32;
    if (v7 > v8) {
        v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
        a1->f0x74_32 = v9;
        v10 = a1->f0x68_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a1->f0x68_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x68_64 + ((int64_t)v6 << 3)) = v1;
    v11 = a1->f0x80_32;
    v12 = v11 + 1;
    a1->f0x80_32 = v12;
    v13 = a1->f0x84_32;
    if (v12 > v13) {
        v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 32);
        a1->f0x84_32 = v14;
        v15 = a1->f0x78_64;
        if (v15 != 0 || v14 >= 1) {
            a1->f0x78_64 = sub_140324c10(v15, (uint32_t)(v14 << 5), 8) /* likely */;
        }
    }
    v16 = (void *)(((int64_t)v11 << 5) + a1->f0x78_64);
    *(uint32_u *)(v16 + 16) = 0;
    *(uint64_u *)(v16 + 24) = 0;
    sub_140303d60(v16, a6);
    sub_14030ad50(a6);
    return;
}
