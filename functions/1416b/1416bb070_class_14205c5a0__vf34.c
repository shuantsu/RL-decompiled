/* class_14205c5a0::vf34 @ 0x1416bb070
 * name: class_14205c5a0::vf34 (vtable); C name class_14205c5a0__vf34
 * 998 bytes, 47 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bb0a2 ImmGetContext (import)
 *   0x1416bb0ba ImmGetCandidateListW (import)
 *   0x1416bb0ea (indirect)
 *   0x1416bb104 ImmGetCandidateListW (import)
 *   0x1416bb15f ImmReleaseContext (import)
 *   0x1416bb1a1 (indirect)
 *   0x1416bb1c5 (indirect)
 *   0x1416bb1d5 (indirect)
 *   0x1416bb243 sub_1416c0840
 *   0x1416bb277 sub_141398710
 *   0x1416bb293 (indirect)
 *   0x1416bb2a4 sub_141397ea0
 *   0x1416bb2c1 (indirect)
 *   0x1416bb2e2 sub_1413741b0
 *   0x1416bb2ee sub_141374610
 *   0x1416bb312 sub_1416c07d0
 *   0x1416bb324 (indirect)
 *   0x1416bb32f sub_14135f720
 *   0x1416bb365 (indirect)
 *   0x1416bb371 ImmReleaseContext (import)
 *   0x1416bb3db sub_1416c08f0
 *   0x1416bb3e4 sub_1416c0c50
 *   0x1416bb44b (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205c520 "RemoveList"
 * globals:
 *   0x14205c258 g_14205c258 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c5a0 (slot 34, introduced)
 * vtable slots:
 *   slot 34 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i64@rax class_14205c5a0__vf34(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c5a0::vf13 at 0x1416bc291, through class_14205c5a0::vf34
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x70_32, f0x98_32, f0xa8_64, f0xd4_32, f0xdc_32, f0x5c4_8 */

struct s_1416bb070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bb070_32) == 32, "");

struct s_1416c07d0_0; /* likely: accessed elsewhere (types.h) */

struct class_14205c258; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x1416bb070 class_14205c5a0__vf34 (998 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_14205c5a0__vf34(struct class_14205c5a0 *this, uint32_t a2)
{
    uint64_t v1, v2, v3, v22, v33, v41;
    uint32_t v4, v11, v13, v19, v32, v40;
    void *v5, *v6, *v21, *v23, *v24, *v25, *v27, *v29, *v31, *v36, *v38, *v39, *v42;
    int32_t v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v20, v30, v34;
    struct class_14205c258 *v26;
    struct s_1416c07d0_0 *v28;
    struct s_1416bb070_32 *v35;
    uint16_t v37;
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
    local_a8 = v2;
    v3 = a2;
    v4 = (uint32_t)ImmGetCandidateListW(v2, v3, 0, 0) /* likely */;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14251f348;
        v6 = (void *)VCALL(v5, 10)(v5, (uint64_t)v4 * 28, 0) /* likely */;
        shadow_2 = (uint64_t)v6;
        ImmGetCandidateListW(v2, v3, v6, v4) /* likely */;
        this->f0xd4_32 = *(uint32_u *)(v6 + 8);
        v7 = *(uint32_u *)(v6 + 20);
        v8 = this->f0xdc_32;
        v9 = *(uint32_u *)(v6 + 12);
        v10 = v8 > v7 ? v8 : v7;
        shadow_0 = v9;
        v11 = this->f0x98_32 & 0xf00;
        this->f0xdc_32 = v10;
        this->f0x70_32 = *(uint32_u *)(v6 + 16);
        if (v11 != 0) {
            this->f0x70_32 = v9 - v9 % v10;
        }
        ImmReleaseContext(this->f0x28_64, v2, (uint32_t)v10) /* likely */;
        v12 = this->f0xd4_32;
        if (v12 != 0) {
            v13 = this->f0x98_32;
            if (v13 != 0x410000) {
                if (v13 != 0x40000) {
                    if (v13 != 0x60000) {
                        if (v13 == 0xd00001 || v12 < v7) {
                            v14 = v12;
                        } else {
                            v15 = v12 - this->f0x70_32;
                            v14 = v15 <= v7 ? v15 : v7;
                        }
                    } else {
                        v16 = v12 - v9;
                        this->f0x70_32 = v9;
                        v14 = v7 < v16 ? v7 : v16;
                    }
                } else {
                    v17 = v12 - this->f0x70_32;
                    v14 = v7 < v17 ? v7 : v17;
                }
            } else {
                if (v12 < 6) {
                    v14 = v12;
                } else {
                    v18 = v12 - v9;
                    v14 = v18 > 5 ? 5 : v18;
                }
                this->f0x70_32 = v9;
            }
            sub_1416c0840(this->f0x30_64);
            if (v14 < 1) {
                v19 = v9;
            } else {
                v20 = 0;
                do {
                    v21 = v6 + *(uint32_u *)(v6 + ((int64_t)(int32_t)(this->f0x70_32 + v20) << 2) + 24);
                    v22 = sub_141398710(v21, 0xffffffffffffffff);
                    v23 = *(ptr_u *)&g_14251f348;
                    v24 = (void *)VCALL(v23, 10)(v23, (int64_t)(int32_t)(v22 + 1), 0) /* likely */;
                    sub_141397ea0(v24, v21, 0xffffffffffffffff);
                    *(uint8_t *)(v24 + (int32_t)v22) = 0;
                    v25 = *(ptr_u *)&g_14251f348;
                    v26 = (struct class_14205c258 *)VCALL(v25, 10)(v25, 32, 0) /* likely */;
                    if (v26 != NULL) {
                        v26->f0x8_32 = 1;
                        v27 = (void *)v26 + 24;
                        v26->vt = (void *)&g_14205c258;
                        sub_1413741b0(v27);
                        sub_141374610(v27, v24);
                        v26->f0x8_32 = v26->f0x8_32 + 1;
                    }
                    v28 = (struct s_1416c07d0_0 *)this->f0x30_64;
                    shadow_3 = (uint64_t)v26;
                    sub_1416c07d0(v28, &shadow_3);
                    v29 = *(ptr_u *)&g_14251f348;
                    VCALL(v29, 12)(v29, v24) /* likely */;
                    if (v26 != NULL) {
                        sub_14135f720(v26);
                    }
                    v30 = v20 + 1;
                    v20 = v30;
                } while (v20 < v14);
                v6 = (void *)shadow_2;
                v19 = shadow_0;
            }
            v31 = *(ptr_u *)&g_14251f348;
            VCALL(v31, 12)(v31, v6) /* likely */;
            ImmReleaseContext(this->f0x28_64, local_a8) /* likely */;
            v32 = this->f0x98_32;
            if ((((v32 - 2) & 0xfffffff5) != 0 || v32 == 12) && (v32 & 0xf00) == 0 && v32 != 0x40000 && v32 != 0x70000 && v32 != 0x110000 && v32 != 0x210000 && v32 != 0x410000 && v32 != 0xd10000) {
                v33 = 0xffffffffffffffff;
            } else {
                v34 = v19 - this->f0x70_32;
                v33 = v34 < 0 ? 0 : v34;
            }
            sub_1416c08f0(this->f0x30_64, v33, 0);
            sub_1416c0c50(this->f0x30_64);
            this->f0x5c4_8 = 1;
        } else {
            v35 = (struct s_1416bb070_32 *)this->f0xa8_64;
            local_90 = 0;
            local_88 = 0;
            v36 = (void *)v35->f0x18_64;
            if (v36 == NULL) {
                v37 = 0;
                v38 = NULL;
            } else {
                VCALL(v36, 15)(v36, "RemoveList", local_a0, 0, 0) /* likely */;
                v37 = local_88;
                v38 = (void *)local_90;
            }
            if (((uint8_t)(v37 >> 6) & 1) != 0) {
                VCALL(v38, 2)(v38, local_a0, local_80) /* likely */;
            }
            v39 = *(ptr_u *)&g_14251f348;
            VCALL(v39, 12)(v39, v6) /* likely */;
        }
    }
    v40 = local_58;
    if (((uint8_t)(v40 >> 6) & 1) == 0) {
        v41 = v40 >> 6;
    } else {
        v42 = (void *)local_60;
        v41 = VCALL(v42, 2)(v42, local_70, local_50) /* likely */;
    }
    return v41;
}
