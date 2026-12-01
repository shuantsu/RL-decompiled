/* sub_140b5e410 @ 0x140b5e410
 * 620 bytes, 38 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dcd30
 * calls:
 *   0x140b5e46c sub_140324c10
 *   0x140b5e488 memcpy (import)
 *   0x140b5e499 sub_140393820
 *   0x140b5e4b6 _wcsicmp (import)
 *   0x140b5e4c8 sub_14039e730
 *   0x140b5e4d8 sub_1402d4220
 *   0x140b5e4ed sub_140324820
 *   0x140b5e518 sub_140324820
 *   0x140b5e52e sub_140324820
 *   0x140b5e541 sub_140324820
 *   0x140b5e557 sub_140324820
 *   0x140b5e5b1 sub_1402d40b0
 *   0x140b5e5d7 sub_1402d40b0
 *   0x140b5e5f3 sub_140324820
 *   0x140b5e621 sub_140324820
 *   0x140b5e637 sub_140324820
 *   0x140b5e659 sub_1402ec810
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d55f50 u"ini"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 * interface:
 *   signature: i64@rax sub_140b5e410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5e410_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e410_0) == 16, "");

struct s_140b5e410_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e410_1) == 12, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_140b5e410_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e410_32) == 16, "");

struct s_140b5e410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e410_33) == 332, "");

// 0x140b5e410 sub_140b5e410 (620 bytes)
// likely: the result (heuristic)
struct s_140b5e410_0 *sub_140b5e410(struct s_140b5e410_0 *a1, struct s_140b5e410_1 *a2)
{
    int32_t v1, v2, v5, v14;
    uint64_t v3, v10, v11, v12, v16, v17, v18, v19, v20;
    struct s_140b5e410_33 *v4;
    uint32_t v6, v7, v9;
    void *v8, *v13;
    struct s_140b5e410_32 *v15;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_78 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_78 = 1;
    v1 = a2->f0x8_32;
    local_50 = 0;
    *(uint32_u *)local_48 = v1;
    *(uint32_u *)&local_48[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_50 = v3;
        v2 = *(uint32_u *)local_48;
    }
    if (v2 != 0) {
        memcpy(v3, a2->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    sub_140393820(&local_50, &local_60, 0);
    if ((uint32_t)_wcsicmp(*(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0, u"ini") /* likely */ != 0) {
        v4 = *(ptr_u *)&g_1423b0d98;
        v5 = v4->f0x148_32 - 1;
        if (v5 >= 0) {
            v6 = v5;
            v7 = 1;
            for (;;) {
                sub_1402d40b0(((uint64_t)v6 << 4) + v4->f0x140_64, &local_40, *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0);
                local_78 = v7 | 2;
                if (a2->f0x8_32 == 0) {
                    v8 = (void *)&g_141a682c0;
                } else {
                    v8 = (void *)a2->f0x0_64;
                }
                sub_1402d40b0(&local_40, &local_70, v8);
                v9 = v7 | 6;
                local_78 = v9;
                if ((void *)a1 == &local_70) {
                    v10 = local_70;
                } else {
                    v11 = a1->f0x0_64;
                    if (v11 != 0) {
                        sub_140324820(v11) /* likely */;
                    }
                    a1->f0x0_64 = local_70;
                    local_70 = 0;
                    a1->f0x8_32 = *(uint32_u *)local_68;
                    a1->f0xc_32 = *(uint32_u *)&local_68[4];
                    v10 = 0;
                }
                *(uint64_u *)local_68 = 0;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                    local_70 = 0;
                }
                local_38 = 0;
                v12 = local_40;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    local_40 = 0;
                }
                if (a1->f0x8_32 == 0) {
                    v13 = (void *)&g_141a682c0;
                } else {
                    v13 = (void *)a1->f0x0_64;
                }
                if (sub_1402ec810(*(uint64_u *)&g_1423b0d78, v13) != 0) break;
                v14 = v6 - 1;
                if (v14 < 0) break;
                v6 = v14;
                v4 = *(ptr_u *)&g_1423b0d98;
                v7 = v9;
            }
        }
    } else {
        v15 = (struct s_140b5e410_32 *)sub_1402d4220(sub_14039e730(&local_30), &local_40, a2);
        if ((void *)a1 != v15) {
            v16 = a1->f0x0_64;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
            a1->f0x0_64 = v15->f0x0_64;
            v15->f0x0_64 = 0;
            a1->f0x8_32 = v15->f0x8_32;
            a1->f0xc_32 = v15->f0xc_32;
            v15->f0x8_64 = 0;
        }
        local_38 = 0;
        v17 = local_40;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_40 = 0;
        }
        local_28 = 0;
        v18 = local_30;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
    }
    *(uint64_u *)local_58 = 0;
    v19 = local_60;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_60 = 0;
    }
    *(uint64_u *)local_48 = 0;
    v20 = local_50;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return a1;
}
