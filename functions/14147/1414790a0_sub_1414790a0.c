/* sub_1414790a0 @ 0x1414790a0
 * 474 bytes, 30 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147919d sub_14147a220
 *   0x1414791e9 sub_141477a40
 *   0x1414791f9 sub_1414770e0
 *   0x14147920d sub_14135f720
 *   0x14147921b sub_14135f700
 *   0x141479262 sub_14135f720
 *   0x141479270 sub_14135f700
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414790a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414790a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414790a0_0) == 16, "");

struct s_1414790a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414790a0_32) == 29, "");

struct s_1414790a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414790a0_33) == 14, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414790a0 sub_1414790a0 (474 bytes)
// likely: the result (heuristic)
void *sub_1414790a0(struct s_1414790a0_0 *a1)
{
    uint64_t v1, v2, v5, v7;
    struct s_1414790a0_32 *v3;
    uint8_t v4;
    bool v6;
    uint32_t v8, v13, v14, v15;
    struct s_1414790a0_33 *v9;
    struct s_14135f720_0 *v10;
    struct s_14135f700_0 *v11, *v12;
    struct s_14135f720_0 *v16;
    struct s_14135f700_0 *v17;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[8];

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        v4 = v3->f0x0_32 >> 31;
        v5 = (v4 != 0 ? (uint64_t)30 : 42) + (uint64_t)v3;
        v6 = v4 == 0;
        if (v6) {
            v7 = v3->f0x4_32;
        } else {
            v7 = v3->f0x1c_8;
        }
        if (v6) {
            v8 = v3->f0x4_32;
        } else {
            v8 = v3->f0x1c_8;
        }
        local_88 = 0xffffffffffffffff;
        local_80 = 0;
        local_78 = 0xffffffffffffffff;
        local_70 = 0;
        local_b8 = v5;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        local_b0 = v5 + ((uint64_t)v8 << 3);
        local_50 = 0;
        local_90 = 0;
        local_98 = 0;
        local_48 = 0;
        local_40 = 0;
        *(uint128_u *)local_38 = 0;
        *(uint64_u *)local_28 = 0;
        local_a8 = (v5 + (v7 << 3) + 7) & 0xfffffffffffffff8;
        for (;;) {
            sub_14147a220(&local_b8);
            v9 = (struct s_1414790a0_33 *)local_b8;
            if (v9 == NULL || (uint64_t)v9 >= local_b0) break;
            if (((uint8_t)(v9->f0x6_16 >> 13) & 1) != 0) {
                v10 = *(ptr_u *)&local_38[8];
                v11 = *(ptr_u *)local_38;
                if (v10 == NULL) {
                    v12 = v11;
                } else {
                    sub_14135f720(v10);
                    v12 = *(ptr_u *)local_38;
                }
                if (v12 != NULL) {
                    sub_14135f700(v12);
                }
                return (void *)v11;
            }
            v13 = *(uint32_u *)&local_28[4];
            if (v13 != 0) {
                v14 = v13;
            } else {
                v15 = (uint32_t)v9->f0x4_16 >> 12;
                *(uint32_u *)&local_28[4] = v15;
                v14 = v15;
            }
            local_b8 = (uint64_t)v9 + 8;
            if ((v9->f0xc_16 & 0xf000) == 0 || v14 == 0) continue;
            if ((uint8_t)sub_141477a40(local_a0) == 0) {
                sub_1414770e0(local_a0, *(uint32_u *)&local_28[4]);
                *(uint32_u *)&local_28[4] = 0;
            }
        }
        v16 = *(ptr_u *)&local_38[8];
        if (v16 != NULL) {
            sub_14135f720(v16);
        }
        v17 = *(ptr_u *)local_38;
        if (v17 != NULL) {
            sub_14135f700(v17);
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    return NULL;
}
