/* class_141b92480::vf100 @ 0x140465bf0
 * name: class_141b92480::vf100 (vtable); C name class_141b92480__vf100
 * 1520 bytes, 69 blocks, 347 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140465c36 sub_14094d1d0
 *   0x140465c5a QueryPerformanceCounter (import)
 *   0x140465cb7 (indirect)
 *   0x140465cff (indirect)
 *   0x140465d1d (indirect)
 *   0x140465d3f (indirect)
 *   0x140465d5c (indirect)
 *   0x140465d6c (indirect)
 *   0x140465d76 (indirect)
 *   0x140465dd5 QueryPerformanceCounter (import)
 *   0x140465df8 QueryPerformanceCounter (import)
 *   0x140465e65 (indirect)
 *   0x140465eaf (indirect)
 *   0x140465ecd (indirect)
 *   0x140465eef (indirect)
 *   0x140465f0c (indirect)
 *   0x140465f1c (indirect)
 *   0x140465f26 (indirect)
 *   0x140465f36 sub_1402dce80
 *   0x140465f6c QueryPerformanceCounter (import)
 *   0x140465fa8 Sleep (import)
 *   0x140465fb1 QueryPerformanceCounter (import)
 *   0x140465ffb QueryPerformanceCounter (import)
 *   0x140466027 sub_14094d1d0
 *   0x140466052 QueryPerformanceCounter (import)
 *   0x1404660ab QueryPerformanceCounter (import)
 *   0x14046611c (indirect)
 *   0x14046613c (indirect)
 *   0x14046615c (indirect)
 *   0x140466178 (indirect)
 *   0x14046619c (indirect)
 *   0x1404661bd (indirect)
 * structure: 33 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b92480 (slot 100, introduced)
 * vtable slots:
 *   slot 100 of 0x141b92480 vtable_141b92480 [code]
 * interface:
 *   signature: i32@rax class_141b92480__vf100(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b92480; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0x118_32, f0x2a0_32, f0x2a8_32, f0x2b8_32, f0x2e0_64, f0x2e8_64, f0x2f0_64, f0x2f8_32, f0x2fc_32, f0x360_64, f0x368_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140465bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140465bf0_32) == 1004, "");

struct s_140465bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140465bf0_33) == 204, "");

struct s_140465bf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140465bf0_34) == 84, "");

struct s_140465bf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140465bf0_35) == 1497, "");

// 0x140465bf0 class_141b92480__vf100 (1520 bytes)
// likely: the result (heuristic)
int32_t class_141b92480__vf100(struct class_141b92480 *this, void *a2, uint128_t a3)
{
    struct s_14094d1d0_0 *v1;
    uint8_t v2;
    uint32_t v3, v4, v33, v35, v39, v43, v59, v61;
    struct s_140465bf0_34 *v5, *v22, *v23, *v30, *v45, *v46, *v53;
    double v6, v7, v17, v18, v19, v20, v37, v38, v40, v44;
    void *v8, *v11, *v31, *v54;
    int32_t v9, v10, v12, v13, v15, v16, v25, v26, v28, v29, v48, v49, v51, v52;
    uint64_t v14, v24, v27, v32, v47, v50, v55;
    struct s_140465bf0_33 *v21;
    uint128_t v34, v36, v41, v42;
    float v56, v57, v58, v60;
    uint64_t local_68;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    this->f0x2a8_32 = 0;
    v1 = *(ptr_u *)&g_1424ffc98;
    if (this->f0xd0_64 == 0) {
        v2 = *(uint8_t *)(sub_14094d1d0(v1, 0) + 1496);
        this->f0x368_f32 = *(float_u *)a2 + this->f0x368_f32;
        if (v2 != 1) {
            QueryPerformanceCounter(shadow_0) /* likely */;
            if (!((double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - this->f0x360_f64 >= as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x118_32))), 0, 32))))) {
                v3 = 0;
                return v3;
            }
        }
        this->f0x2f8_32 = this->f0x2f8_32 + 1;
        QueryPerformanceCounter(shadow_3) /* likely */;
        v4 = this->f0x368_32;
        v5 = (struct s_140465bf0_34 *)this->f0x2e0_64;
        v6 = (double)*(int64_u *)shadow_3;
        *(uint32_u *)shadow_0 = 0;
        v7 = v6 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        this->f0x368_32 = 0;
        this->f0x2fc_32 = v4;
        this->f0x360_f64 = v7;
        if (v5->f0x50_32 == 0) {
            VCALL(v5, 1)(v5, (void *)this + 764, 4) /* likely */;
        } else {
            v8 = (void *)this + 767;
            v9 = 3;
            do {
                VCALL(v5, 1)(v5, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        if (v5->f0x50_32 == 0) {
            VCALL(v5, 1)(v5, (void *)this + 760, 4) /* likely */;
        } else {
            v11 = (void *)this + 763;
            v12 = 3;
            do {
                VCALL(v5, 1)(v5, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
        if (v5->f0x50_32 == 0) {
            VCALL(v5, 1)(v5, shadow_0, 4) /* likely */;
            v3 = 1;
        } else {
            v14 = (uint64_t)&shadow_0[3];
            v15 = 3;
            do {
                VCALL(v5, 1)(v5, v14, 1) /* likely */;
                v16 = v15 - 1;
                v14 = v14 - 1;
                v15 = v16;
            } while (v15 > -1);
            v3 = 1;
        }
    } else {
        if ((*(uint32_u *)(sub_14094d1d0(v1, 0) + 1000) & 0x200) != 0) {
            return 0;
        }
        if (this->f0x2f8_32 == 0) {
            QueryPerformanceCounter(shadow_0) /* likely */;
            this->f0x2e8_f64 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        }
        if (this->f0x2b8_32 == 0 || this->f0x2a0_32 != 0) {
            QueryPerformanceCounter(shadow_0) /* likely */;
            v17 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
            QueryPerformanceCounter(shadow_0) /* likely */;
            v18 = this->f0x2f0_f64;
            v19 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - 1.0;
            if (v19 > v18) {
                v20 = v19;
            } else {
                v20 = f64_min_x86(v18, v17);
            }
            v21 = (struct s_140465bf0_33 *)this->f0xd0_64;
            this->f0x2f8_32 = this->f0x2f8_32 + 1;
            this->f0x2f0_f64 = v20;
            if (v21->f0xc8_32 == 3) {
                v22 = (struct s_140465bf0_34 *)this->f0x2e0_64;
                if ((uint32_t)VCALL(v22, 13)(v22, v18) /* likely */ == 0) {
                    v23 = (struct s_140465bf0_34 *)this->f0x2e0_64;
                    if (v23->f0x3c_32 == 0) {
                        if (v23->f0x50_32 == 0) {
                            VCALL(v23, 1)(v23, shadow_0, 4) /* likely */;
                        } else {
                            v24 = (uint64_t)&shadow_0[3];
                            v25 = 3;
                            do {
                                VCALL(v23, 1)(v23, v24, 1) /* likely */;
                                v26 = v25 - 1;
                                v24 = v24 - 1;
                                v25 = v26;
                            } while (v25 > -1);
                        }
                        if (v23->f0x50_32 == 0) {
                            VCALL(v23, 1)(v23, shadow_3, 4) /* likely */;
                        } else {
                            v27 = (uint64_t)&shadow_3[3];
                            v28 = 3;
                            do {
                                VCALL(v23, 1)(v23, v27, 1) /* likely */;
                                v29 = v28 - 1;
                                v27 = v27 - 1;
                                v28 = v29;
                            } while (v28 > -1);
                        }
                        v30 = (struct s_140465bf0_34 *)this->f0x2e0_64;
                        v31 = (void *)v30->f0x0_64;
                        v32 = VTCALL(v31, 11)(v30) /* likely */;
                        VTCALL(v31, 14)(v30, v32 - 8) /* likely */;
                        if (this->f0x2a0_32 != 0) {
                            v33 = *(uint32_u *)shadow_0;
                        } else {
                            v34 = sub_1402dce80();
                            v35 = *(uint32_u *)shadow_0;
                            v36 = v_fconvert32to64x2((uint64_t)v35);
                            v37 = (double)as_f32((uint32_t)a3);
                            v38 = as_f64((uint64_t)v36) / v37 + this->f0x2f0_f64;
                            if (!(as_f64((uint64_t)v34) > v38)) {
                                QueryPerformanceCounter(&local_68, insert128(v36, as_u64(v38), 0, 64), v35) /* likely */;
                                v39 = *(uint32_u *)shadow_0;
                                v40 = (double)(int64_t)local_68 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                                if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v39)) / v37 + this->f0x2f0_f64 > v40)) {
                                    v33 = v39;
                                } else {
                                    v41 = (uint128_t)as_u64(v40);
                                    v42 = v39;
                                    do {
                                        Sleep(0.0, v41, v42) /* likely */;
                                        QueryPerformanceCounter(&local_68) /* likely */;
                                        v43 = *(uint32_u *)shadow_0;
                                        v44 = (double)(int64_t)local_68 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                                        v41 = (uint128_t)as_u64(v44);
                                        v42 = v43;
                                    } while (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v43)) / v37 + this->f0x2f0_f64 > v44);
                                    v33 = v43;
                                }
                            } else {
                                this->f0x2a8_32 = 1;
                                v33 = v35;
                            }
                        }
                        *(uint32_u *)a2 = v33;
                    }
                }
            }
            QueryPerformanceCounter(shadow_0) /* likely */;
            this->f0x2f0_f64 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
            v3 = 0;
        } else if (*(uint32_u *)(this->f0xd0_64 + 200) != 3) {
            this->f0x2f8_32 = this->f0x2f8_32 + 1;
            v3 = 0;
        } else {
            v45 = (struct s_140465bf0_34 *)this->f0x2e0_64;
            if ((uint32_t)VCALL(v45, 13)(v45) /* likely */ != 0) {
                v3 = 0;
                return v3;
            }
            v46 = (struct s_140465bf0_34 *)this->f0x2e0_64;
            if (v46->f0x3c_32 != 0) {
                v3 = 0;
                return v3;
            }
            if (v46->f0x50_32 == 0) {
                VCALL(v46, 1)(v46, shadow_0, 4) /* likely */;
            } else {
                v47 = (uint64_t)&shadow_0[3];
                v48 = 3;
                do {
                    VCALL(v46, 1)(v46, v47, 1) /* likely */;
                    v49 = v48 - 1;
                    v47 = v47 - 1;
                    v48 = v49;
                } while (v48 > -1);
            }
            if (v46->f0x50_32 == 0) {
                VCALL(v46, 1)(v46, shadow_3, 4) /* likely */;
            } else {
                v50 = (uint64_t)&shadow_3[3];
                v51 = 3;
                do {
                    VCALL(v46, 1)(v46, v50, 1) /* likely */;
                    v52 = v51 - 1;
                    v50 = v50 - 1;
                    v51 = v52;
                } while (v51 > -1);
            }
            v53 = (struct s_140465bf0_34 *)this->f0x2e0_64;
            v54 = (void *)v53->f0x0_64;
            v55 = VTCALL(v54, 11)(v53) /* likely */;
            VTCALL(v54, 14)(v53, v55 - 8) /* likely */;
            v56 = *(float_u *)shadow_0;
            v57 = as_f32((uint32_t)a3) * *(float_u *)a2 + this->f0x368_f32;
            this->f0x368_f32 = v57;
            if (!(v57 >= v56)) {
                v3 = 0;
            } else {
                v58 = v57;
                v59 = this->f0x2f8_32;
                do {
                    v60 = v58 - v56;
                    v61 = v59 + 1;
                    v58 = v60;
                    v59 = v61;
                } while (v58 >= v56);
                this->f0x368_f32 = v60;
                this->f0x2f8_32 = v61;
                v3 = 0;
            }
        }
    }
    return v3;
}
