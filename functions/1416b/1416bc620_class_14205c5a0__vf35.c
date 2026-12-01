/* class_14205c5a0::vf35 @ 0x1416bc620
 * name: class_14205c5a0::vf35 (vtable); C name class_14205c5a0__vf35
 * 1366 bytes, 59 blocks, 347 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bc657 ImmGetContext (import)
 *   0x1416bc66e ImmGetCandidateListW (import)
 *   0x1416bc69e (indirect)
 *   0x1416bc6b0 ImmGetCandidateListW (import)
 *   0x1416bc6e2 ImmReleaseContext (import)
 *   0x1416bc6ff (indirect)
 *   0x1416bc7c6 sub_1416b90e0
 *   0x1416bc823 (indirect)
 *   0x1416bc843 (indirect)
 *   0x1416bc872 sub_1416b90e0
 *   0x1416bc8cf (indirect)
 *   0x1416bc8ef (indirect)
 *   0x1416bc919 (indirect)
 *   0x1416bc946 (indirect)
 *   0x1416bc94f sub_1414e6e50
 *   0x1416bc966 (indirect)
 *   0x1416bc983 (indirect)
 *   0x1416bc98a sub_1416c0840
 *   0x1416bc9b8 sub_141398710
 *   0x1416bc9d4 (indirect)
 *   0x1416bc9e5 sub_141397ea0
 *   0x1416bca03 (indirect)
 *   0x1416bca24 sub_1413741b0
 *   0x1416bca30 sub_141374610
 *   0x1416bca4b sub_1416c07d0
 *   0x1416bca5d (indirect)
 *   0x1416bca68 sub_14135f720
 *   0x1416bca8a (indirect)
 *   0x1416bca95 ImmReleaseContext (import)
 *   0x1416bcb03 sub_1416c08f0
 *   0x1416bcb0c sub_1416c0c50
 *   0x1416bcb6a (indirect)
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205c520 "RemoveList"
 *   0x14205c530 "CreateList"
 * globals:
 *   0x14205c258 g_14205c258 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c5a0 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i64@rax class_14205c5a0__vf35(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c5a0::vf13 at 0x1416bc1ec, through class_14205c5a0::vf35
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x6c_32, f0x70_32, f0x98_32, f0xa8_64, f0xd4_32, f0xdc_32, f0x5a8_32, f0x5c4_8 */

struct s_1416bc620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bc620_32) == 32, "");

struct s_1416c07d0_0; /* likely: accessed elsewhere (types.h) */

struct class_14205c258; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x1416bc620 class_14205c5a0__vf35 (1366 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_14205c5a0__vf35(struct class_14205c5a0 *this, uint32_t a2)
{
    uint64_t v1, v2, v3, v9, v17, v21, v25, v30, v40, v51, v54;
    uint32_t v4, v11, v12, v50, v53;
    void *v5, *v6, *v18, *v19, *v20, *v22, *v23, *v26, *v27, *v28, *v29, *v31, *v32, *v33, *v34, *v35,
        *v36, *v39, *v41, *v42, *v43, *v45, *v47, *v49, *v52, *v55;
    int32_t v7, v8, v10, v13, v14, v15, v16, v37, v38, v48;
    uint128_t v24;
    struct class_14205c258 *v44;
    struct s_1416c07d0_0 *v46;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_70[16];
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0x28_64;
    local_60 = 0;
    local_58 = 0;
    v2 = ImmGetContext(v1) /* likely */;
    shadow_3 = v2;
    v3 = a2;
    v4 = (uint32_t)ImmGetCandidateListW(v2, v3, 0, 0) /* likely */;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14251f348;
        v6 = (void *)VCALL(v5, 10)(v5, (uint64_t)v4 * 28, 0) /* likely */;
        ImmGetCandidateListW(v2, v3, v6, v4) /* likely */;
        this->f0xd4_32 = *(uint32_u *)(v6 + 8);
        v7 = *(uint32_u *)(v6 + 12);
        this->f0x70_32 = *(uint32_u *)(v6 + 16);
        v8 = *(uint32_u *)(v6 + 20);
        v9 = this->f0x28_64;
        this->f0xdc_32 = v8;
        shadow_0 = v7;
        ImmReleaseContext(v9, v2) /* likely */;
        v10 = this->f0xd4_32;
        if (v10 != 0) {
            v11 = this->f0x98_32;
            if ((v11 & 0xf00) != 0) {
                this->f0x70_32 = v7 - v7 % (int32_t)this->f0xdc_32;
            }
            if (v11 != 0x410000) {
                if (v11 != 0x40000) {
                    if (v11 != 0x60000) {
                        if (v11 == 0xd00001 || v10 < v8) {
                            v12 = v8;
                            v13 = v10;
                        } else {
                            v14 = v10 - this->f0x70_32;
                            v12 = v8;
                            v13 = v14 <= v8 ? v14 : v8;
                        }
                    } else {
                        v15 = v10 - v7;
                        this->f0x70_32 = v7;
                        v12 = v8;
                        v13 = v8 < v15 ? v8 : v15;
                    }
                } else {
                    v16 = v10 - this->f0x70_32;
                    v12 = v8;
                    v13 = v8 < v16 ? v8 : v16;
                }
            } else {
                v12 = 5;
                v13 = v10 > 5 ? 5 : v10;
            }
            this->f0x6c_32 = v13;
            local_90 = 0;
            local_88 = 0;
            local_b8 = 0;
            local_b0 = 0;
            local_a8 = 0;
            local_d8 = 0;
            local_d0 = 5;
            local_c8 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)v12));
            sub_1416b90e0(&local_b8, &local_b8, 1);
            v17 = local_b0;
            v18 = (void *)(local_b8 - 48 + v17 * 48);
            if (v18 != NULL) {
                v19 = v18 + 16;
                *(uint64_u *)v19 = 0;
                *(uint32_u *)(v18 + 24) = local_d0;
                v20 = v18 + 32;
                *(uint64_u *)v20 = local_c8;
                *(uint64_u *)(v18 + 40) = local_c0;
                if (((uint8_t)(local_d0 >> 6) & 1) != 0) {
                    v21 = *(uint64_u *)v20;
                    *(uint64_u *)v19 = local_d8;
                    v22 = (void *)local_d8;
                    VCALL(v22, 1)(v22, v18, v21) /* likely */;
                }
            }
            if (((uint8_t)(local_d0 >> 6) & 1) != 0) {
                v23 = (void *)local_d8;
                VCALL(v23, 2)(v23, local_e8, local_c8) /* likely */;
            }
            v24 = v_sitof32x4((uint128_t)this->f0x5a8_32);
            local_d8 = 0;
            local_d0 = 5;
            local_c8 = v_fconvert32to64x2((uint64_t)v24);
            sub_1416b90e0(&local_b8, &local_b8, v17 + 1);
            v25 = local_b0;
            v26 = (void *)local_b8;
            v27 = v26 - 48 + v25 * 48;
            if (v27 != NULL) {
                v28 = v27 + 16;
                *(uint64_u *)v28 = 0;
                *(uint32_u *)(v27 + 24) = local_d0;
                v29 = v27 + 32;
                *(uint64_u *)v29 = local_c8;
                *(uint64_u *)(v27 + 40) = local_c0;
                if (((uint8_t)(local_d0 >> 6) & 1) != 0) {
                    v30 = *(uint64_u *)v29;
                    *(uint64_u *)v28 = local_d8;
                    v31 = (void *)local_d8;
                    VCALL(v31, 1)(v31, v27, v30) /* likely */;
                }
            }
            if (((uint8_t)(local_d0 >> 6) & 1) != 0) {
                v32 = (void *)local_d8;
                VCALL(v32, 2)(v32, local_e8, local_c8) /* likely */;
            }
            v33 = *(ptr_u *)(this->f0xa8_64 + 24);
            if (v33 != NULL) {
                VCALL(v33, 15)(v33, "RemoveList", local_a0, 0, 0) /* likely */;
            }
            v34 = *(ptr_u *)(this->f0xa8_64 + 24);
            if (v34 != NULL) {
                VCALL(v34, 15)(v34, "CreateList", local_a0, v26, 2) /* likely */;
            }
            sub_1414e6e50(v26, v25);
            if (v26 != NULL) {
                v35 = *(ptr_u *)&g_14251f348;
                VCALL(v35, 12)(v35, v26) /* likely */;
            }
            if (((uint8_t)(local_88 >> 6) & 1) != 0) {
                v36 = (void *)local_90;
                VCALL(v36, 2)(v36, local_a0, local_80) /* likely */;
            }
            sub_1416c0840(this->f0x30_64);
            if (v13 < 1) {
                v37 = v7;
            } else {
                v38 = 0;
                do {
                    v39 = v6 + *(uint32_u *)(v6 + ((int64_t)(int32_t)(this->f0x70_32 + v38) << 2) + 24);
                    v40 = sub_141398710(v39, 0xffffffffffffffff);
                    v41 = *(ptr_u *)&g_14251f348;
                    v42 = (void *)VCALL(v41, 10)(v41, (int64_t)(int32_t)(v40 + 1), 0) /* likely */;
                    sub_141397ea0(v42, v39, 0xffffffffffffffff);
                    *(uint8_t *)(v42 + (int32_t)v40) = 0;
                    v43 = *(ptr_u *)&g_14251f348;
                    v44 = (struct class_14205c258 *)VCALL(v43, 10)(v43, 32, 0) /* likely */;
                    if (v44 != NULL) {
                        v44->f0x8_32 = 1;
                        v45 = (void *)v44 + 24;
                        v44->vt = (void *)&g_14205c258;
                        sub_1413741b0(v45);
                        sub_141374610(v45, v42);
                        v44->f0x8_32 = v44->f0x8_32 + 1;
                    }
                    v46 = (struct s_1416c07d0_0 *)this->f0x30_64;
                    shadow_2 = (uint64_t)v44;
                    sub_1416c07d0(v46, &shadow_2);
                    v47 = *(ptr_u *)&g_14251f348;
                    VCALL(v47, 12)(v47, v42) /* likely */;
                    if (v44 != NULL) {
                        sub_14135f720(v44);
                    }
                    v48 = v38 + 1;
                    v38 = v48;
                } while (v38 < v13);
                v37 = shadow_0;
            }
            v49 = *(ptr_u *)&g_14251f348;
            VCALL(v49, 12)(v49, v6) /* likely */;
            ImmReleaseContext(this->f0x28_64, shadow_3) /* likely */;
            v50 = this->f0x98_32;
            if ((((v50 - 2) & 0xfffffff5) != 0 || v50 == 12) && (v50 & 0xf00) == 0 && v50 != 0x40000 && v50 != 0x70000 && v50 != 0x110000 && v50 != 0x210000 && v50 != 0x410000 && v50 != 0xd10000) {
                v51 = 0xffffffffffffffff;
            } else {
                v51 = v37 % (int32_t)this->f0xdc_32;
            }
            sub_1416c08f0(this->f0x30_64, v51, 0);
            sub_1416c0c50(this->f0x30_64);
            this->f0x5c4_8 = 1;
        } else {
            v52 = *(ptr_u *)&g_14251f348;
            VCALL(v52, 12)(v52, v6) /* likely */;
        }
    }
    v53 = local_58;
    if (((uint8_t)(v53 >> 6) & 1) == 0) {
        v54 = v53 >> 6;
    } else {
        v55 = (void *)local_60;
        v54 = VCALL(v55, 2)(v55, local_70, local_50) /* likely */;
    }
    return v54;
}
