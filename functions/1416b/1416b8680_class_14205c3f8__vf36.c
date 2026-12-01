/* class_14205c3f8::vf36 @ 0x1416b8680
 * name: class_14205c3f8::vf36 (vtable); C name class_14205c3f8__vf36
 * 1205 bytes, 45 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b86b7 ImmGetContext (import)
 *   0x1416b86cf ImmGetCandidateListW (import)
 *   0x1416b86ff (indirect)
 *   0x1416b8711 ImmGetCandidateListW (import)
 *   0x1416b873d ImmReleaseContext (import)
 *   0x1416b8758 (indirect)
 *   0x1416b8792 (indirect)
 *   0x1416b87d0 sub_1416b90e0
 *   0x1416b882d (indirect)
 *   0x1416b884d (indirect)
 *   0x1416b887d sub_1416b90e0
 *   0x1416b88da (indirect)
 *   0x1416b88fa (indirect)
 *   0x1416b8926 (indirect)
 *   0x1416b892f sub_1414e6e50
 *   0x1416b8946 (indirect)
 *   0x1416b8962 (indirect)
 *   0x1416b8969 sub_1416c0840
 *   0x1416b8999 sub_141398710
 *   0x1416b89b5 (indirect)
 *   0x1416b89c6 sub_141397ea0
 *   0x1416b89e4 (indirect)
 *   0x1416b89fe sub_1413741b0
 *   0x1416b8a0a sub_141374610
 *   0x1416b8a25 sub_1416c07d0
 *   0x1416b8a37 (indirect)
 *   0x1416b8a42 sub_14135f720
 *   0x1416b8a6d (indirect)
 *   0x1416b8a77 ImmReleaseContext (import)
 *   0x1416b8ac3 sub_1416c08f0
 *   0x1416b8acc sub_1416c0c50
 *   0x1416b8b29 (indirect)
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205c520 "RemoveList"
 *   0x14205c530 "CreateList"
 * globals:
 *   0x14205c258 g_14205c258 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c3f8 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: i64@rax class_14205c3f8__vf36(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c3f8::vf13 at 0x1416b8232, through class_14205c3f8::vf36
 * virtual caller (likely): class_14205c3f8::vf13 at 0x1416b8247, through class_14205c3f8::vf36
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x6c_32, f0x70_32, f0x98_32, f0xa8_64, f0xc1_8, f0xe0_32, f0xe4_32 */

struct s_1416b8680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b8680_32) == 32, "");

struct s_1416c07d0_0; /* likely: accessed elsewhere (types.h) */

struct class_14205c258; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x1416b8680 class_14205c3f8__vf36 (1205 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_14205c3f8__vf36(struct class_14205c3f8 *this, uint32_t a2)
{
    uint64_t v1, v2, v3, v9, v12, v16, v20, v25, v34, v45, v48;
    uint32_t v4, v7, v8, v44, v47;
    void *v5, *v6, *v11, *v13, *v14, *v15, *v17, *v18, *v21, *v22, *v23, *v24, *v26, *v27, *v28, *v29,
        *v30, *v33, *v35, *v36, *v37, *v39, *v41, *v43, *v46, *v49;
    struct s_1416b8680_32 *v10;
    uint128_t v19;
    int32_t v31, v32, v42;
    struct class_14205c258 *v38;
    struct s_1416c07d0_0 *v40;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0x28_64;
    local_58 = 0;
    local_50 = 0;
    v2 = ImmGetContext(v1) /* likely */;
    local_a0 = v2;
    v3 = a2;
    v4 = (uint32_t)ImmGetCandidateListW(v2, v3, 0, 0) /* likely */;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14251f348;
        v6 = (void *)VCALL(v5, 10)(v5, (uint64_t)v4 * 28, 0) /* likely */;
        ImmGetCandidateListW(v2, v3, v6, v4) /* likely */;
        this->f0xe0_32 = *(uint32_u *)(v6 + 8);
        v7 = *(uint32_u *)(v6 + 12);
        this->f0x70_32 = *(uint32_u *)(v6 + 16);
        v8 = *(uint32_u *)(v6 + 20);
        v9 = this->f0x28_64;
        shadow_0 = v8;
        shadow_2 = v7;
        ImmReleaseContext(v9, v2) /* likely */;
        if (this->f0xe0_32 != 0) {
            v10 = (struct s_1416b8680_32 *)this->f0xa8_64;
            this->f0x6c_32 = v8;
            local_88 = 0;
            local_80 = 0;
            v11 = (void *)v10->f0x18_64;
            if (v11 != NULL) {
                VCALL(v11, 15)(v11, "RemoveList", local_98, 0, 0) /* likely */;
            }
            local_b8 = 0;
            local_b0 = 0;
            local_a8 = 0;
            local_d8 = 0;
            local_d0 = 5;
            local_c8 = v_sitof32to64x2((uint64_t)v8);
            sub_1416b90e0(&local_b8, &local_b8, 1);
            v12 = local_b0;
            v13 = (void *)(local_b8 - 48 + v12 * 48);
            if (v13 != NULL) {
                v14 = v13 + 16;
                *(uint64_u *)v14 = 0;
                *(uint32_u *)(v13 + 24) = local_d0;
                v15 = v13 + 32;
                *(uint64_u *)v15 = local_c8;
                *(uint64_u *)(v13 + 40) = local_c0;
                if (((uint8_t)(local_d0 >> 6) & 1) != 0) {
                    v16 = *(uint64_u *)v15;
                    *(uint64_u *)v14 = local_d8;
                    v17 = (void *)local_d8;
                    VCALL(v17, 1)(v17, v13, v16) /* likely */;
                }
            }
            if (((uint8_t)(local_d0 >> 6) & 1) != 0) {
                v18 = (void *)local_d8;
                VCALL(v18, 2)(v18, local_e8, local_c8) /* likely */;
            }
            v19 = v_sitof32to64x2((uint64_t)this->f0xe4_32);
            local_d8 = 0;
            local_d0 = 5;
            local_c8 = v19;
            sub_1416b90e0(&local_b8, &local_b8, v12 + 1);
            v20 = local_b0;
            v21 = (void *)local_b8;
            v22 = v21 - 48 + v20 * 48;
            if (v22 != NULL) {
                v23 = v22 + 16;
                *(uint64_u *)v23 = 0;
                *(uint32_u *)(v22 + 24) = local_d0;
                v24 = v22 + 32;
                *(uint64_u *)v24 = local_c8;
                *(uint64_u *)(v22 + 40) = local_c0;
                if (((uint8_t)(local_d0 >> 6) & 1) != 0) {
                    v25 = *(uint64_u *)v24;
                    *(uint64_u *)v23 = local_d8;
                    v26 = (void *)local_d8;
                    VCALL(v26, 1)(v26, v22, v25) /* likely */;
                }
            }
            if (((uint8_t)(local_d0 >> 6) & 1) != 0) {
                v27 = (void *)local_d8;
                VCALL(v27, 2)(v27, local_e8, local_c8) /* likely */;
            }
            v28 = *(ptr_u *)(this->f0xa8_64 + 24);
            if (v28 != NULL) {
                VCALL(v28, 15)(v28, "CreateList", local_98, v21, 2) /* likely */;
            }
            sub_1414e6e50(v21, v20);
            if (v21 != NULL) {
                v29 = *(ptr_u *)&g_14251f348;
                VCALL(v29, 12)(v29, v21) /* likely */;
            }
            if (((uint8_t)(local_80 >> 6) & 1) != 0) {
                v30 = (void *)local_88;
                VCALL(v30, 2)(v30, local_98, local_78) /* likely */;
            }
            sub_1416c0840(this->f0x30_64);
            if ((int32_t)this->f0xe0_32 < 1) {
                v31 = v8;
            } else {
                v32 = 0;
                do {
                    v33 = v6 + *(uint32_u *)(v6 + ((int64_t)(int32_t)(this->f0x70_32 + v32) << 2) + 24);
                    v34 = sub_141398710(v33, 0xffffffffffffffff);
                    v35 = *(ptr_u *)&g_14251f348;
                    v36 = (void *)VCALL(v35, 10)(v35, (int64_t)(int32_t)(v34 + 1), 0) /* likely */;
                    sub_141397ea0(v36, v33, 0xffffffffffffffff);
                    *(uint8_t *)(v36 + (int32_t)v34) = 0;
                    v37 = *(ptr_u *)&g_14251f348;
                    v38 = (struct class_14205c258 *)VCALL(v37, 10)(v37, 32, 0) /* likely */;
                    if (v38 != NULL) {
                        v39 = (void *)v38 + 24;
                        v38->f0x8_32 = 1;
                        v38->vt = (void *)&g_14205c258;
                        sub_1413741b0(v39);
                        sub_141374610(v39, v36);
                        v38->f0x8_32 = v38->f0x8_32 + 1;
                    }
                    v40 = (struct s_1416c07d0_0 *)this->f0x30_64;
                    shadow_3 = (uint64_t)v38;
                    sub_1416c07d0(v40, &shadow_3);
                    v41 = *(ptr_u *)&g_14251f348;
                    VCALL(v41, 12)(v41, v36) /* likely */;
                    if (v38 != NULL) {
                        sub_14135f720(v38);
                    }
                    v42 = v32 + 1;
                    v32 = v42;
                } while (v32 < (int32_t)this->f0xe0_32);
                v2 = local_a0;
                v31 = shadow_0;
            }
            v43 = *(ptr_u *)&g_14251f348;
            VCALL(v43, 12)(v43, v6) /* likely */;
            ImmReleaseContext(this->f0x28_64, v2) /* likely */;
            v44 = this->f0x98_32;
            if (v44 == 0x110000 || v44 == 0x210000 || v44 == 0xd00800 || v44 == 0xd00900 || v44 == 0xd00a00 || v44 == 0xd10000) {
                v45 = (int32_t)shadow_2 % v31;
            } else {
                v45 = 0xffffffffffffffff;
            }
            sub_1416c08f0(this->f0x30_64, v45, 0);
            sub_1416c0c50(this->f0x30_64);
            this->f0xc1_8 = 1;
        } else {
            v46 = *(ptr_u *)&g_14251f348;
            VCALL(v46, 12)(v46, v6) /* likely */;
        }
    }
    v47 = local_50;
    if (((uint8_t)(v47 >> 6) & 1) == 0) {
        v48 = v47 >> 6;
    } else {
        v49 = (void *)local_58;
        v48 = VCALL(v49, 2)(v49, local_68, local_48) /* likely */;
    }
    return v48;
}
