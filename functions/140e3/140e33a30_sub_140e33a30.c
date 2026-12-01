/* sub_140e33a30 @ 0x140e33a30
 * 463 bytes, 20 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e33aff sub_140e39ec0
 *   0x140e33b2a sub_140324c10
 *   0x140e33b47 memcpy (import)
 *   0x140e33b63 sub_140e0c430
 *   0x140e33b73 sub_1402d3fe0
 *   0x140e33ba4 sub_1402d3fe0
 *   0x140e33bb7 sub_140324820
 *   0x140e33bcd sub_140324820
 *   0x140e33be3 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e33a30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0c120_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140e33a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_140e33a30_32 * */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33a30_0) == 120, "");

struct s_140e33a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e33a30_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33a30_32) == 20, "");

struct s_140e33a30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e33a30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33a30_33) == 8, "");

struct s_140e33a30_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33a30_34) == 56, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e33a30 sub_140e33a30 (463 bytes)
// likely: the result (heuristic)
void *sub_140e33a30(struct s_140e33a30_0 *a1, uint32_t a2)
{
    uint64_t v1, v8, v11, v12, v13;
    struct s_140e33a30_32 *v2, *v3, *v5;
    void *v4;
    int32_t v6, v7;
    struct s_140e33a30_34 *v9;
    struct s_1402d3fe0_0 *v10;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a1->f0x58_64 + (((((((((((uint64_t)(uint8_t)a2 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ (uint8_t)(a2 >> 8)) * 0x100000001b3) ^ (uint8_t)(a2 >> 16)) * 0x100000001b3) ^ (uint8_t)(a2 >> 24)) * 0x100000001b3) & a1->f0x70_64) << 4);
    v2 = *(ptr_u *)(v1 + 8);
    v3 = (struct s_140e33a30_32 *)a1->f0x48_64;
    if (v2 == v3) {
        v2 = NULL;
    } else {
        v4 = *(ptr_u *)v1;
        if (a2 != v2->f0x10_32) {
            while (v2 != v4) {
                v2 = (struct s_140e33a30_32 *)v2->f0x8_64;
                if (a2 == v2->f0x10_32) goto L_b7;
            }
            v2 = NULL;
        }
    }
L_b7:
    v5 = v2 == NULL ? v3 : v2;
    if (v5 != v3) {
        return (void *)v5 + 24;
    }
    sub_140e39ec0(a1, &local_58, a2);
    shadow_0 = (uint64_t)&local_38;
    local_38 = 0;
    v6 = *(uint32_u *)local_50;
    *(uint32_u *)local_30 = v6;
    *(uint32_u *)&local_30[4] = v6;
    if (v6 < 1) {
        v7 = v6;
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
        local_38 = v8;
        v7 = *(uint32_u *)local_30;
    }
    if (v7 != 0) {
        memcpy(v8, local_58, (int64_t)v7 << 1) /* likely */;
    }
    local_28 = 0;
    local_18 = 0;
    local_10 = 0;
    v9 = *(ptr_u *)sub_140e0c430((void *)a1 + 64, local_48, &shadow_1);
    v10 = (void *)v9 + 24;
    sub_1402d3fe0(v10, &local_38);
    v9->f0x28_32 = local_28;
    v9->f0x30_32 = *(uint32_u *)local_20;
    v9->f0x30_32 = *(uint32_u *)local_20;
    v9->f0x30_64 = *(uint64_u *)local_20;
    v9->f0x30_32 = *(uint32_u *)local_20;
    sub_1402d3fe0((void *)v9 + 56, &local_18);
    local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_18 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v12 = local_38;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v13 = local_58;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return (void *)v10;
}
