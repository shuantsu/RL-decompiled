/* sub_1410ec2b0 @ 0x1410ec2b0
 * 1148 bytes, 36 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ec312 __chkstk
 *   0x1410ec37d memset (import)
 *   0x1410ec516 sub_1410ed140
 *   0x1410ec55d memset (import)
 *   0x1410ec6f6 sub_1410eac30
 * structure: 21 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3fcb0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410ec2b0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ec2b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ec2b0_1) == 20, "");

struct class_141f3fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x38_64, f0x44_32, f0x4c_32, f0x54_32 */

// 0x1410ec2b0 sub_1410ec2b0 (1148 bytes)
// likely: that there is no result (heuristic)
void sub_1410ec2b0(struct class_141f3fcb0 *this, struct s_1410ec2b0_1 *a2, float a3, float a4, uint32_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint32_t v1, v7, v31, v33, v34, v35, v60, v62, v63, v64;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v16, v18, v20, v24, v26, v28, v29, v32,
        v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v49, v53, v55, v57, v58, v61, v65, v66;
    uint128_t v15, v17, v19, v21, v44, v46, v48, v50;
    float v22, v23, v25, v27, v30, v51, v52, v54, v56, v59;
    uint8_t local_b8[80];
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a5;
    v2 = a2->f0x12_16;
    shadow_2 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    v3 = (uint64_t)v2 << 2;
    shadow_0 = v2;
    v4 = v3 + 15;
    if (v4 <= v3) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v5 = (uint64_t)local_b8 - (v4 & 0xfffffffffffffff0);
    v6 = v5 + 80;
    if (v1 == 0) {
        return;
    }
    shadow_1 = v1;
    v7 = this->f0x54_32;
    local_68 = v3;
    v8 = v6 + v3;
    if (v7 != 128) {
        v9 = v6 > v8 ? 0 : (uint64_t)v2;
        v10 = 0;
        for (;;) {
            v11 = a2->f0x0_64 + ((a2->f0x10_16 * v10) << 2);
            local_60 = v11;
            memset(v6, 0, v3) /* likely */;
            if (v9 == 0 || v9 < 16) {
                v12 = v6;
            } else {
                v13 = (v9 - 1) << 2;
                if (v6 > v11 + v13 || v6 + v13 < v11) {
                    v12 = v6;
                    v14 = 0;
                    do {
                        v14 = v14 + 16;
                        v15 = *(uint128_u *)v11;
                        *(uint128_u *)v12 = v_fadd32x4(v_fmul32x4(v15, v15), *(uint128_u *)v12);
                        v16 = v12 + 16;
                        v17 = *(uint128_u *)(v11 + 16);
                        *(uint128_u *)v16 = v_fadd32x4(v_fmul32x4(v17, v17), *(uint128_u *)v16);
                        v18 = v12 + 32;
                        v19 = *(uint128_u *)(v11 + 32);
                        *(uint128_u *)v18 = v_fadd32x4(v_fmul32x4(v19, v19), *(uint128_u *)v18);
                        v20 = v12 + 48;
                        v21 = *(uint128_u *)(v11 + 48);
                        v11 = v11 + 64;
                        *(uint128_u *)v20 = v_fadd32x4(v_fmul32x4(v21, v21), *(uint128_u *)v20);
                        v12 = v12 + 64;
                    } while (v14 < (v9 & 0xfffffffffffffff0));
                } else {
                    v12 = v6;
                }
            }
            if (v12 >= v8) goto continue_1410ec6a8;
            if (((v8 - v12 + 3) & 0xfffffffffffffffc) >= 16) {
                do {
                    v22 = *(float_u *)v11;
                    *(float_u *)v12 = v22 * v22 + *(float_u *)v12;
                    v23 = *(float_u *)(v11 + 4);
                    v24 = v12 + 4;
                    *(float_u *)v24 = v23 * v23 + *(float_u *)v24;
                    v25 = *(float_u *)(v11 + 8);
                    v26 = v12 + 8;
                    *(float_u *)v26 = v25 * v25 + *(float_u *)v26;
                    v27 = *(float_u *)(v11 + 12);
                    v11 = v11 + 16;
                    v28 = v12 + 12;
                    *(float_u *)v28 = v27 * v27 + *(float_u *)v28;
                    v12 = v12 + 16;
                } while (v12 < v8 - 12);
                if (v12 >= v8) goto continue_1410ec6a8;
            }
            v29 = v12;
            do {
                v30 = *(float_u *)(v11 - v12 + v29);
                *(float_u *)v29 = v30 * v30 + *(float_u *)v29;
                v29 = v29 + 4;
            } while (v29 < v8);
        continue_1410ec6a8:
            v31 = this->f0x30_32;
            v32 = this->f0x38_64;
            v33 = this->f0x4c_32;
            v34 = shadow_0;
            *(uint32_u *)(v5 + 72) = v31;
            v35 = this->f0x44_32;
            v36 = v32 + (v10 << 3);
            *(uint32_u *)(v5 + 64) = v33;
            *(uint32_u *)(v5 + 56) = v35;
            *(float_u *)(v5 + 48) = a4;
            *(float_u *)(v5 + 40) = a3;
            *(uint64_u *)(v5 + 32) = v36;
            sub_1410eac30(&local_60, v6, 1, v34, v36, a3, a4, v35, v33, v31);
            v3 = local_68;
            v37 = shadow_1;
            shadow_1 = v37 - 1;
            if (v37 == 1) {
                return;
            }
            v10 = v10 + 1;
        }
    }
    v38 = v6 > v8 ? 0 : (uint64_t)v2;
    v39 = 0;
    do {
        v40 = a2->f0x0_64 + ((a2->f0x10_16 * v39) << 2);
        local_60 = v40;
        memset(v6, 0, v3) /* likely */;
        if (v38 == 0 || v38 < 16) {
            v41 = v6;
        } else {
            v42 = (v38 - 1) << 2;
            if (v6 > v40 + v42 || v6 + v42 < v40) {
                v41 = v6;
                v43 = 0;
                do {
                    v43 = v43 + 16;
                    v44 = *(uint128_u *)v40;
                    *(uint128_u *)v41 = v_fadd32x4(v_fmul32x4(v44, v44), *(uint128_u *)v41);
                    v45 = v41 + 16;
                    v46 = *(uint128_u *)(v40 + 16);
                    *(uint128_u *)v45 = v_fadd32x4(v_fmul32x4(v46, v46), *(uint128_u *)v45);
                    v47 = v41 + 32;
                    v48 = *(uint128_u *)(v40 + 32);
                    *(uint128_u *)v47 = v_fadd32x4(v_fmul32x4(v48, v48), *(uint128_u *)v47);
                    v49 = v41 + 48;
                    v50 = *(uint128_u *)(v40 + 48);
                    v40 = v40 + 64;
                    *(uint128_u *)v49 = v_fadd32x4(v_fmul32x4(v50, v50), *(uint128_u *)v49);
                    v41 = v41 + 64;
                } while (v43 < (v38 & 0xfffffffffffffff0));
            } else {
                v41 = v6;
            }
        }
        if (v41 >= v8) goto continue_1410ec4c8;
        if (((v8 - v41 + 3) & 0xfffffffffffffffc) >= 16) {
            do {
                v51 = *(float_u *)v40;
                *(float_u *)v41 = v51 * v51 + *(float_u *)v41;
                v52 = *(float_u *)(v40 + 4);
                v53 = v41 + 4;
                *(float_u *)v53 = v52 * v52 + *(float_u *)v53;
                v54 = *(float_u *)(v40 + 8);
                v55 = v41 + 8;
                *(float_u *)v55 = v54 * v54 + *(float_u *)v55;
                v56 = *(float_u *)(v40 + 12);
                v40 = v40 + 16;
                v57 = v41 + 12;
                *(float_u *)v57 = v56 * v56 + *(float_u *)v57;
                v41 = v41 + 16;
            } while (v41 < v8 - 12);
            if (v41 >= v8) goto continue_1410ec4c8;
        }
        v58 = v41;
        do {
            v59 = *(float_u *)(v40 - v41 + v58);
            *(float_u *)v58 = v59 * v59 + *(float_u *)v58;
            v58 = v58 + 4;
        } while (v58 < v8);
    continue_1410ec4c8:
        v60 = this->f0x30_32;
        v61 = this->f0x38_64;
        v62 = this->f0x4c_32;
        v63 = shadow_0;
        *(uint32_u *)(v5 + 72) = v60;
        v64 = this->f0x44_32;
        v65 = v61 + (v39 << 3);
        *(uint32_u *)(v5 + 64) = v62;
        *(uint32_u *)(v5 + 56) = v64;
        *(float_u *)(v5 + 48) = a4;
        *(float_u *)(v5 + 40) = a3;
        *(uint64_u *)(v5 + 32) = v65;
        sub_1410ed140(&local_60, v6, 1, v63, v65, a3, a4, v64, v62, v60);
        v3 = local_68;
        v66 = shadow_1;
        shadow_1 = v66 - 1;
        v39 = v39 + 1;
    } while (v66 != 1);
    return;
}
