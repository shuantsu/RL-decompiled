/* sub_1411d2820 @ 0x1411d2820
 * 728 bytes, 30 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d283a __chkstk
 *   0x1411d28bc sub_1411f30a0
 *   0x1411d28c4 sub_1411f3b90
 *   0x1411d28e0 sub_1411f8690
 *   0x1411d28f7 sub_1411f7f10
 *   0x1411d292b EVP_MD_CTX_ctrl
 *   0x1411d29d1 sub_1411f30a0
 *   0x1411d29d9 sub_1411f3530
 *   0x1411d29e6 sub_1411d0870
 *   0x1411d29fe sub_141215420
 *   0x1411d2a20 sub_141215300
 *   0x1411d2a41 sub_1403cd120
 *   0x1411d2a4d sub_141218f20
 *   0x1411d2a63 sub_14121c040
 *   0x1411d2a77 sub_14121c040
 *   0x1411d2a8d sub_14121bcb0
 *   0x1411d2ac8 sub_1411f85e0
 *   0x1411d2ad8 __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f62858 "tls-data-size"
 * interface:
 *   signature: i32@rax sub_1411d2820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d2820_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411d2820_32 * */
    uint8_t _pad_0x10[152];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[1164];
    uint32_t f0x538_32;
    uint8_t _pad_0x53c[772];
    uint64_t f0x840_64; /* pointer */
    uint8_t _pad_0x848[16];
    uint64_t f0x858_64; /* struct s_1403cd120_0 * */
    uint8_t _pad_0x860[40];
    uint64_t f0x888_64; /* struct s_1403cd120_0 * */
    uint8_t _pad_0x890[4976];
    uint64_t f0x1c00_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2820_0) == 7176, "");

struct s_1411d2820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2820_1) == 48, "");

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d2820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411d2820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2820_32) == 200, "");

struct s_1411d2820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2820_33) == 97, "");

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d2820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2820_34) == 40, "");

struct s_1411d2820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2820_35) == 40, "");

struct s_141218f20_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d2820 sub_1411d2820 (728 bytes)
// likely: the result (heuristic)
int32_t sub_1411d2820(struct s_1411d2820_0 *a1, struct s_1411d2820_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    bool v2, v3;
    struct s_1403cd120_0 *v4, *v7;
    uint64_t v5, v8, v9, v10;
    int32_t v6;
    uint16_t v11, v12;
    struct s_1411d2820_34 *v13;
    struct s_1411d2820_35 *v14;
    void *v15;
    uint8_t v16;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint128_t local_b0;
    uint128_t local_a0;
    uint64_t local_90;
    uint8_t local_88[40];
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_4f;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c;

    __chkstk();
    v1 = a1->f0x538_32;
    local_e8 = a3;
    local_f8 = 0;
    v2 = a4 != 0;
    v3 = a4 == 0;
    *(uint32_u *)local_60 = (v3 ? (uint32_t)4 : 8) & v1;
    if (v3) {
        v4 = (struct s_1403cd120_0 *)a1->f0x858_64;
    } else {
        v4 = (struct s_1403cd120_0 *)a1->f0x888_64;
    }
    v5 = (v3 ? (uint32_t)7144 : 7152) + (uint64_t)a1;
    v6 = (uint32_t)sub_1411f3b90(sub_1411f30a0(v4));
    if (v6 > -1) {
        local_f0 = v6;
        if ((((uint32_t)v2 + 1) & v1) != 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_1403cd120_0 *)sub_1411f8690();
            if (v7 == NULL) {
                sub_1411f85e0(v7);
                return local_f8;
            }
            if ((uint32_t)sub_1411f7f10(v7, v4) == 0) {
                sub_1411f85e0(v7);
                return local_f8;
            }
            v4 = v7;
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0 && *(uint32_u *)local_60 != 0) {
            if ((int32_t)EVP_MD_CTX_ctrl(v4, 4, 0, v5) < 1) {
                sub_1411f85e0(v7);
                return local_f8;
            }
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
            v8 = *(uint64_u *)v5;
        } else {
            v9 = a1->f0x1c00_64;
            v10 = v3 ? v9 : v9 + 2;
            *(uint8_t *)local_60 = *(uint8_t *)(v10 + 1);
            *(uint8_t *)&local_60[1] = *(uint8_t *)v10;
            *(uint32_u *)&local_60[2] = *(uint32_u *)(v5 + 2);
            *(uint16_u *)&local_60[6] = *(uint16_u *)(v5 + 6);
            v8 = *(uint64_u *)local_60;
        }
        v11 = a1->f0x0_32;
        local_58 = v8;
        local_50 = a2->f0x4_8;
        local_4f = (uint8_t)(v11 >> 8);
        local_4e = v11;
        v12 = a2->f0x8_64;
        local_4c = v12;
        local_4d = (uint8_t)(v12 >> 8);
        if (!v2 && (a1->f0xa8_32 & 0x100) == 0) {
            if ((uint32_t)sub_1411f3530(sub_1411f30a0(a1->f0x840_64)) == 2) {
                if ((uint8_t)sub_1411d0870(v4) != 0) {
                    v13 = (struct s_1411d2820_34 *)sub_141215420(local_88, "tls-data-size", (void *)a2 + 16);
                    local_d8 = *(uint128_u *)v13;
                    local_c8 = *(uint128_u *)((void *)v13 + 16);
                    local_b8 = v13->f0x20_64;
                    v14 = (struct s_1411d2820_35 *)sub_141215300(local_88);
                    local_b0 = *(uint128_u *)v14;
                    local_a0 = *(uint128_u *)((void *)v14 + 16);
                    local_90 = v14->f0x20_64;
                    if ((uint32_t)sub_141218f20(sub_1403cd120(v4), &local_d8) == 0) {
                        sub_1411f85e0(v7);
                        return local_f8;
                    }
                }
            }
        }
        if ((int32_t)sub_14121c040(v4, &local_58, 13) /* likely */ < 1) {
            sub_1411f85e0(v7);
            return local_f8;
        }
        if ((int32_t)sub_14121c040(v4, a2->f0x28_64, a2->f0x8_64) /* likely */ < 1) {
            sub_1411f85e0(v7);
            return local_f8;
        }
        if ((int32_t)sub_14121bcb0(v4, local_e8, &local_f0) < 1) {
            sub_1411f85e0(v7);
            return local_f8;
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
            v15 = (void *)(v5 + 7);
            do {
                v16 = *(uint8_t *)v15;
                *(uint8_t *)v15 = v16 + 1;
                if (v16 != 255) break;
                v15 = v15 - 1;
            } while ((int64_t)((uint64_t)v15 - v5) > -1);
        }
        local_f8 = 1;
        sub_1411f85e0(v7);
        return local_f8;
    }
    return 0;
}
