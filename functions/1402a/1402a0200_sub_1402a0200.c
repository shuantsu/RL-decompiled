/* sub_1402a0200 @ 0x1402a0200
 * 853 bytes, 37 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a0299 (indirect)
 *   0x1402a02b6 (indirect)
 *   0x1402a02cc (indirect)
 *   0x1402a02fb (indirect)
 *   0x1402a04c7 (indirect)
 *   0x1402a0542 __security_check_cookie
 * structure: 18 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61ba8 slot 19, class_141a61ca0 slot 19
 * vtable slots:
 *   slot 19 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 19 of 0x141a61ca0 vtable_141a61ca0 [code]
 * interface:
 *   signature: void sub_1402a0200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402a0200 sub_1402a0200 (853 bytes)
// likely: that there is no result (heuristic)
void sub_1402a0200(void *a1, void *a2, void *a3, int32_t a4)
{
    uint64_t v1, v3, v8, v15, v19, v22, v32;
    void *v2, *v4, *v35, *v36;
    uint32_t v5, v9;
    int32_t v6, v7, v10, v37;
    int64_t v11, v17, v18;
    float v12, v13, v14, v20, v23, v25, v27, v30, v31, v33;
    uint128_t v16, v29;
    bool v21, v24, v26, v28, v34;
    uint8_t local_8c8[48];
    uint8_t local_898[2048];

    if (a4 < 1) {
        return;
    }
    v1 = a4;
    v2 = a3 + 12;
    v3 = v1;
    do {
        *(uint32_u *)v2 = 0xdd5e0b6b;
        v2 = v2 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    v4 = a2 + 4;
    do {
        if ((int32_t)VCALL(a1, 24)(a1) /* likely */ < 1) goto continue_b33;
        v5 = 0;
        for (;;) {
            if ((int32_t)((uint32_t)VCALL(a1, 24)(a1) /* likely */ - v5) > 127) {
                v6 = 128;
            } else {
                v7 = (uint32_t)VCALL(a1, 24)(a1) /* likely */ - v5;
                if (v7 < 1) {
                    v6 = v7;
                    goto L_b12;
                }
                v6 = v7;
            }
            v8 = (uint64_t)local_898;
            v9 = 0;
            do {
                VCALL(a1, 27)(a1, v9, v8) /* likely */;
                v10 = v9 + 1;
                v8 = v8 + 16;
                v9 = v10;
            } while ((int32_t)v9 < v6);
        L_b12:
            v11 = v6;
            if (v6 >= 4) {
                v12 = *(float_u *)(v4 + 4);
                v13 = *(float_u *)(v4 - 4);
                v14 = *(float_u *)v4;
                v15 = 0;
                v16 = 0xff7fffff;
                v17 = 0;
                v18 = 0xffffffffffffffff;
                do {
                    v19 = (uint64_t)local_8c8 + v15;
                    v20 = v14 * *(float_u *)(v19 + 52) + v13 * *(float_u *)(v19 + 48) + v12 * *(float_u *)(v19 + 56);
                    v21 = !(v20 > as_f32((uint32_t)v16));
                    if (!v21) {
                        v16 = (uint128_t)as_u32(v20);
                    }
                    v22 = (uint64_t)local_8c8 + (v17 << 4);
                    v23 = v14 * *(float_u *)(v22 + 68) + v13 * *(float_u *)(v22 + 64) + v12 * *(float_u *)(v22 + 72);
                    v24 = !(v23 > as_f32((uint32_t)v16));
                    if (!v24) {
                        v16 = (uint128_t)as_u32(v23);
                    }
                    v25 = v14 * *(float_u *)(v22 + 84) + v13 * *(float_u *)(v22 + 80) + v12 * *(float_u *)(v22 + 88);
                    v26 = !(v25 > as_f32((uint32_t)v16));
                    if (!v26) {
                        v16 = (uint128_t)as_u32(v25);
                    }
                    v27 = v14 * *(float_u *)(v22 + 100) + v13 * *(float_u *)(v22 + 96) + v12 * *(float_u *)(v22 + 104);
                    v28 = !(v27 > as_f32((uint32_t)v16));
                    if (!v28) {
                        v16 = (uint128_t)as_u32(v27);
                    }
                    v18 = v28 ? (v26 ? (v24 ? (v21 ? v18 : v17) : v17 + 1) : v17 + 2) : v17 + 3;
                    v17 = v17 + 4;
                    v15 = v15 + 64;
                } while (v17 < v11 - 3);
                v29 = (uint128_t)as_u32(v14);
                v30 = v13;
                v31 = v12;
                goto L_b29;
            }
            if (v6 < 1) {
                v16 = 0xff7fffff;
                v18 = 0xffffffffffffffff;
            } else {
                v17 = 0;
                v29 = *(uint32_u *)v4;
                v30 = *(float_u *)(v4 - 4);
                v31 = *(float_u *)(v4 + 4);
                v16 = 0xff7fffff;
                v18 = 0xffffffffffffffff;
            L_b26:
                v32 = (uint64_t)local_8c8 + (v17 << 4);
                v33 = as_f32((uint32_t)v29) * *(float_u *)(v32 + 52) + v30 * *(float_u *)(v32 + 48) + v31 * *(float_u *)(v32 + 56);
                v34 = !(v33 > as_f32((uint32_t)v16));
                if (!v34) {
                    v16 = insert128(v29, as_u32(v33), 0, 32);
                }
                v18 = v34 ? v18 : v17;
                v17 = v17 + 1;
            L_b29:
                if (v17 < v11) goto L_b26;
            }
            v35 = v4 + ((uint64_t)a3 - (uint64_t)a2);
            v36 = v35 + 8;
            if (as_f32((uint32_t)v16) > *(float_u *)v36) {
                *(uint128_u *)(v35 - 4) = *(uint128_u *)(local_8c8 + (v18 << 4) + 48);
                *(uint32_u *)v36 = v16;
                v18 = v18 << 1;
            }
            v37 = v5 + 128;
            if (v37 < (int32_t)VCALL(a1, 24)(a1, v18, v16) /* likely */) {
                v5 = v37;
            } else {
                break;
            }
        }
    continue_b33:
        v4 = v4 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
