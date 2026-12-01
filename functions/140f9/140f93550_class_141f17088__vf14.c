/* class_141f17088::vf14 @ 0x140f93550
 * name: class_141f17088::vf14 (vtable); C name class_141f17088__vf14
 * 782 bytes, 34 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f935cf __chkstk
 *   0x140f93676 __chkstk
 *   0x140f9368e sub_140fc12a0
 *   0x140f93695 sub_140fc6e80
 * structure: 19 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141f17088 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i32@rax class_141f17088__vf14(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f93550 class_141f17088__vf14 (782 bytes)
// likely: the result (heuristic)
int32_t class_141f17088__vf14(uint64_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    int64_t v1;
    uint64_t v2, v5, v6, v7, v8, v11, v19, v20, v21, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38,
        v39, v41, v42, v43, v47, v49;
    uint32_t v3, v4, v12, v18, v24, v35, v40, v44, v51;
    bool v9;
    void *v10, *v14, *v22, *v23, *v45, *v46, *v48, *v50;
    float v13, v15, v16, v17, v25;
    uint128_t v26, v27;
    uint8_t local_48[32];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = a3;
    if ((a4 & 0xf00) != 512) {
        return 31;
    }
    v2 = 0;
    for (;;) {
        if ((int32_t)v2 > 4) break;
        v3 = v2 + 2;
        v4 = (uint8_t)a4;
        if (v4 != v3 * v3) goto continue_140f935a7;
        v5 = v1 << 4;
        v6 = v5 + 15;
        if (v6 <= v5) {
            v6 = 0xffffffffffffff0;
        }
        __chkstk();
        v7 = (uint64_t)local_48 - (v6 & 0xfffffffffffffff0);
        v8 = v7 + 32;
        v9 = a3 == 0;
        if (!v9) {
            v10 = a2 + 8;
            v11 = v8;
            v12 = 0;
            do {
                v13 = *(float_u *)(v10 - 8);
                v14 = v10 - 4;
                v15 = *(float_u *)v14;
                v16 = *(float_u *)v10;
                v17 = v13 * v13 + v15 * v15 + v16 * v16;
                if (!(v17 > 0.9f) || v17 >= 1.1f) {
                    return 31;
                }
                *(float_u *)v11 = v13;
                v18 = v12 + 1;
                *(uint32_u *)(v11 + 4) = *(uint32_u *)v14;
                *(uint32_u *)(v11 + 8) = *(uint32_u *)v10;
                *(uint32_u *)(v11 + 12) = 0;
                v10 = v10 + 12;
                v11 = v11 + 16;
                v12 = v18;
            } while (v12 < a3);
        }
        v19 = (uint64_t)(v4 * a3) << 2;
        v20 = v19 + 15;
        if (v20 <= v19) {
            v20 = 0xffffffffffffff0;
        }
        __chkstk();
        v21 = v7 - (v20 & 0xfffffffffffffff0) + 32;
        sub_140fc12a0((uint32_t)v2, v8, a3, v21);
        v22 = (void *)sub_140fc6e80((uint32_t)v2);
        if ((uint8_t)a4 == 0) {
            return 1;
        }
        v23 = (void *)a5;
        v24 = 0;
        do {
            v25 = 12.566371f / (float)v1 * *(float_u *)v22;
            v26 = insert128(0x41490fdb, as_u32(v25), 0, 32);
            v27 = v_shuffle32x4(v26, v26, 0, 0, 4, 4);
            v28 = ((uint64_t)(((a3 + 7) & 0xfffffff8) * v24) << 2) + (uint64_t)v23;
            v29 = v21 + ((uint64_t)(v24 * a3) << 2);
            if (v9) goto continue_b30;
            if (a3 < 16) {
                v30 = 0;
            } else {
                v31 = (uint64_t)(a3 - 1) << 2;
                if (v28 > v29 + v31 || v28 + v31 < v29) {
                    v32 = 0;
                    v33 = 8;
                    do {
                        v34 = v32 << 2;
                        *(uint128_u *)(v28 + v34) = v_fmul32x4(*(uint128_u *)(v29 + v34), v27);
                        v35 = (uint32_t)v32 + 16;
                        v36 = (uint64_t)(uint32_t)(v33 - 4) << 2;
                        *(uint128_u *)(v28 + v36) = v_fmul32x4(*(uint128_u *)(v29 + v36), v27);
                        v37 = (uint64_t)(uint32_t)v33 << 2;
                        *(uint128_u *)(v28 + v37) = v_fmul32x4(*(uint128_u *)(v29 + v37), v27);
                        v38 = (uint64_t)(uint32_t)(v33 + 4) << 2;
                        *(uint128_u *)(v28 + v38) = v_fmul32x4(*(uint128_u *)(v29 + v38), v27);
                        v32 = v35;
                        v33 = (uint32_t)v33 + 16;
                    } while (v35 < (a3 & 0xfffffff0));
                    v30 = v35;
                } else {
                    v30 = 0;
                }
            }
            if ((uint32_t)v30 >= a3) goto continue_b30;
            v39 = (uint32_t)v30;
            v40 = a3 - (uint32_t)v30;
            v41 = v29 - v28;
            if (v40 >= 4) {
                v42 = ((v40 - 4) >> 2) + 1;
                v43 = v42 << 2;
                v44 = v30 + v43;
                v45 = (void *)(v28 + 4 + (v30 << 2));
                do {
                    v46 = v45 + 16;
                    v47 = v41 + (uint64_t)v46;
                    *(float_u *)(v45 - 4) = v25 * *(float_u *)(v47 - 20);
                    *(float_u *)v45 = v25 * *(float_u *)(v47 - 16);
                    *(float_u *)(v45 + 4) = v25 * *(float_u *)(v47 - 12);
                    *(float_u *)(v45 + 8) = v25 * *(float_u *)(v47 - 8);
                    v45 = v46;
                    v42 = v42 - 1;
                } while (v42 != 0);
                if (v44 >= a3) goto continue_b30;
                v39 = v39 + v43;
                v30 = v44;
            }
            v48 = (void *)(v28 + (v39 << 2));
            v49 = a3 - (uint32_t)v30;
            do {
                v50 = v48 + 4;
                *(float_u *)v48 = v25 * *(float_u *)(v50 + v41 - 4);
                v48 = v50;
                v49 = v49 - 1;
            } while (v49 != 0);
        continue_b30:
            v51 = v24 + 1;
            v22 = v22 + 4;
            v24 = v51;
        } while (v24 < v4);
        return 1;
    continue_140f935a7:
        v2 = (uint32_t)v2 + 1;
    }
    return 31;
}
