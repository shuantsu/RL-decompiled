/* sub_140b65b90 @ 0x140b65b90
 * 643 bytes, 44 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b65c33 _wcsicmp (import)
 *   0x140b65c47 _wcsicmp (import)
 *   0x140b65cbe sub_140324820
 *   0x140b65cd1 __security_check_cookie
 *   0x140b65d4e sub_140534d20
 *   0x140b65d9f sub_14038f780
 *   0x140b65dbd sub_140324820
 *   0x140b65dfc sub_14038f780
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 * interface:
 *   signature: i32@rax sub_140b65b90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b65b90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b65b90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65b90_1) == 66, "");

struct s_140b65b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65b90_0) == 156, "");

// 0x140b65b90 sub_140b65b90 (643 bytes)
// likely: the result (heuristic)
int32_t sub_140b65b90(struct s_140b65b90_0 *a1, struct s_140b65b90_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v6, v9, v13, v17, v18, v21, v23, v27, v28, v31, v33;
    int32_t v2, v22, v26, v32;
    uint8_t v5, v25, v30;
    bool v7, v10, v11, v12, v14, v15;
    uint32_t v8;
    void *v16, *v19, *v20, *v24, *v29;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if ((int32_t)a1->f0x98_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x90_64 + v1;
            v5 = *(uint8_t *)(v4 + 64);
            if (v5 != a2->f0x40_8 || *(uint8_t *)(v4 + 65) != a2->f0x41_8) goto continue_b24;
            if (v5 == 2 || v5 == 3) {
                if (*(uint64_u *)v4 == 0 || a2->f0x0_64 == 0) {
                    v6 = *(uint64_u *)(v4 + 8);
                    if (v6 == 0) {
                        v7 = *(uint64_u *)v4 == a2->f0x0_64;
                        v8 = v7;
                    } else {
                        v9 = a2->f0x8_64;
                        if (v9 == 0) {
                            v10 = *(uint64_u *)v4 == a2->f0x0_64;
                            v8 = v10;
                        } else if (v6 != v9 || *(uint64_u *)(v4 + 16) != a2->f0x10_64) {
                            v8 = 0;
                        } else {
                            v8 = 1;
                        }
                    }
                } else {
                    v11 = *(uint64_u *)v4 == a2->f0x0_64;
                    v8 = v11;
                }
            } else if (v5 != 11) {
                v12 = *(uint64_u *)v4 == a2->f0x0_64;
                v8 = v12;
            } else {
                if (a2->f0x38_32 == 0) {
                    v13 = (uint64_t)&g_141a682c0;
                } else {
                    v13 = a2->f0x30_64;
                }
                if (*(uint32_u *)(v4 + 56) == 0) {
                    v14 = (uint32_t)_wcsicmp(&g_141a682c0, v13) /* likely */ == 0;
                    v8 = v14;
                } else {
                    v15 = (uint32_t)_wcsicmp(*(uint64_u *)(v4 + 48), v13) /* likely */ == 0;
                    v8 = v15;
                }
            }
            if (v8 == 0) goto continue_b24;
            v16 = (void *)a1->f0x90_64;
            v17 = (int64_t)v2 * 136;
            v18 = v17 + (uint64_t)v16;
            if (*(int32_u *)(v18 + 112) >= 1) {
                v19 = v16 + v3 * 136;
                v20 = *(ptr_u *)(v19 + 104);
                v21 = 0;
                v22 = 0;
                do {
                    if (*(uint32_u *)(v20 + v21) != a3) goto continue_140b65d2a;
                    v23 = *(uint64_u *)(v18 + 104) + (int64_t)v22 * 24;
                    v24 = (void *)(v23 + 8);
                    v25 = *(uint8_t *)v24;
                    if (v25 == 4 || v25 == 6) {
                        sub_14038f780();
                    }
                    *(uint64_u *)(v23 + 16) = 0;
                    *(uint8_t *)v24 = 1;
                    *(uint32_u *)(v23 + 12) = a4;
                    a2->f0x38_64 = 0;
                    goto L_b37;
                continue_140b65d2a:
                    v26 = v22 + 1;
                    v21 = v21 + 24;
                    v22 = v26;
                } while (v22 < *(int32_u *)(v19 + 112));
            }
            v27 = (int64_t)(int32_t)sub_140534d20(v16 + (v17 + 104), 1) * 24;
            *(uint32_u *)(v27 + *(uint64_u *)(v17 + a1->f0x90_64 + 104)) = a3;
            v28 = *(uint64_u *)(v17 + a1->f0x90_64 + 104) + v27;
            v29 = (void *)(v28 + 8);
            v30 = *(uint8_t *)v29;
            if (v30 == 4 || v30 == 6) {
                sub_14038f780();
            }
            *(uint64_u *)(v28 + 16) = 0;
            *(uint8_t *)v29 = 1;
            *(uint32_u *)(v28 + 12) = a4;
            a2->f0x38_64 = 0;
        L_b37:
            v31 = a2->f0x30_64;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                a2->f0x30_64 = 0;
            }
            return 1;
        continue_b24:
            v32 = v2 + 1;
            v1 = v1 + 136;
            v2 = v32;
            v3 = v3 + 1;
        } while (v2 < (int32_t)a1->f0x98_32);
    }
    a2->f0x38_64 = 0;
    v33 = a2->f0x30_64;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 0;
}
