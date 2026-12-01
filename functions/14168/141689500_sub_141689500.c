/* sub_141689500 @ 0x141689500
 * 890 bytes, 42 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141689532 (indirect)
 *   0x141689560 (indirect)
 *   0x1416895ac (indirect)
 *   0x1416895e4 (indirect)
 *   0x1416895fb (indirect)
 *   0x141689687 (indirect)
 *   0x1416896e2 (indirect)
 *   0x141689703 (indirect)
 *   0x141689718 (indirect)
 *   0x141689786 (indirect)
 *   0x141689791 sub_14168b0b0
 *   0x14168982e (indirect)
 *   0x141689864 __security_check_cookie
 * structure: 21 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141689500(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141689500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689500_0) == 48, "");

struct s_141689500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689500_32) == 17, "");

// 0x141689500 sub_141689500 (890 bytes)
// likely: the result (heuristic)
uint64_t sub_141689500(struct s_141689500_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v12, *v20, *v23, *v27, *v32;
    uint64_t v3, v5, v8, v11, v14, v31, v33, v41;
    uint32_t v6, v13, v17, v22, v26, v42;
    uint8_t v9, v15, v18, v30;
    int32_t v10, v19, v21, v25, v28;
    int64_t v16, v24;
    struct s_141689500_32 *v29;
    uint128_t v34, v35, v36, v37, v38, v39, v40;
    uint8_t local_178[32];
    uint32_t local_158;
    uint8_t local_150[16];
    uint8_t local_140;
    uint8_t local_138[256];

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)v1;
    } else {
        v5 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        v4 = *(ptr_u *)v1;
        v3 = *(uint64_u *)v2;
    }
    v6 = (uint32_t)*(uint8_t *)v4 << 8;
    if (v3 != 1) {
        v7 = v4 + 1;
        v8 = v3 - 1;
    } else {
        v5 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        v7 = *(ptr_u *)v1;
        v8 = *(uint64_u *)v2;
    }
    v9 = *(uint8_t *)v7;
    v10 = v6 - 2 + v9;
    v11 = v8 - 1;
    v12 = v7 + 1;
    if (v10 >= 17) {
        v13 = v10;
        for (;;) {
            if (v11 == 0) {
                v14 = VTCALL(v1, 3)(a1) /* likely */;
                if ((uint8_t)v14 == 0) break;
                v12 = *(ptr_u *)v1;
                v11 = *(uint64_u *)v2;
            }
            v15 = *(uint8_t *)v12;
            *(uint32_u *)(a1->f0x0_64 + 40) = 82;
            *(uint32_u *)(a1->f0x0_64 + 44) = v15;
            VCALL(a1, 1)(a1, 1) /* likely */;
            *(uint8_t *)local_150 = 0;
            v11 = v11 - 1;
            v12 = v12 + 1;
            v16 = 1;
            v17 = 0;
            do {
                if (v11 != 0) goto continue_b14;
                v14 = VTCALL(v1, 3)(a1) /* likely */;
                if ((uint8_t)v14 == 0) {
                    return (v14 & 0xffffffffffffff00) | 0;
                }
                v12 = *(ptr_u *)v1;
                v11 = *(uint64_u *)v2;
            continue_b14:
                v18 = *(uint8_t *)v12;
                v11 = v11 - 1;
                *(uint8_t *)(local_178 + v16 + 40) = v18;
                v12 = v12 + 1;
                v16 = v16 + 1;
                v19 = v17 + v18;
                v17 = v19;
            } while (v16 < 17);
            v20 = (void *)a1->f0x0_64;
            v21 = v13 - 17;
            v22 = *(uint8_t *)&local_150[1];
            local_158 = v21;
            *(uint32_u *)(v20 + 44) = v22;
            *(uint32_u *)(v20 + 48) = *(uint8_t *)&local_150[2];
            *(uint32_u *)(v20 + 52) = *(uint8_t *)&local_150[3];
            *(uint32_u *)(v20 + 56) = *(uint8_t *)&local_150[4];
            *(uint32_u *)(v20 + 60) = *(uint8_t *)&local_150[5];
            *(uint32_u *)(v20 + 64) = *(uint8_t *)&local_150[6];
            *(uint32_u *)(v20 + 68) = *(uint8_t *)&local_150[7];
            *(uint32_u *)(v20 + 72) = *(uint8_t *)&local_150[8];
            *(uint32_u *)(a1->f0x0_64 + 40) = 88;
            VCALL(a1, 1)(a1, 2) /* likely */;
            v23 = (void *)a1->f0x0_64;
            *(uint32_u *)(v23 + 44) = *(uint8_t *)&local_150[9];
            *(uint32_u *)(v23 + 48) = *(uint8_t *)&local_150[10];
            *(uint32_u *)(v23 + 52) = *(uint8_t *)&local_150[11];
            *(uint32_u *)(v23 + 56) = *(uint8_t *)&local_150[12];
            *(uint32_u *)(v23 + 60) = *(uint8_t *)&local_150[13];
            *(uint32_u *)(v23 + 64) = *(uint8_t *)&local_150[14];
            *(uint32_u *)(v23 + 68) = *(uint8_t *)&local_150[15];
            *(uint32_u *)(v23 + 72) = local_140;
            *(uint32_u *)(a1->f0x0_64 + 40) = 88;
            VCALL(a1, 1)(a1, 2) /* likely */;
            if (v19 > 256 || v19 > v21) {
                *(uint32_u *)(a1->f0x0_64 + 40) = 9;
                VCALL(a1, 0)(a1) /* likely */;
            }
            if (v19 >= 1) {
                v24 = 0;
                do {
                    if (v11 != 0) goto continue_b23;
                    v14 = VTCALL(v1, 3)(a1) /* likely */;
                    if ((uint8_t)v14 == 0) {
                        return (v14 & 0xffffffffffffff00) | 0;
                    }
                    v12 = *(ptr_u *)v1;
                    v11 = *(uint64_u *)v2;
                continue_b23:
                    v11 = v11 - 1;
                    *(uint8_t *)(local_178 + v24 + 64) = *(uint8_t *)v12;
                    v12 = v12 + 1;
                    v24 = v24 + 1;
                } while (v24 < v19);
            }
            v25 = local_158 - v19;
            if ((v15 & 0x10) == 0) {
                v26 = v15;
                v27 = (void *)a1 + 216 + ((uint64_t)v15 << 3);
            } else {
                v28 = (uint32_t)v15 - 16;
                v26 = v28;
                v27 = (void *)a1 + (((int64_t)v28 + 31) << 3);
            }
            if (v26 >= 4) {
                *(uint32_u *)(a1->f0x0_64 + 40) = 31;
                *(uint32_u *)(a1->f0x0_64 + 44) = v26;
                VCALL(a1, 0)(a1) /* likely */;
            }
            if (*(uint64_u *)v27 == 0) {
                *(uint64_u *)v27 = sub_14168b0b0(a1);
            }
            v29 = *(ptr_u *)v27;
            v30 = local_140;
            *(uint128_u *)v29 = *(uint128_u *)local_150;
            v29->f0x10_8 = v30;
            v31 = (uint64_t)local_138;
            v32 = (void *)(*(uint64_u *)v27 + 17);
            v33 = 2;
            do {
                v34 = *(uint128_u *)(v31 + 16);
                *(uint128_u *)v32 = *(uint128_u *)v31;
                v35 = *(uint128_u *)(v31 + 32);
                *(uint128_u *)(v32 + 16) = v34;
                v36 = *(uint128_u *)(v31 + 48);
                *(uint128_u *)(v32 + 32) = v35;
                v37 = *(uint128_u *)(v31 + 64);
                *(uint128_u *)(v32 + 48) = v36;
                v38 = *(uint128_u *)(v31 + 80);
                *(uint128_u *)(v32 + 64) = v37;
                v39 = *(uint128_u *)(v31 + 96);
                *(uint128_u *)(v32 + 80) = v38;
                v40 = *(uint128_u *)(v31 + 112);
                *(uint128_u *)(v32 + 96) = v39;
                v41 = (uint64_t)v32 + 128;
                *(uint128_u *)(v32 + 112) = v40;
                v31 = v31 + 128;
                v32 = (void *)v41;
                v33 = v33 - 1;
            } while (v33 != 0);
            if (v25 <= 16) {
                v42 = v25;
                goto L_b34;
            }
            v13 = v25;
        }
        return (v14 & 0xffffffffffffff00) | 0;
    }
    v42 = v10;
    v41 = v9;
L_b34:
    if (v42 != 0) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 12;
        v41 = VCALL(a1, 0)(a1) /* likely */;
    }
    *(ptr_u *)v1 = v12;
    *(uint64_u *)v2 = v11;
    return (v41 & 0xffffffffffffff00) | 1;
}
