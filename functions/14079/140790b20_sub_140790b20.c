/* sub_140790b20 @ 0x140790b20
 * 634 bytes, 39 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140790b48 sub_14094d1d0
 *   0x140790ba0 sub_1407e4bf0
 *   0x140790bc3 sub_1407cf2d0
 *   0x140790bf9 sub_1403963c0
 *   0x140790c0c sub_140324820
 *   0x140790c6e sub_1402d86e0
 *   0x140790cb4 sub_1407cf2d0
 *   0x140790cda sub_1403963c0
 *   0x140790ced sub_140324820
 *   0x140790d02 sub_1402d86e0
 *   0x140790d2b sub_140516910
 *   0x140790d51 sub_1407d4950
 *   0x140790d5e sub_1407911d0
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c982d0 u"EDGE >%s<"
 *   0x141c982e8 u"EDGE >%s<"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140790b20()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140790b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64; /* struct s_140790b20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790b20_32) == 1632, "");

struct s_140790b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_140790b20_34 * */
    uint8_t _pad_0x3a0[72];
    uint64_t f0x3e8_64; /* struct s_140790b20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790b20_33) == 1008, "");

struct s_140790b20_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140790b20_34) == 332, "");

struct s_140790b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790b20_35) == 69, "");

struct s_140790b20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790b20_36) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140790b20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790b20_37) == 28, "");

struct s_140790b20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790b20_38) == 69, "");

struct s_140790b20_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790b20_39) == 12, "");

struct s_140790b20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790b20_40) == 56, "");

struct s_1407911d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140790b20 sub_140790b20 (634 bytes)
// likely: that there is no result (heuristic)
void sub_140790b20(void)
{
    struct s_140790b20_33 *v1;
    struct s_140790b20_34 *v2;
    int32_t v3, v4, v5, v6, v7, v12, v13, v14, v16, v22, v24;
    struct s_140790b20_35 *v8;
    struct s_140790b20_36 *v9;
    uint64_t v10, v11, v19, v20;
    void *v15;
    struct s_140790b20_38 *v17;
    struct s_140790b20_39 *v18;
    struct s_140790b20_40 *v21;
    struct s_1407911d0_0 *v23;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1624);
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_140790b20_34 *)v1->f0x398_64;
        if (v2 == NULL) goto continue_b37;
        v3 = v2->f0x80_32;
        v4 = v2->f0xa8_32;
        if ((uint16_t)(v4 >= v3 ? v4 : v3) != 0) {
            v5 = v4;
            v6 = v3;
            v7 = 0;
            do {
                if (v5 < 1) {
                    v8 = (struct s_140790b20_35 *)(*(uint32_u *)(v2->f0x78_64 + ((uint64_t)(uint16_t)v7 << 4)) + v2->f0x88_64);
                } else if (v5 == v6 || v6 == 0) {
                    v8 = *(ptr_u *)(v2->f0xa0_64 + ((uint64_t)(uint16_t)v7 << 3));
                } else {
                    sub_1407e4bf0(v2);
                    v8 = (struct s_140790b20_35 *)(*(uint32_u *)(v2->f0x78_64 + ((uint64_t)(uint16_t)v7 << 4)) + v2->f0x88_64);
                }
                if (v8->f0x44_8 != 5) goto continue_b16;
                v9 = (struct s_140790b20_36 *)sub_1407cf2d0(v8, &local_68);
                if (v9->f0x8_32 == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = v9->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"EDGE >%s<", v10) /* likely */;
                local_60 = 0;
                v11 = local_68;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    local_68 = 0;
                }
            continue_b16:
                v12 = v7 + 1;
                v13 = v2->f0x80_32;
                v14 = v2->f0xa8_32;
                v5 = v14;
                v6 = v13;
                v7 = v12;
            } while (v7 < (uint16_t)(v5 >= v6 ? v5 : v6));
        }
        v15 = (void *)v2 + 288;
        local_48 = (uint64_t)v15;
        local_40 = 0;
        local_3c = 1;
        local_38 = (uint64_t)v2 + 304;
        local_30 = 0xffffffff;
        local_2c = 0;
        local_28 = 0;
        if (v2->f0x148_32 == 0) {
            v16 = 0;
        } else {
            sub_1402d86e0(&local_40);
            v16 = local_2c;
        }
        local_20 = (uint64_t)v15;
        local_18 = (uint64_t)v15;
        *(uint64_u *)local_10 = 0;
        for (;;) {
            if (v16 < 0) break;
            if (v16 >= *(int32_u *)(local_38 + 24)) break;
            v17 = *(ptr_u *)(*(uint64_u *)local_48 + (int64_t)v16 * 24 + 8);
            if (v17->f0x44_8 != 5) goto continue_b28;
            v18 = (struct s_140790b20_39 *)sub_1407cf2d0(v17, &local_58);
            if (v18->f0x8_32 == 0) {
                v19 = (uint64_t)&g_141a682c0;
            } else {
                v19 = v18->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"EDGE >%s<", v19) /* likely */;
            local_50 = 0;
            v20 = local_58;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                local_58 = 0;
            }
        continue_b28:
            local_30 = local_30 & ~local_3c;
            sub_1402d86e0(&local_40);
            v16 = local_2c;
        }
        if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
            v21 = (struct s_140790b20_40 *)local_18;
            sub_140516910(v21, v21->f0x8_32 - v21->f0x34_32, 1);
        }
        if ((int32_t)v2->f0xf8_32 < 1) goto continue_b37;
        v22 = 0;
        do {
            v23 = (struct s_1407911d0_0 *)sub_1407d4950((int64_t)v22 * 176 + v2->f0xf0_64);
            if (v23 != NULL) {
                sub_1407911d0(v23);
            }
            v24 = v22 + 1;
            v22 = v24;
        } while (v22 < (int32_t)v2->f0xf8_32);
    continue_b37:
        v1 = (struct s_140790b20_33 *)v1->f0x3e8_64;
    } while (v1 != NULL);
    return;
}
