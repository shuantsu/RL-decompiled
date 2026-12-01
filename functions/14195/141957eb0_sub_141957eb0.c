/* sub_141957eb0 @ 0x141957eb0
 * 1193 bytes, 38 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141957f24 sub_141952860
 *   0x141958040 sub_141969f10
 *   0x14195805b sub_141952880
 *   0x141958187 sub_14196a770
 *   0x1419582f0 sub_14196acd0
 *   0x141958344 sub_14196b220
 * tail calls:
 *   sub_14196b430
 * structure: 21 ifs, 0 switches, 7 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * class: class_1420a47f8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141957eb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x12c_32, f0x130_32, f0x138_64, f0x140_64 */

// 0x141957eb0 sub_141957eb0 (1193 bytes)
// likely: that there is no result (heuristic)
void sub_141957eb0(struct class_1420a47f8 *this)
{
    void *v1, *v6, *v16, *v19, *v20, *v22, *v24, *v26, *v36, *v39, *v40, *v42, *v44, *v46, *v56, *v59,
        *v60, *v61, *v63, *v66;
    uint64_t v2, v4, v5, v17, v18, v21, v23, v25, v37, v38, v41, v43, v45, v57, v58, v62, v65;
    uint32_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v64, v67;

    if (this->f0x12c_32 * this->f0x130_32 == 0) {
        v1 = (void *)this + 80;
        sub_14196b220(v1);
        sub_14196b430(v1); return;
    }
    v2 = 0;
    v3 = 0;
    do {
        if (*(uint8_t *)(v2 + this->f0x140_64) == 0) goto continue_b35;
        v4 = (uint64_t)(uint32_t)v2 * 480;
        if ((uint32_t)sub_141952860(this->f0x138_64 + v4) != 0) {
            v5 = this->f0x138_64 + v4;
            v6 = (void *)(v5 + 200);
            if (*(uint32_u *)v6 == 0) {
                v7 = 0;
                v8 = 0;
                v9 = 0;
            } else {
                v7 = *(uint32_u *)*(uint64_u *)(v5 + 192);
                v8 = 0;
                v9 = 0;
            }
            for (;;) {
                if (v7 == 0) {
                    v10 = *(uint32_u *)v6;
                    for (;;) {
                        v11 = v8 + 1;
                        if (v11 >= v10) goto break_141958051;
                        v12 = *(uint32_u *)(*(uint64_u *)(v5 + 192) + ((uint64_t)v11 << 2));
                        if (v12 == 0) {
                            v8 = v11;
                        } else {
                            v7 = v12;
                            v8 = v11;
                            v9 = 0;
                            break;
                        }
                    }
                }
                v13 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v7 & v7) * 0x77cb531) >> 27 << 2));
                v14 = v9 + v13;
                v15 = (v8 << 5) + v14;
                if (v15 == -1) break;
                v16 = *(ptr_u *)(v5 + 240);
                v17 = this->f0x138_64 + v4;
                v18 = (uint64_t)v15 >> 2;
                v19 = (void *)(v17 + 36);
                v20 = *(ptr_u *)(v17 + 424);
                v21 = *(uint16_u *)(v20 + ((uint64_t)*(uint16_u *)(v16 + (((v15 & 3) + v18 * 6) << 1)) << 5) + 30);
                v22 = (void *)(v17 + 24);
                v23 = *(uint16_u *)(v20 + ((uint64_t)*(uint16_u *)(v16 + v18 * 12 + 10) << 5) + 30);
                v24 = *(ptr_u *)(v17 + 56);
                sub_141969f10((void *)this + 80, *(uint32_u *)(*(uint64_u *)(v24 + (v23 >> (*(uint8_t *)v19 & 0x3f) << 3)) + ((*(uint32_u *)v22 - 1) & v23) * 36 + 8), *(uint32_u *)(*(uint64_u *)(v24 + (v21 >> (*(uint8_t *)v19 & 0x3f) << 3)) + ((*(uint32_u *)v22 - 1) & v21) * 36 + 8));
                v7 = v7 >> ((uint8_t)v13 & 0x1f) >> 1;
                v9 = v14 + 1;
            }
        }
    break_141958051:
        if ((uint32_t)sub_141952880(this->f0x138_64 + v4) != 0) {
            v25 = this->f0x138_64 + v4;
            v26 = (void *)(v25 + 216);
            if (*(uint32_u *)v26 == 0) {
                v27 = 0;
                v28 = 0;
                v29 = 0;
            } else {
                v27 = *(uint32_u *)*(uint64_u *)(v25 + 208);
                v28 = 0;
                v29 = 0;
            }
            for (;;) {
                if (v27 == 0) {
                    v30 = *(uint32_u *)v26;
                    for (;;) {
                        v31 = v28 + 1;
                        if (v31 >= v30) goto break_141958198;
                        v32 = *(uint32_u *)(*(uint64_u *)(v25 + 208) + ((uint64_t)v31 << 2));
                        if (v32 == 0) {
                            v28 = v31;
                        } else {
                            v27 = v32;
                            v28 = v31;
                            v29 = 0;
                            break;
                        }
                    }
                }
                v33 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v27 & v27) * 0x77cb531) >> 27 << 2));
                v34 = v29 + v33;
                v35 = (v28 << 5) + v34;
                if (v35 == -1) break;
                v36 = *(ptr_u *)(v25 + 240);
                v37 = this->f0x138_64 + v4;
                v38 = (uint64_t)v35 >> 2;
                v39 = (void *)(v37 + 36);
                v40 = *(ptr_u *)(v37 + 424);
                v41 = *(uint16_u *)(v40 + ((uint64_t)*(uint16_u *)(v36 + (((v35 & 3) + v38 * 6) << 1)) << 5) + 30);
                v42 = (void *)(v37 + 24);
                v43 = *(uint16_u *)(v40 + ((uint64_t)*(uint16_u *)(v36 + v38 * 12 + 10) << 5) + 30);
                v44 = *(ptr_u *)(v37 + 56);
                sub_14196a770((void *)this + 80, *(uint32_u *)(*(uint64_u *)(v44 + (v43 >> (*(uint8_t *)v39 & 0x3f) << 3)) + ((*(uint32_u *)v42 - 1) & v43) * 36 + 8), *(uint32_u *)(*(uint64_u *)(v44 + (v41 >> (*(uint8_t *)v39 & 0x3f) << 3)) + ((*(uint32_u *)v42 - 1) & v41) * 36 + 8));
                v27 = v27 >> ((uint8_t)v33 & 0x1f) >> 1;
                v29 = v34 + 1;
            }
        }
    break_141958198:
        v45 = this->f0x138_64 + v4;
        v46 = (void *)(v45 + 288);
        if (*(uint32_u *)v46 == 0) {
            v47 = 0;
            v48 = 0;
            v49 = 0;
        } else {
            v47 = *(uint32_u *)*(uint64_u *)(v45 + 280);
            v48 = 0;
            v49 = 0;
        }
        for (;;) {
            if (v47 == 0) {
                v50 = *(uint32_u *)v46;
                for (;;) {
                    v51 = v48 + 1;
                    if (v51 >= v50) goto break_1419582fa;
                    v52 = *(uint32_u *)(*(uint64_u *)(v45 + 280) + ((uint64_t)v51 << 2));
                    if (v52 == 0) {
                        v48 = v51;
                    } else {
                        v47 = v52;
                        v49 = 0;
                        v48 = v51;
                        break;
                    }
                }
            }
            v53 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v47 & v47) * 0x77cb531) >> 27 << 2));
            v54 = v49 + v53;
            v55 = (v48 << 5) + v54;
            v47 = v47 >> ((uint8_t)v53 & 0x1f) >> 1;
            v49 = v54 + 1;
            if (v55 == -1) break;
            v56 = *(ptr_u *)(v45 + 240);
            v57 = this->f0x138_64 + v4;
            v58 = (uint64_t)v55 >> 2;
            v59 = *(ptr_u *)(v57 + 424);
            v60 = (void *)(v57 + 36);
            v61 = *(ptr_u *)(v57 + 56);
            v62 = *(uint16_u *)(v59 + ((uint64_t)*(uint16_u *)(v56 + v58 * 12 + 10) << 5) + 30);
            v63 = (void *)(v57 + 24);
            v64 = *(uint32_u *)(*(uint64_u *)(v61 + (v62 >> (*(uint8_t *)v60 & 0x3f) << 3)) + ((*(uint32_u *)v63 - 1) & v62) * 36 + 8);
            v65 = *(uint16_u *)(v59 + ((uint64_t)*(uint16_u *)(v56 + (((v55 & 3) + v58 * 6) << 1)) << 5) + 30);
            v66 = (void *)this->f0x108_64;
            v67 = *(uint32_u *)(*(uint64_u *)(v61 + (v65 >> (*(uint8_t *)v60 & 0x3f) << 3)) + ((*(uint32_u *)v63 - 1) & v65) * 36 + 8);
            if ((*(uint32_u *)(v66 + ((uint64_t)v64 >> 5 << 2)) >> (v64 & 0x1f)) & 1 || (*(uint32_u *)(v66 + ((uint64_t)v67 >> 5 << 2)) >> (v67 & 0x1f)) & 1) {
                sub_14196acd0((void *)this + 80, v64, v67);
            }
        }
    break_1419582fa:
        v2 = v3;
    continue_b35:
        v3 = (uint32_t)v2 + 1;
        v2 = v3;
    } while (v3 < this->f0x12c_32 * this->f0x130_32);
    v1 = (void *)this + 80;
    sub_14196b220(v1);
    sub_14196b430(v1); return;
}
