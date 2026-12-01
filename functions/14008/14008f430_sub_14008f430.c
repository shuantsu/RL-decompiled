/* sub_14008f430 @ 0x14008f430
 * 929 bytes, 45 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008f7e0, unwind sub_14008f870, unwind sub_14008f900, unwind sub_14008f930
 * calls:
 *   0x14008f48b (indirect)
 *   0x14008f49a sub_1400d75f0
 *   0x14008f4ac (indirect)
 *   0x14008f4ba sub_140092130
 *   0x14008f4d4 sub_1400d7b90
 *   0x14008f4fc sub_140092130
 *   0x14008f523 memcpy (import)
 *   0x14008f5a4 free (import)
 *   0x14008f5ef (indirect)
 *   0x14008f681 free (import)
 *   0x14008f6b7 sub_1400c63a0
 *   0x14008f707 (indirect)
 *   0x14008f737 sub_14008e710
 *   0x14008f7af class_141c3bf80::class_141c3bf80 (2)
 *   0x14008f7ca _CxxThrowException (import)
 * structure: 22 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141fff5b8 ": invalid ciphertext"
 * globals:
 *   0x141ffeeb0 g_141ffeeb0 stored
 *   0x1421fc368 g_1421fc368 arg
 *   0x14251bc60 g_14251bc60 stored
 * interface:
 *   signature: i64@rax sub_14008f430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008ebe0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14008f430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_14008f430_32 * */
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[80];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008f430_0) == 200, "");

struct s_14008f430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008f430_32) == 16, "");

// 0x14008f430 sub_14008f430 (929 bytes)
// likely: the result (heuristic)
uint64_t sub_14008f430(struct s_14008f430_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v29, v30, v31, v32, v34;
    struct s_14008f430_32 *v3, *v16;
    void *v10, *v15, *v17, *v28, *v33;
    uint128_t v25;
    uint64_t local_d8;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a1->f0x28_32;
    if (v1 == 0) {
        a1->f0x20_64 = 0;
        VCALL(&a1->f0x48_64, 6)((void *)a1 + 72, a2, a3, 0, 1) /* likely */;
        if (a4 == 0) {
            return 0;
        }
        v2 = sub_1400d75f0((void *)a1 + 72);
        v3 = (struct s_14008f430_32 *)a1->f0x38_64;
        v4 = VCALL(v3, 1)(v3, v2) /* likely */;
        if (v2 == 0) {
            v5 = 0;
        } else {
            v5 = sub_140092130(v2) /* likely */;
        }
        local_58 = v5;
        local_50 = v2;
        sub_1400d7b90((void *)a1 + 72, v5, v2);
        v6 = a1->f0xa8_64;
        v7 = a1->f0xb0_64;
        if (v6 != v4) {
            if (v4 == 0) {
                v8 = 0;
            } else {
                v8 = sub_140092130(v4) /* likely */;
                v9 = v6 <= v4 ? v6 : v4;
                if (v9 != 0 && v7 != 0 && v8 != 0) {
                    memcpy(v8, v7, v9) /* likely */;
                    if (v6 != 0) goto L_b17;
                    goto L_b24;
                }
            }
            if (v6 != 0) {
            L_b17:
                v10 = (void *)(v7 + v6);
                v11 = v6 & 7;
                if (v11 == 0) {
                    v12 = v6;
                } else {
                    v13 = 0;
                    do {
                        v10 = v10 - 1;
                        *(uint8_t *)v10 = 0;
                        v13 = v13 + 1;
                    } while (v11 != v13);
                    v12 = v6 - v13;
                }
                if (v6 - 1 >= 7) {
                    v14 = 0;
                    do {
                        v15 = v10 + v14;
                        *(uint8_t *)(v15 - 1) = 0;
                        *(uint8_t *)(v15 - 2) = 0;
                        *(uint8_t *)(v15 - 3) = 0;
                        *(uint8_t *)(v15 - 4) = 0;
                        *(uint8_t *)(v15 - 5) = 0;
                        *(uint8_t *)(v15 - 6) = 0;
                        *(uint8_t *)(v15 - 7) = 0;
                        *(uint8_t *)(v15 - 8) = 0;
                        v14 = v14 - 8;
                    } while (-v12 != v14);
                }
            }
        L_b24:
            free(v7) /* likely */;
            v7 = v8;
        }
        a1->f0xb0_64 = v7;
        a1->f0xa8_64 = v4;
        a1->f0xa0_64 = 0xffffffffffffffff;
        v16 = (struct s_14008f430_32 *)a1->f0x38_64;
        VCALL(v16, 6)(v16, &local_98, a1->f0x30_64, local_58, local_50, v7, a1->f0x40_64) /* likely */;
        *(uint128_u *)&a1->f0xb8_8 = local_98;
        if (a1->f0xb8_8 == 0) {
            v17 = (void *)(a1->f0x38_64 + 8);
            VCALL(v17, 2)(v17, &local_78) /* likely */;
            v18 = local_68;
            v19 = local_60;
            if (v19 - v18 > 19) {
                local_68 = v18 + 20;
                if (v19 < 16) {
                    v20 = (uint64_t)&local_78;
                } else {
                    v20 = local_78;
                }
                v21 = v20 + v18;
                *(uint64_u *)v21 = 0x696c61766e69203a;
                *(uint64_u *)((void *)v21 + 8) = 0x7265687069632064;
                *(uint32_u *)(v21 + 16) = 0x74786574;
                *(uint8_t *)(v21 + 20) = 0;
                v22 = (uint64_t)&local_78;
                v23 = (uint64_t)&local_68;
                v24 = (uint64_t)&local_60;
            } else {
                v22 = sub_14008e710(&local_78, 20, __noarg, ": invalid ciphertext", 20);
                v23 = v22 + 16;
                v24 = v22 + 24;
            }
            v25 = *(uint128_u *)v22;
            local_88 = *(uint128_u *)(v22 + 16);
            local_98 = v25;
            *(uint64_u *)v23 = 0;
            *(uint64_u *)v24 = 15;
            *(uint8_t *)v22 = 0;
            class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_d8, 4, &local_98);
            local_d8 = (uint64_t)&g_141ffeeb0;
            _CxxThrowException(&local_d8, &g_1421fc368) /* likely */;
            __trap("ud");
        }
        v26 = local_50;
        v27 = local_58;
        if (v26 != 0) {
            v28 = (void *)(v27 + v26);
            v29 = v26 & 7;
            if (v29 == 0) {
                v30 = v26;
            } else {
                v31 = 0;
                do {
                    v28 = v28 - 1;
                    *(uint8_t *)v28 = 0;
                    v31 = v31 + 1;
                } while (v29 != v31);
                v30 = v26 - v31;
            }
            if (v26 - 1 >= 7) {
                v32 = 0;
                do {
                    v33 = v28 + v32;
                    *(uint8_t *)(v33 - 1) = 0;
                    *(uint8_t *)(v33 - 2) = 0;
                    *(uint8_t *)(v33 - 3) = 0;
                    *(uint8_t *)(v33 - 4) = 0;
                    *(uint8_t *)(v33 - 5) = 0;
                    *(uint8_t *)(v33 - 6) = 0;
                    *(uint8_t *)(v33 - 7) = 0;
                    *(uint8_t *)(v33 - 8) = 0;
                    v32 = v32 - 8;
                } while (-v30 != v32);
            }
        }
        free(v27) /* likely */;
    } else if (v1 != 1) {
        return 0;
    }
    if (sub_1400c63a0(a1, 1, a1->f0xb0_64, a1->f0xc0_64, a4, a5, &g_14251bc60) /* likely */ == 0) {
        return 0;
    }
    v34 = a1->f0xc0_64 - a1->f0x20_64;
    return v34 > 1 ? v34 : 1;
}
