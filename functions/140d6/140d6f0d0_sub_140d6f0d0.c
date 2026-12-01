/* sub_140d6f0d0 @ 0x140d6f0d0
 * 440 bytes, 22 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3dc0
 * calls:
 *   0x140d6f10f sub_140b67400
 *   0x140d6f130 sub_1402d9420
 *   0x140d6f1a9 _wcsicmp (import)
 *   0x140d6f1e0 sub_140324820
 *   0x140d6f216 sub_1402d3fe0
 *   0x140d6f25b sub_140324820
 *   0x140d6f26f __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f670 g_14250f670 read 8
 *   0x14250f6a8 g_14250f6a8 addr
 *   0x14250f6b0 g_14250f6b0 read 8
 *   0x14250f6b8 g_14250f6b8 read 8
 * interface:
 *   signature: i64@rax sub_140d6f0d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6f0d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6f0d0_2) == 64, "");

struct s_140d6f0d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6f0d0_1) == 72, "");

struct s_140d6f0d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6f0d0_32) == 12, "");

// 0x140d6f0d0 sub_140d6f0d0 (440 bytes)
// likely: the result (heuristic)
struct s_140d6f0d0_1 *sub_140d6f0d0(uint64_t a1, struct s_140d6f0d0_1 *a2, struct s_140d6f0d0_2 *a3)
{
    struct s_140d6f0d0_32 *v1;
    int32_t v2, v5;
    uint64_t v3, v7, v8, v9, v10, v11, v14, v16;
    uint32_t v4, v12;
    void *v6, *v13, *v15;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_40 = (uint64_t)a2;
    local_38 = (uint64_t)a3;
    local_58 = 0;
    v1 = (struct s_140d6f0d0_32 *)sub_140b67400(a3, &local_50);
    v2 = *(uint64_u *)&g_14250f6b8;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14250f6b0;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f6a8 : 0) | v3) + (((int32_t)sub_1402d9420(v1) & ((int64_t)v2 - 1)) << 2));
        v5 = v4;
        v6 = *(ptr_u *)&g_14250f670;
        while (v5 != -1) {
            v7 = (int64_t)v5 * 40;
            if (v1->f0x8_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = v1->f0x0_64;
            }
            v9 = v7 + (uint64_t)v6;
            if (*(uint32_u *)(v9 + 8) == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = *(uint64_u *)v9;
            }
            if ((uint32_t)_wcsicmp(v10, v8) /* likely */ != 0) goto continue_140d6f1b3;
            if (v5 == -1) break;
            v11 = *(uint64_u *)&g_14250f670 + v7;
            goto L_b12;
        continue_140d6f1b3:
            v6 = *(ptr_u *)&g_14250f670;
            v12 = *(uint32_u *)(v6 + v7 + 32);
            v5 = v12;
        }
    }
    v11 = 0;
L_b12:
    v13 = (void *)(v11 == 0 ? 0 : v11 + 16);
    local_48 = 0;
    v14 = local_50;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_50 = 0;
    }
    if (v13 == NULL) {
        *(uint128_u *)a2 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
        a2->f0x40_64 = 0;
        a3->f0x38_64 = 0;
    } else {
        *(uint128_u *)a2 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
        v15 = (void *)a2 + 48;
        *(uint128_u *)v15 = 0;
        a2->f0x40_64 = 0;
        local_58 = 2;
        sub_1402d3fe0(v15, v13);
        a2->f0x40_8 = 11;
        a3->f0x38_64 = 0;
    }
    v16 = a3->f0x30_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a3->f0x30_64 = 0;
    }
    return a2;
}
