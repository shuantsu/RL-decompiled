/* sub_1407911d0 @ 0x1407911d0
 * 551 bytes, 35 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079121f sub_1407e4bf0
 *   0x140791242 sub_1407cf2d0
 *   0x140791278 sub_1403963c0
 *   0x14079128b sub_140324820
 *   0x1407912e7 sub_1402d86e0
 *   0x14079132e sub_1407cf2d0
 *   0x140791354 sub_1403963c0
 *   0x140791367 sub_140324820
 *   0x14079137c sub_1402d86e0
 *   0x1407913a5 sub_140516910
 *   0x1407913c5 sub_1407d4950
 *   0x1407913d2 sub_1407911d0
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c982d0 u"EDGE >%s<"
 *   0x141c982e8 u"EDGE >%s<"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1407911d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407911d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[68];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[76];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407911d0_0) == 332, "");

struct s_1407911d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407911d0_32) == 69, "");

struct s_1407911d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407911d0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407911d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407911d0_34) == 28, "");

struct s_1407911d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407911d0_35) == 69, "");

struct s_1407911d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407911d0_36) == 12, "");

struct s_1407911d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407911d0_37) == 56, "");

// 0x1407911d0 sub_1407911d0 (551 bytes)
// likely: that there is no result (heuristic)
void sub_1407911d0(struct s_1407911d0_0 *a1)
{
    int32_t v1, v2, v3, v4, v5, v10, v11, v12, v14, v20, v22;
    struct s_1407911d0_32 *v6;
    struct s_1407911d0_33 *v7;
    uint64_t v8, v9, v17, v18, v21;
    void *v13;
    struct s_1407911d0_35 *v15;
    struct s_1407911d0_36 *v16;
    struct s_1407911d0_37 *v19;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = a1->f0x80_32;
    v2 = a1->f0xa8_32;
    if ((uint16_t)(v2 >= v1 ? v2 : v1) != 0) {
        v3 = v2;
        v4 = v1;
        v5 = 0;
        do {
            if (v3 < 1) {
                v6 = (struct s_1407911d0_32 *)(*(uint32_u *)(a1->f0x78_64 + ((uint64_t)(uint16_t)v5 << 4)) + a1->f0x88_64);
            } else if (v3 == v4 || v4 == 0) {
                v6 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)(uint16_t)v5 << 3));
            } else {
                sub_1407e4bf0(a1);
                v6 = (struct s_1407911d0_32 *)(*(uint32_u *)(a1->f0x78_64 + ((uint64_t)(uint16_t)v5 << 4)) + a1->f0x88_64);
            }
            if (v6->f0x44_8 != 5) goto continue_b14;
            v7 = (struct s_1407911d0_33 *)sub_1407cf2d0(v6, &local_58);
            if (v7->f0x8_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = v7->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"EDGE >%s<", v8) /* likely */;
            local_50 = 0;
            v9 = local_58;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                local_58 = 0;
            }
        continue_b14:
            v10 = v5 + 1;
            v11 = a1->f0x80_32;
            v12 = a1->f0xa8_32;
            v3 = v12;
            v4 = v11;
            v5 = v10;
        } while (v5 < (uint16_t)(v3 >= v4 ? v3 : v4));
    }
    v13 = (void *)a1 + 288;
    local_48 = (uint64_t)v13;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a1 + 304;
    local_30 = 0xffffffff;
    *(uint64_u *)local_2c = 0;
    if (a1->f0x148_32 == 0) {
        v14 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v14 = *(uint32_u *)local_2c;
    }
    local_20 = (uint64_t)v13;
    local_18 = (uint64_t)v13;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v14 < 0) break;
        if (v14 >= *(int32_u *)(local_38 + 24)) break;
        v15 = *(ptr_u *)(*(uint64_u *)local_48 + (int64_t)v14 * 24 + 8);
        if (v15->f0x44_8 != 5) goto continue_b26;
        v16 = (struct s_1407911d0_36 *)sub_1407cf2d0(v15, &local_58);
        if (v16->f0x8_32 == 0) {
            v17 = (uint64_t)&g_141a682c0;
        } else {
            v17 = v16->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"EDGE >%s<", v17) /* likely */;
        local_50 = 0;
        v18 = local_58;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_58 = 0;
        }
    continue_b26:
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v14 = *(uint32_u *)local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v19 = (struct s_1407911d0_37 *)local_18;
        sub_140516910(v19, v19->f0x8_32 - v19->f0x34_32, 1);
    }
    if ((int32_t)a1->f0xf8_32 >= 1) {
        v20 = 0;
        do {
            v21 = sub_1407d4950((int64_t)v20 * 176 + a1->f0xf0_64);
            if (v21 != 0) {
                sub_1407911d0(v21) /* likely */;
            }
            v22 = v20 + 1;
            v20 = v22;
        } while (v20 < (int32_t)a1->f0xf8_32);
    }
    return;
}
