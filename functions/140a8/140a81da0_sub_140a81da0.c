/* sub_140a81da0 @ 0x140a81da0
 * 605 bytes, 26 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a81e3b sub_140a809f0
 *   0x140a81f03 sub_1402d86e0
 *   0x140a81f56 (indirect)
 *   0x140a81f77 sub_140a7ec90
 *   0x140a81f84 sub_140a6f4d0
 *   0x140a81f91 sub_1417096b8
 *   0x140a81fbe sub_1403933c0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dc4dc g_1422dc4dc read|write 4
 *   0x1424f6920 g_1424f6920 stored
 *   0x1424f6930 g_1424f6930 read 8
 *   0x1424f6948 g_1424f6948 read 8
 *   0x1424f6950 g_1424f6950 read|write 8
 *   0x1424f6960 g_1424f6960 read|write 4
 *   0x142506064 g_142506064 write 4
 * interface:
 *   signature: void sub_140a81da0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a81da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a81da0_32 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81da0_0) == 52, "");

struct s_140a81da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23792];
    uint32_t f0x5cf0_32;
    uint8_t _pad_0x5cf4[28];
    uint32_t f0x5d10_32;
    uint8_t _pad_0x5d14[8];
    uint32_t f0x5d1c_32;
    uint8_t _pad_0x5d20[4632];
    uint32_t f0x6f38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81da0_32) == 28476, "");

struct s_140a81da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81da0_33) == 28, "");

struct s_140a81da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81da0_34) == 68, "");

struct s_140a81da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81da0_35) == 48, "");

struct s_140a81da0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81da0_36) == 56, "");

// 0x140a81da0 sub_140a81da0 (605 bytes)
// likely: that there is no result (heuristic)
void sub_140a81da0(struct s_140a81da0_0 *a1)
{
    uint32_t v1, v6, v9, v12;
    uint128_t v2, v3;
    struct s_140a81da0_32 *v4, *v10;
    int32_t v5, v8, v11, v13;
    uint64_t v7, v15, v17;
    void *v14;
    struct s_140a81da0_34 *v16;
    struct s_140a81da0_35 *v18;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;

    local_50 = (uint64_t)&g_1424f6920;
    local_48 = *(uint64_u *)&g_1424f6930;
    local_40 = *(uint64_u *)&g_1424f6948;
    local_38 = 0;
    local_30 = *(uint64_u *)&g_1424f6950;
    *(ptr_u *)&g_1424f6950 = &local_50;
    *(uint32_u *)&g_1424f6960 = *(uint32_u *)&g_1424f6960 + 1;
    v1 = a1->f0x28_64;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = a1->f0x30_32 & 0x20000000;
    v2 = *(uint128_u *)local_60;
    if ((uint64_t)(v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        *(uint64_u *)local_60 = v1 & 8;
        *(uint64_u *)&local_60[8] = 0;
        v3 = *(uint128_u *)local_60;
        if ((uint64_t)(v3 | v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            sub_140a7ec90(a1);
        } else {
            v4 = (struct s_140a81da0_32 *)a1->f0x0_64;
            v5 = v4->f0x5cf0_32 - v4->f0x5d1c_32;
            if (v5 < 1) {
                sub_140a7ec90(a1);
            } else {
                *(uint32_u *)&g_142506064 = 1;
                v6 = *(uint32_u *)&g_1422dc4dc;
                *(uint32_u *)&g_1422dc4dc = 0xbf800000;
                v7 = a1->f0x0_64 + 0x6f38;
                v8 = *(uint32_u *)v7;
                if (v8 > -1) {
                    v9 = v8 < v5 ? v8 : v5;
                } else {
                    v9 = 0;
                }
                *(uint32_u *)v7 = v9;
                v10 = (struct s_140a81da0_32 *)a1->f0x0_64;
                local_88 = (uint64_t)v10 + 0x5ce8;
                local_80 = 0;
                local_7c = 1;
                local_78 = (uint64_t)v10 + 0x5cf8;
                local_70 = 0xffffffff;
                local_6c = 0;
                local_68 = 0;
                if (v10->f0x5d10_32 == 0) {
                    v11 = 0;
                    v12 = 0;
                } else {
                    v12 = 0;
                    sub_1402d86e0(&local_80);
                    v11 = local_6c;
                }
                for (;;) {
                    if (v11 < 0 || v11 >= *(int32_u *)(local_78 + 24)) break;
                    v13 = v12 + 1;
                    if (v12 == *(uint32_u *)v7) {
                        v14 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)local_88 + ((int64_t)v11 << 3));
                        if (v14 != NULL) {
                            v15 = *(uint64_u *)(*(uint64_u *)v14 + 8);
                            ((fn_t)v15)(v14, a1, v15) /* likely */;
                        }
                        *(uint32_u *)v7 = v13 % v5;
                        break;
                    }
                    local_70 = local_70 & ~local_7c;
                    v12 = v13;
                    sub_1402d86e0(&local_80);
                    v11 = local_6c;
                }
                *(uint32_u *)&g_142506064 = 0;
                *(uint32_u *)&g_1422dc4dc = v6;
                sub_140a7ec90(a1);
            }
        }
    } else {
        sub_140a809f0(a1);
    }
    if (a1 != NULL) {
        sub_140a6f4d0(a1);
        sub_14038f780();
    }
    v16 = (struct s_140a81da0_34 *)local_50;
    if (v16 != NULL && local_38 == 0) {
        local_38 = 1;
        v16->f0x40_32 = v16->f0x40_32 - 1;
        v17 = local_40;
        v18 = (struct s_140a81da0_35 *)local_50;
        if (v17 != v18->f0x28_64) {
            sub_1403933c0(v18, v17);
            v18 = (struct s_140a81da0_35 *)local_50;
        }
        v18->f0x10_64 = local_48;
        *(uint64_u *)(local_50 + 48) = local_30;
    }
    return;
}
