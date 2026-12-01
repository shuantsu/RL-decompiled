/* sub_1416e7b90 @ 0x1416e7b90
 * 583 bytes, 29 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e7bb0 sub_1416ea6c0
 *   0x1416e7bdf (indirect)
 *   0x1416e7c0b sub_1416f8f50
 *   0x1416e7c40 sub_1416e8fe0
 *   0x1416e7c4f (indirect)
 *   0x1416e7c68 (indirect)
 *   0x1416e7cbc (indirect)
 *   0x1416e7cfb sub_1416f06d0
 *   0x1416e7d2c sub_1416e8fe0
 *   0x1416e7d53 (indirect)
 *   0x1416e7d80 sub_1416f06d0
 *   0x1416e7db1 sub_1416e8fe0
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060da8 "Unix socket path too long: '%s'"
 *   0x142060dc8 "Couldn't resolve host '%s'"
 *   0x142060de8 "Couldn't resolve proxy '%s'"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i32@rax sub_1416e7b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e7b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[112];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[152];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[609];
    uint8_t f0x3ed_8;
    uint8_t _pad_0x3ee[1];
    uint8_t f0x3ef_8;
    uint8_t f0x3f0_8;
    uint8_t f0x3f1_8;
    uint8_t _pad_0x3f2[1];
    uint8_t f0x3f3_8;
    uint8_t _pad_0x3f4[1220];
    uint64_t f0x8b8_64; /* pointer */
    uint8_t f0x8c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7b90_1) == 2241, "");

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e7b90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7b90_32) == 20, "");

// 0x1416e7b90 sub_1416e7b90 (583 bytes)
// likely: the result (heuristic)
int32_t sub_1416e7b90(struct s_1416e8fe0_0 *a1, struct s_1416e7b90_1 *a2, void *a3)
{
    uint64_t v1, v3, v7, v9, v12, v14;
    void *v2, *v4, *v10;
    uint32_t v5, v6, v8, v11;
    uint8_t v13;
    struct s_1416e7b90_32 *v15;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1416ea6c0(a1, 0, 1);
    if (a2->f0x3ed_8 == 0) {
        v2 = (void *)a2->f0x8b8_64;
        if (v2 == NULL) {
            if (a2->f0x3f1_8 != 0) {
                v3 = (a2->f0x3f3_8 != 0 ? (uint32_t)272 : 328) + (uint64_t)a2;
                v4 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(*(uint64_u *)(v3 + 16)) /* likely */;
                a2->f0xe0_64 = (uint64_t)v4;
                if (v4 == NULL) {
                    return 27;
                }
                v5 = (uint32_t)sub_1416f06d0(a2, v4, a2->f0x180_32, &shadow_3, v1);
                if (v5 != 1) {
                    if (v5 == -2) {
                        v6 = 28;
                        a2->f0x68_64 = shadow_3;
                        return v6;
                    }
                    if (shadow_3 != 0) {
                        v6 = 0;
                        a2->f0x68_64 = shadow_3;
                        return v6;
                    }
                    sub_1416e8fe0(a1, "Couldn't resolve proxy '%s'", *(uint64_u *)(v3 + 24)) /* likely */;
                    v6 = 5;
                    a2->f0x68_64 = shadow_3;
                    return v6;
                }
            } else {
                v7 = a2->f0x3ef_8 != 0 ? (uint32_t)240 : 192;
                if (a2->f0x3f0_8 == 0) {
                    v8 = a2->f0x184_32;
                } else {
                    v8 = a2->f0x188_32;
                }
                a2->f0x180_32 = v8;
                v9 = v7 + (uint64_t)a2;
                v10 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(*(uint64_u *)(v9 + 16)) /* likely */;
                a2->f0xe0_64 = (uint64_t)v10;
                if (v10 == NULL) {
                    return 27;
                }
                v11 = (uint32_t)sub_1416f06d0(a2, v10, a2->f0x180_32, &shadow_3, v1);
                if (v11 != 1) {
                    if (v11 == -2) {
                        v6 = 28;
                        a2->f0x68_64 = shadow_3;
                        return v6;
                    }
                    if (shadow_3 != 0) {
                        v6 = 0;
                        a2->f0x68_64 = shadow_3;
                        return v6;
                    }
                    sub_1416e8fe0(a1, "Couldn't resolve host '%s'", *(uint64_u *)(v9 + 24)) /* likely */;
                    v6 = 6;
                    a2->f0x68_64 = shadow_3;
                    return v6;
                }
            }
            *(uint8_t *)a3 = 1;
            v6 = 0;
        } else {
            v12 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 24) /* likely */;
            shadow_3 = v12;
            if (v12 != 0) {
                v13 = a2->f0x8c0_8;
                shadow_1 = 0;
                v14 = sub_1416f8f50(v2, &shadow_1, v13);
                *(uint64_u *)shadow_3 = v14;
                v15 = (struct s_1416e7b90_32 *)shadow_3;
                if (v15->f0x0_64 == 0) {
                    if (shadow_1 == 0) {
                        ((fn_t)*(uint64_u *)&g_1423a8758)(v15) /* likely */;
                        shadow_3 = 0;
                        v6 = 27;
                    } else {
                        sub_1416e8fe0(a1, "Unix socket path too long: '%s'", v2) /* likely */;
                        ((fn_t)*(uint64_u *)&g_1423a8758)(shadow_3) /* likely */;
                        shadow_3 = 0;
                        v6 = 6;
                    }
                } else {
                    v15->f0x10_32 = v15->f0x10_32 + 1;
                    v6 = 0;
                }
            } else {
                v6 = v12 + 27;
            }
        }
        a2->f0x68_64 = shadow_3;
    } else {
        *(uint8_t *)a3 = 0;
        v6 = 0;
    }
    return v6;
}
