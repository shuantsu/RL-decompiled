/* sub_141036550 @ 0x141036550
 * 971 bytes, 37 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410365cf __chkstk
 *   0x1410365f0 __chkstk
 *   0x1410366af sub_14170a563
 *   0x141036715 atan2f (import)
 *   0x141036755 asinf (import)
 *   0x14103681d atan2f (import)
 *   0x141036855 asinf (import)
 *   0x1410368ae sub_141036920
 *   0x1410368c3 sub_141036920
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_141036550(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410356e0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141036550_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036550_0) == 48, "");

// 0x141036550 sub_141036550 (971 bytes)
// likely: that there is no result (heuristic)
void sub_141036550(struct s_141036550_0 *a1, uint64_t a2, uint32_t a3)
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
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v21, v25, v26, v31, v37, v38,
        v39, v40, v45, v48;
    bool v4;
    float v14, v15, v24, v27, v28, v29, v30, v32, v33, v34, v35, v36, v41, v42, v44, v46, v49, v50, v51,
        v52;
    uint128_t v16, v17, v20, v22, v23, v43, v47;
    void *v53, *v54;
    uint8_t local_108[32];
    uint64_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a1->f0x0_32;
    shadow_1 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    local_88 = xmm10;
    local_98 = xmm11;
    local_a8 = xmm12;
    v2 = v1 << 3;
    local_b8 = xmm13;
    local_c8 = xmm14;
    local_d8 = xmm15;
    v3 = v2 + 15;
    v4 = v3 > v2;
    if (v4) {
        v5 = v3;
    } else {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = (uint64_t)local_108 - (v5 & 0xfffffffffffffff0);
    v7 = v6 + 32;
    local_e8 = v7;
    if (!v4) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = v6 - (v3 & 0xfffffffffffffff0);
    v9 = v8 + 32;
    if (a3 != 0) {
        shadow_0 = v7 - v9;
        v10 = 0;
        v11 = v8 + 36;
        v12 = a3;
        do {
            v13 = v10 + a2;
            v14 = *(float_u *)(v13 + 4);
            v15 = *(float_u *)(v13 + 8);
            if (!(v14 > 3.1415927f)) {
                if (v14 >= -3.1415927f) {
                    v16 = (uint128_t)as_u32(v14);
                } else {
                    v16 = (uint128_t)as_u32(v14 + 6.2831855f);
                }
            } else {
                v16 = (uint128_t)as_u32(v14 - 6.2831855f);
            }
            if (!(v15 > 1.5707964f)) {
                if (v15 >= -1.5707964f) {
                    v17 = (uint128_t)as_u32(v15);
                } else {
                    v17 = (uint128_t)as_u32(v15 + 3.1415927f);
                }
            } else {
                v17 = (uint128_t)as_u32(v15 - 3.1415927f);
            }
            sub_14170a563(v17, v16, /*out rsi*/ &v18, /*out rbx*/ &v19, /*out xmm0*/ &v20);
            v21 = v19 + v18;
            *(uint32_u *)(v21 + 8) = v20;
            v22 = v_shuffle32x4(v20, v20, 2, 3, 4, 4);
            v23 = v_shuffle32x4(v20, v20, 1, 0, 4, 4);
            v24 = as_f32((uint32_t)v22) * as_f32((uint32_t)v23);
            *(float_u *)v21 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 0, 4, 4)) * as_f32((uint32_t)v23);
            *(float_u *)(v21 + 4) = v24;
            v25 = shadow_0 + v11;
            *(uint32_u *)(v25 - 4) = v16;
            *(uint32_u *)v25 = v17;
            v26 = a1->f0x28_64 + v18;
            v27 = *(float_u *)v26;
            v28 = *(float_u *)(v26 + 8);
            v29 = *(float_u *)(v26 + 4);
            v30 = as_f32((uint32_t)atan2f(v28, (uint128_t)as_u32(v27) ^ 0x80000000, v23, insert128(v22, as_u32(v24), 0, 32)) /* likely */);
            v31 = v11 - 4;
            *(float_u *)v31 = v30;
            v32 = f32_sqrt(v28 * v28 + v27 * v27 + v29 * v29);
            v33 = as_f32((uint32_t)asinf(insert128(0xbf800000, as_u32(-1.0f / v32 * v29), 0, 32), v32) /* likely */);
            *(float_u *)v11 = v33;
            if (!(v30 > 3.1415927f)) {
                if (!(v30 >= -3.1415927f)) {
                    v34 = v30 + 6.2831855f;
                    *(float_u *)v31 = v34;
                }
            } else {
                v35 = v30 - 6.2831855f;
                *(float_u *)v31 = v35;
            }
            if (!(v33 > 1.5707964f)) {
                if (v33 >= -1.5707964f) goto continue_141036798;
                v36 = v33 + 3.1415927f;
            } else {
                v36 = v33 - 3.1415927f;
            }
            *(float_u *)v11 = v36;
        continue_141036798:
            v10 = v18 + 12;
            v11 = v11 + 8;
            v12 = v12 - 1;
        } while (v12 != 0);
        v7 = local_e8;
    }
    v37 = a1->f0x28_64 + (uint64_t)(a1->f0x0_32 - 1) * 12;
    *(uint32_u *)v37 = 0xb33bbd2e;
    *(uint32_u *)(v37 + 4) = 0x80000000;
    *(uint32_u *)(v37 + 8) = 0xbf800000;
    v38 = v7 + ((uint64_t)(a1->f0x0_32 - 1) << 3);
    *(uint32_u *)v38 = 0;
    *(uint32_u *)(v38 + 4) = 0xbfc90fdb;
    v39 = a1->f0x0_32 - 1;
    v40 = a1->f0x28_64 + v39 * 12;
    v41 = *(float_u *)(v40 + 8);
    v42 = as_f32((uint32_t)((uint128_t)*(uint32_u *)v40 ^ 0x80000000));
    v43 = (uint128_t)*(uint32_u *)(v40 + 4) ^ 0x80000000;
    v44 = as_f32((uint32_t)atan2f(v39 * 3, (void *)a1 + 40) /* likely */);
    v45 = v9 + (v39 << 3);
    *(float_u *)v45 = v44;
    v46 = f32_sqrt(v41 * v41 + v42 * v42 + as_f32((uint32_t)v43) * as_f32((uint32_t)v43));
    v47 = asinf(insert128(v43, as_u32(as_f32((uint32_t)v43) / v46), 0, 32), v46) /* likely */;
    v48 = v45 + 4;
    *(uint32_u *)v48 = v47;
    if (!(v44 > 3.1415927f)) {
        if (!(v44 >= -3.1415927f)) {
            v49 = v44 + 6.2831855f;
            *(float_u *)v45 = v49;
        }
    } else {
        v50 = v44 - 6.2831855f;
        *(float_u *)v45 = v50;
    }
    if (!(as_f32((uint32_t)v47) > 1.5707964f)) {
        if (!(as_f32((uint32_t)v47) >= -1.5707964f)) {
            v51 = as_f32((uint32_t)v47) + 3.1415927f;
            *(float_u *)v48 = v51;
        }
    } else {
        v52 = as_f32((uint32_t)v47) - 3.1415927f;
        *(float_u *)v48 = v52;
    }
    v53 = (void *)a1 + 24;
    v54 = (void *)a1 + 8;
    sub_141036920(a1, v7, v54, v53);
    sub_141036920(a1, v9, v54, v53);
    return;
}
