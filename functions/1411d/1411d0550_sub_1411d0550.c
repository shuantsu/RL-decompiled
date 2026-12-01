/* sub_1411d0550 @ 0x1411d0550
 * 795 bytes, 28 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d0560 __chkstk
 *   0x1411d05ce sub_1411f30a0
 *   0x1411d05d6 sub_1411f3b90
 *   0x1411d060b sub_1411f30a0
 *   0x1411d0613 sub_1411f3530
 *   0x1411d0624 sub_1411d0870
 *   0x1411d0641 memcpy (import)
 *   0x1411d0658 memcpy (import)
 *   0x1411d0688 sub_1411f30a0
 *   0x1411d06c8 sub_14122cd20
 *   0x1411d06da sub_1411f8690
 *   0x1411d0709 EVP_MD_CTX_copy_ex
 *   0x1411d0721 sub_1411f7dd0
 *   0x1411d073b sub_1411f7dd0
 *   0x1411d0754 sub_1411f7dd0
 *   0x1411d076f sub_1411f7dd0
 *   0x1411d0788 sub_1411f7dd0
 *   0x1411d07a0 sub_1411f7dd0
 *   0x1411d07b6 sub_1411f7bf0
 *   0x1411d07c5 EVP_MD_CTX_copy_ex
 *   0x1411d07d9 sub_1411f7dd0
 *   0x1411d07ef sub_1411f7dd0
 *   0x1411d0803 sub_1411f7dd0
 *   0x1411d0817 sub_1411f7bf0
 *   0x1411d0823 sub_1411f85e0
 *   0x1411d082b sub_1411a9600
 *   0x1411d083a sub_1411f85e0
 *   0x1411d0854 __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f62760 "666666666666666666666666666666666666666666666666\\\\\\\\\\\\\\\\\\\\\\\\..."
 *   0x141f62790 "\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\ssl\\record\\s..."
 * interface:
 *   signature: i32@rax sub_1411d0550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d0550_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0550_1) == 48, "");

struct s_1411d0550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2112];
    uint64_t f0x840_64; /* pointer */
    uint8_t _pad_0x848[16];
    uint64_t f0x858_64; /* struct s_1411f7f50_1 * */
    uint8_t _pad_0x860[40];
    uint64_t f0x888_64; /* struct s_1411f7f50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0550_0) == 2192, "");

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d0550 sub_1411d0550 (795 bytes)
// likely: the result (heuristic)
int32_t sub_1411d0550(struct s_1411d0550_0 *a1, struct s_1411d0550_1 *a2, void *a3, uint32_t a4)
{
    bool v1;
    struct s_1411f7f50_1 *v2;
    void *v3, *v4;
    int32_t v5;
    uint128_t v6;
    uint64_t v7, v8, v9, v10;
    struct s_1411f3bf0_0 *v11;
    struct s_1411f7bf0_0 *v12;
    uint8_t local_108[80];
    uint8_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[80];

    __chkstk();
    v1 = a4 == 0;
    if (v1) {
        v2 = (struct s_1411f7f50_1 *)a1->f0x858_64;
    } else {
        v2 = (struct s_1411f7f50_1 *)a1->f0x888_64;
    }
    v3 = (void *)a1 + (v1 ? (uint32_t)7144 : 7152);
    v4 = (void *)a1 + (v1 ? (uint32_t)184 : 256);
    v5 = (uint32_t)sub_1411f3b90(sub_1411f30a0(v2));
    if (v5 < 0) {
        return 0;
    }
    local_b0 = v5;
    v6 = 48 / (uint128_t)(uint64_t)v5;
    if ((uint128_t)(uint64_t)v6 != v6) __trap("de");
    v7 = (uint64_t)v6 * v5;
    if (a4 == 0) {
        if ((uint32_t)sub_1411f3530(sub_1411f30a0(a1->f0x840_64)) == 2) {
            if ((uint8_t)sub_1411d0870(v2) != 0) {
                v8 = local_b0;
                memcpy(local_98, v4, v8) /* likely */;
                memcpy(local_98 + v8, "666666666666666666666666666666666666666666666666\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\ssl\\record\\ssl3_record.c", v7) /* likely */;
                v9 = a2->f0x8_64;
                v10 = (uint64_t)local_108 + (v8 + v7);
                *(uint64_u *)(v10 + 112) = *(uint64_u *)v3;
                *(uint8_t *)(v10 + 120) = a2->f0x4_8;
                *(uint8_t *)(v10 + 121) = (uint8_t)(v9 >> 8);
                *(uint8_t *)(v10 + 122) = v9;
                v11 = (struct s_1411f3bf0_0 *)sub_1411f30a0(v2);
                if ((int32_t)sub_14122cd20(v11, a3, &local_b0, local_98, a2->f0x28_64, v9, a2->f0x10_64, v4, local_b0, 1) > 0) {
                    sub_1411a9600(v3);
                    return 1;
                }
                return 0;
            }
        }
    }
    v12 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v12 == NULL) {
        return 0;
    }
    local_b8 = a2->f0x4_8;
    *(uint8_t *)a3 = a2->f0x9_8;
    *(uint8_t *)(a3 + 1) = a2->f0x8_8;
    if ((int32_t)EVP_MD_CTX_copy_ex(v12, v2) < 1) {
        sub_1411f85e0(v12);
        return 0;
    }
    if ((int32_t)sub_1411f7dd0(v12, v4, local_b0) < 1) {
        sub_1411f85e0(v12);
        return 0;
    }
    if ((int32_t)sub_1411f7dd0(v12, "666666666666666666666666666666666666666666666666\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\ssl\\record\\ssl3_record.c", v7) < 1) {
        sub_1411f85e0(v12);
        return 0;
    }
    if ((int32_t)sub_1411f7dd0(v12, v3, 8) < 1) {
        sub_1411f85e0(v12);
        return 0;
    }
    if ((int32_t)sub_1411f7dd0(v12, &local_b8, 1) < 1) {
        sub_1411f85e0(v12);
        return 0;
    }
    if ((int32_t)sub_1411f7dd0(v12, a3, 2) < 1) {
        sub_1411f85e0(v12);
        return 0;
    }
    if ((int32_t)sub_1411f7dd0(v12, a2->f0x28_64, a2->f0x8_64) < 1) {
        sub_1411f85e0(v12);
        return 0;
    }
    if ((int32_t)sub_1411f7bf0(v12, a3, 0) >= 1) {
        if ((int32_t)EVP_MD_CTX_copy_ex(v12, v2) >= 1) {
            if ((int32_t)sub_1411f7dd0(v12, v4, local_b0) >= 1) {
                if ((int32_t)sub_1411f7dd0(v12, "\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\ssl\\record\\ssl3_record.c", v7) >= 1) {
                    if ((int32_t)sub_1411f7dd0(v12, a3, local_b0) >= 1) {
                        if ((int32_t)sub_1411f7bf0(v12, a3, local_a8) >= 1) {
                            sub_1411f85e0(v12);
                            sub_1411a9600(v3);
                            return 1;
                        }
                    }
                }
            }
        }
    }
    sub_1411f85e0(v12);
    return 0;
}
