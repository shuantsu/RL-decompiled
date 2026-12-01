/* sub_140796190 @ 0x140796190
 * 501 bytes, 28 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407961ad sub_14094d1d0
 *   0x140796217 sub_1407e4bf0
 *   0x140796230 sub_140795e90
 *   0x14079628e sub_1402d86e0
 *   0x1407962c8 sub_140795e90
 *   0x1407962dc sub_1402d86e0
 *   0x140796319 sub_140516910
 *   0x140796341 sub_1407d4950
 *   0x14079634e sub_140795fc0
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140796190()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140796190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64; /* struct s_140796190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796190_32) == 1632, "");

struct s_140796190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_140796190_34 * */
    uint8_t _pad_0x3a0[72];
    uint64_t f0x3e8_64; /* struct s_140796190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796190_33) == 1008, "");

struct s_140796190_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140796190_34) == 332, "");

struct s_140795e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140796190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796190_35) == 28, "");

struct s_140796190_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796190_36) == 56, "");

struct s_140795fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x140796190 sub_140796190 (501 bytes)
// likely: that there is no result (heuristic)
void sub_140796190(void)
{
    struct s_140796190_33 *v1;
    struct s_140796190_34 *v2;
    int32_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v15, v17;
    struct s_140795e90_0 *v8;
    void *v12;
    struct s_140796190_36 *v14;
    struct s_140795fc0_0 *v16;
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
        v2 = (struct s_140796190_34 *)v1->f0x398_64;
        if (v2 == NULL) goto continue_b26;
        v3 = v2->f0x80_32;
        v4 = v2->f0xa8_32;
        if ((uint16_t)(v4 >= v3 ? v4 : v3) != 0) {
            v5 = v4;
            v6 = v3;
            v7 = 0;
            do {
                if (v5 >= 1) {
                    if (v5 == v6 || v6 == 0) {
                        v8 = *(ptr_u *)(v2->f0xa0_64 + ((uint64_t)(uint16_t)v7 << 3));
                        goto continue_b10;
                    }
                    sub_1407e4bf0(v2);
                }
                v8 = (struct s_140795e90_0 *)(*(uint32_u *)(v2->f0x78_64 + ((uint64_t)(uint16_t)v7 << 4)) + v2->f0x88_64);
            continue_b10:
                sub_140795e90(v8);
                v9 = v7 + 1;
                v10 = v2->f0x80_32;
                v11 = v2->f0xa8_32;
                v5 = v11;
                v6 = v10;
                v7 = v9;
            } while (v7 < (uint16_t)(v5 >= v6 ? v5 : v6));
        }
        v12 = (void *)v2 + 288;
        local_48 = (uint64_t)v12;
        local_40 = 0;
        local_3c = 1;
        local_38 = (uint64_t)v2 + 304;
        local_30 = 0xffffffff;
        local_2c = 0;
        local_28 = 0;
        if (v2->f0x148_32 == 0) {
            v13 = 0;
        } else {
            sub_1402d86e0(&local_40);
            v13 = local_2c;
        }
        local_20 = (uint64_t)v12;
        local_18 = (uint64_t)v12;
        *(uint64_u *)local_10 = 0;
        for (;;) {
            if (v13 < 0) break;
            if (v13 >= *(int32_u *)(local_38 + 24)) break;
            sub_140795e90(*(uint64_u *)(*(uint64_u *)local_48 + (int64_t)v13 * 24 + 8));
            local_30 = local_30 & ~local_3c;
            sub_1402d86e0(&local_40);
            v13 = local_2c;
        }
        if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
            v14 = (struct s_140796190_36 *)local_18;
            sub_140516910(v14, v14->f0x8_32 - v14->f0x34_32, 1);
        }
        if ((int32_t)v2->f0xf8_32 < 1) goto continue_b26;
        v15 = 0;
        do {
            v16 = (struct s_140795fc0_0 *)sub_1407d4950((int64_t)v15 * 176 + v2->f0xf0_64);
            if (v16 != NULL) {
                sub_140795fc0(v16);
            }
            v17 = v15 + 1;
            v15 = v17;
        } while (v15 < (int32_t)v2->f0xf8_32);
    continue_b26:
        v1 = (struct s_140796190_33 *)v1->f0x3e8_64;
    } while (v1 != NULL);
    return;
}
