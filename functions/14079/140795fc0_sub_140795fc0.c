/* sub_140795fc0 @ 0x140795fc0
 * 413 bytes, 23 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140796007 sub_1407e4bf0
 *   0x140796020 sub_140795e90
 *   0x14079607e sub_1402d86e0
 *   0x1407960b8 sub_140795e90
 *   0x1407960cc sub_1402d86e0
 *   0x140796109 sub_140516910
 *   0x140796131 sub_1407d4950
 *   0x14079613e sub_140795fc0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140795fc0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_140795fc0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140795fc0_0) == 332, "");

struct s_140795e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140795fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795fc0_32) == 28, "");

struct s_140795fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795fc0_33) == 56, "");

// 0x140795fc0 sub_140795fc0 (413 bytes)
// likely: that there is no result (heuristic)
void sub_140795fc0(struct s_140795fc0_0 *a1)
{
    int32_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v13, v15;
    struct s_140795e90_0 *v6;
    void *v10;
    struct s_140795fc0_33 *v12;
    uint64_t v14;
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

    v1 = a1->f0x80_32;
    v2 = a1->f0xa8_32;
    if ((uint16_t)(v2 >= v1 ? v2 : v1) != 0) {
        v3 = v2;
        v4 = v1;
        v5 = 0;
        do {
            if (v3 >= 1) {
                if (v3 == v4 || v4 == 0) {
                    v6 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)(uint16_t)v5 << 3));
                    goto continue_b6;
                }
                sub_1407e4bf0(a1);
            }
            v6 = (struct s_140795e90_0 *)(*(uint32_u *)(a1->f0x78_64 + ((uint64_t)(uint16_t)v5 << 4)) + a1->f0x88_64);
        continue_b6:
            sub_140795e90(v6);
            v7 = v5 + 1;
            v8 = a1->f0x80_32;
            v9 = a1->f0xa8_32;
            v3 = v9;
            v4 = v8;
            v5 = v7;
        } while (v5 < (uint16_t)(v3 >= v4 ? v3 : v4));
    }
    v10 = (void *)a1 + 288;
    local_48 = (uint64_t)v10;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a1 + 304;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (a1->f0x148_32 == 0) {
        v11 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v11 = local_2c;
    }
    local_20 = (uint64_t)v10;
    local_18 = (uint64_t)v10;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v11 < 0) break;
        if (v11 >= *(int32_u *)(local_38 + 24)) break;
        sub_140795e90(*(uint64_u *)(*(uint64_u *)local_48 + (int64_t)v11 * 24 + 8));
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v11 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v12 = (struct s_140795fc0_33 *)local_18;
        sub_140516910(v12, v12->f0x8_32 - v12->f0x34_32, 1);
    }
    if ((int32_t)a1->f0xf8_32 < 1) {
        return;
    }
    v13 = 0;
    do {
        v14 = sub_1407d4950((int64_t)v13 * 176 + a1->f0xf0_64);
        if (v14 != 0) {
            sub_140795fc0(v14) /* likely */;
        }
        v15 = v13 + 1;
        v13 = v15;
    } while (v13 < (int32_t)a1->f0xf8_32);
    return;
}
