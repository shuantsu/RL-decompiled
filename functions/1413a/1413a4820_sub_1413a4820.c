/* sub_1413a4820 @ 0x1413a4820
 * 1124 bytes, 35 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a488e (indirect)
 *   0x1413a4904 (indirect)
 *   0x1413a4928 (indirect)
 *   0x1413a4940 (indirect)
 *   0x1413a496b (indirect)
 *   0x1413a4986 (indirect)
 *   0x1413a4993 (indirect)
 *   0x1413a49ac (indirect)
 *   0x1413a49c8 (indirect)
 *   0x1413a49d7 sub_1413a4d10
 *   0x1413a4a2a (indirect)
 *   0x1413a4a39 (indirect)
 *   0x1413a4a43 (indirect)
 *   0x1413a4a95 (indirect)
 *   0x1413a4aa6 (indirect)
 *   0x1413a4b94 sub_14136e4d0
 *   0x1413a4bab (indirect)
 *   0x1413a4bbd (indirect)
 *   0x1413a4bc6 sub_1413a54d0
 *   0x1413a4bd2 (indirect)
 *   0x1413a4be9 (indirect)
 *   0x1413a4c00 (indirect)
 *   0x1413a4c12 sub_1413a4fc0
 *   0x1413a4c21 sub_1413a4c90
 *   0x1413a4c36 (indirect)
 *   0x1413a4c3c sub_1413a5360
 *   0x1413a4c57 (indirect)
 *   0x1413a4c75 __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1413a4820(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a4820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[100];
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4820_0) == 192, "");

struct s_1413a4820_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4820_32) == 8, "");

struct s_1413a4820_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4820_33) == 20, "");

struct s_1413a4820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4820_34) == 48, "");

struct s_1413a4820_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4820_35) == 32, "");

struct s_14136e4d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a4820 sub_1413a4820 (1124 bytes)
// likely: the result (heuristic)
int8_t sub_1413a4820(struct s_1413a4820_0 *a1)
{
    void *rdi; // = rdi at entry
    void *v1, *v2, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v19, *v25, *v28, *v29, *v31, *v38,
        *v39, *v40, *v41, *v42;
    uint64_t v3, v4, v5, v6, v10;
    struct s_1413a4820_32 *v11;
    uint8_t v18, v22, v43;
    struct s_1413a4820_33 *v20;
    uint32_t v21, v27, v32;
    bool v23, v24;
    int64_t v26;
    struct s_1413a4820_35 *v30;
    struct s_14136e4d0_0 *v33;
    float v34, v35, v36, v37;
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if (a1->f0xb8_64 == 0) {
        v1 = (void *)a1->f0xb0_64;
        *(uint128_u *)local_b8 = 0;
        *(uint128_u *)local_a8 = 0;
        v2 = *(ptr_u *)(v1 + 336);
        VCALL(v2, 2)(v2, local_b8) /* likely */;
        v3 = *(uint64_u *)(v1 + 424);
        *(uint64_u *)local_b8 = v3 != 0 ? v3 : *(uint64_u *)local_b8;
        v4 = *(uint64_u *)(v1 + 432);
        *(uint64_u *)&local_b8[8] = v4 != 0 ? v4 : *(uint64_u *)&local_b8[8];
        v5 = *(uint64_u *)(v1 + 440);
        *(uint64_u *)local_a8 = v5 != 0 ? v5 : *(uint64_u *)local_a8;
        v6 = *(uint64_u *)(v1 + 448);
        v7 = (void *)a1->f0xa8_64;
        *(uint64_u *)&local_a8[8] = v6 != 0 ? v6 : *(uint64_u *)&local_a8[8];
        local_98 = a1->f0x3c_32;
        local_94 = a1->f0x40_32;
        if (v7 != NULL) {
            VCALL(v7, 1)(v7) /* likely */;
        }
        v8 = (void *)a1->f0xa8_64;
        if (a1->f0x10_64 == 0) {
            v9 = (void *)a1->f0xa8_64;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = (struct s_1413a4820_32 *)VCALL(v9, 5)(v9, local_90) /* likely */;
                local_98 = v11->f0x0_32;
                v12 = (void *)a1->f0xa8_64;
                local_94 = v11->f0x4_32;
                v13 = (void *)VCALL(v12, 9)(v12) /* likely */;
                v10 = VCALL(v13, 21)(v13, *(uint64_u *)local_b8) /* likely */;
                v14 = (void *)a1->f0xa8_64;
                if (v14 != NULL) {
                    VCALL(v14, 2)(v14) /* likely */;
                }
                v15 = *(ptr_u *)local_b8;
                a1->f0xa8_64 = 0;
                rdi = (void *)a1->f0xb0_64;
                sub_1413a4d10(a1, (uint32_t)VCALL(v15, 13)(v15) /* likely */, &local_98, rdi) /* likely */;
            }
        } else {
            v16 = *(ptr_u *)&local_b8[8];
            rdi = (void *)VCALL(v16, 21)(v16, a1->f0x10_64, 0) /* likely */;
            v17 = (void *)a1->f0xb8_64;
            if (v17 != NULL) {
                VCALL(v17, 2)(v17) /* likely */;
            }
            a1->f0xb8_64 = (uint64_t)rdi;
            if (rdi == NULL) {
                v18 = 0;
                goto L_b28;
            }
            v10 = 0;
        }
        if (a1->f0xb8_64 != 0) {
            if (v10 == 0) {
                if (v8 != NULL) {
                    if ((uint8_t)sub_1413a4fc0(a1, 0, 0) /* likely */ != 0) {
                        rdi = *(ptr_u *)v8;
                        v19 = (void *)sub_1413a4c90(a1);
                        VTCALL(rdi, 8)(v8, v19, sub_141362530, 0) /* likely */;
                        sub_1413a5360(a1);
                    }
                }
            } else {
                v20 = *(ptr_u *)&local_b8[8];
                v21 = v20->f0x10_32;
                v22 = ~(uint8_t)(v21 >> 2) & 1;
                rdi = (void *)(((uint64_t)(v21 >> 2) & 0xffffffffffffff00) | v22);
                v23 = (~(uint8_t)(v21 >> 1) & 1) == 0;
                if (!v23) {
                    VCALL(v20, 5)(v20) /* likely */;
                    v20 = *(ptr_u *)&local_b8[8];
                }
                v24 = v22 != 0;
                if (!v24) {
                    VCALL(v20, 10)(v20) /* likely */;
                    v20 = *(ptr_u *)&local_b8[8];
                }
                VCALL(v20, 9)(v20) /* likely */;
                v25 = (void *)a1->f0xb8_64;
                v26 = *(uint32_u *)(v25 + 56) - *(uint32_u *)(v25 + 48);
                v27 = *(uint32_u *)(v25 + 60) - *(uint32_u *)(v25 + 52);
                local_68 = 0;
                v28 = *(ptr_u *)&local_b8[8];
                local_60 = as_u32((float)v26);
                local_5c = as_u32((float)(int64_t)(uint64_t)v27);
                VCALL(v28, 24)(v28, &local_68, v25, 2) /* likely */;
                v29 = *(ptr_u *)(*(uint64_u *)&local_b8[8] + 40);
                v30 = (struct s_1413a4820_35 *)VCALL(v29, 1)(v29) /* likely */;
                v31 = (void *)a1->f0xb8_64;
                local_58 = v30->f0x0_32;
                local_54 = v30->f0x4_32;
                local_50 = v30->f0x8_32;
                local_4c = v30->f0xc_32;
                local_48 = v30->f0x10_32;
                local_44 = v30->f0x14_32;
                local_40 = v30->f0x18_32;
                v32 = v30->f0x1c_32;
                *(uint64_u *)local_88 = 0x3f800000;
                *(uint64_u *)&local_88[8] = 0;
                local_3c = v32;
                *(uint64_u *)local_78 = 0x3f80000000000000;
                *(uint64_u *)&local_78[8] = 0;
                v33 = *(ptr_u *)&local_b8[8];
                v34 = (float)(int64_t)(uint64_t)(*(uint32_u *)(v31 + 56) - *(uint32_u *)(v31 + 48)) / (float)(int64_t)(uint64_t)*(uint32_u *)(v31 + 40);
                v35 = (float)(int64_t)(uint64_t)(*(uint32_u *)(v31 + 60) - *(uint32_u *)(v31 + 52)) / (float)(int64_t)(uint64_t)*(uint32_u *)(v31 + 44);
                *(float_u *)local_88 = v34;
                v36 = v34 * 0.0f;
                *(float_u *)&local_78[4] = v35;
                *(float_u *)&local_88[4] = v36;
                *(float_u *)&local_88[8] = v36;
                *(float_u *)&local_88[12] = v36;
                v37 = v35 * 0.0f;
                *(float_u *)local_78 = v37;
                *(float_u *)&local_78[8] = v37;
                *(float_u *)&local_78[12] = v37;
                sub_14136e4d0(v33, 16, 1, 1);
                v38 = *(ptr_u *)&local_b8[8];
                VCALL(v38, 55)(v38, v10, &local_58, local_88) /* likely */;
                v39 = *(ptr_u *)&local_b8[8];
                VCALL(v39, 25)(v39, 2) /* likely */;
                sub_1413a54d0(a1) /* likely */;
                v40 = *(ptr_u *)&local_b8[8];
                VCALL(v40, 10)(v40) /* likely */;
                if (!v24) {
                    v41 = *(ptr_u *)&local_b8[8];
                    VCALL(v41, 9)(v41) /* likely */;
                }
                if (!v23) {
                    v42 = *(ptr_u *)&local_b8[8];
                    VCALL(v42, 6)(v42) /* likely */;
                }
            }
            v18 = 1;
        } else {
            v18 = 0;
        }
    L_b28:
        if (v8 != NULL) {
            VCALL(v8, 2)(v8) /* likely */;
        }
        v43 = v18;
    } else {
        v43 = 1;
    }
    return v43;
}
