/* sub_140b08360 @ 0x140b08360
 * 843 bytes, 54 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b08698 (indirect)
 * structure: 26 ifs, 0 switches, 2 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b08360(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b01a40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b08360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08360_0) == 104, "");

// 0x140b08360 sub_140b08360 (843 bytes)
// likely: that there is no result (heuristic)
void sub_140b08360(struct s_140b08360_0 *a1)
{
    int32_t v1, v41;
    int64_t v2;
    uint64_t v3, v4, v6, v13, v33, v42;
    void *v5, *v7, *v11, *v12, *v14, *v18, *v19, *v20, *v21, *v25, *v26, *v27, *v28, *v32, *v34, *v35,
        *v36, *v40, *v43;
    float v8, v9, v10, v15, v16, v17, v22, v23, v24, v29, v30, v31, v37, v38, v39;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = a1->f0x64_32 - 1;
    if (v1 >= 0) {
        if (v1 < 3) {
            v2 = v1;
        } else {
            v3 = (uint64_t)((int64_t)v1 + 1) >> 2;
            v2 = v1 + (-v3 << 2);
            v4 = (int64_t)v1 << 4;
            do {
                v5 = (void *)a1->f0x20_64;
                v6 = v4 + (uint64_t)v5;
                v7 = (void *)(v6 + 4);
                v8 = *(float_u *)v7;
                if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
                    v9 = *(float_u *)(v6 + 8);
                    if (!f32_unordered(v9, 0.0f) && !f32_lessgreater(v9, 0.0f)) {
                        v10 = *(float_u *)(v6 + 12);
                        if (!f32_unordered(v10, 0.0f) && !f32_lessgreater(v10, 0.0f)) goto L_140b08411;
                    }
                }
                if (*(uint16_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)v6 << 4) + 10) == 0xffff) {
                L_140b08411:
                    v11 = v5 + ((int64_t)(int32_t)a1->f0x64_32 << 4);
                    *(uint32_u *)v6 = *(uint32_u *)(v11 - 16);
                    *(uint32_u *)v7 = *(uint32_u *)(v11 - 12);
                    *(uint32_u *)(v6 + 8) = *(uint32_u *)(v11 - 8);
                    *(uint32_u *)(v6 + 12) = *(uint32_u *)(v11 - 4);
                    a1->f0x64_32 = a1->f0x64_32 - 1;
                }
                v12 = (void *)a1->f0x20_64;
                v13 = v4 + (uint64_t)v12;
                v14 = (void *)(v13 - 12);
                v15 = *(float_u *)v14;
                if (!f32_unordered(v15, 0.0f) && !f32_lessgreater(v15, 0.0f)) {
                    v16 = *(float_u *)(v13 - 8);
                    if (!f32_unordered(v16, 0.0f) && !f32_lessgreater(v16, 0.0f)) {
                        v17 = *(float_u *)(v13 - 4);
                        if (!f32_unordered(v17, 0.0f) && !f32_lessgreater(v17, 0.0f)) goto L_140b08481;
                    }
                }
                if (*(uint16_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v13 - 16) << 4) + 10) == 0xffff) {
                L_140b08481:
                    v18 = v12 + ((int64_t)(int32_t)a1->f0x64_32 << 4);
                    *(uint32_u *)(v13 - 16) = *(uint32_u *)(v18 - 16);
                    *(uint32_u *)v14 = *(uint32_u *)(v18 - 12);
                    *(uint32_u *)(v13 - 8) = *(uint32_u *)(v18 - 8);
                    *(uint32_u *)(v13 - 4) = *(uint32_u *)(v18 - 4);
                    a1->f0x64_32 = a1->f0x64_32 - 1;
                }
                v19 = (void *)a1->f0x20_64;
                v20 = v19 + v4;
                v21 = v20 - 28;
                v22 = *(float_u *)v21;
                if (!f32_unordered(v22, 0.0f) && !f32_lessgreater(v22, 0.0f)) {
                    v23 = *(float_u *)(v20 - 24);
                    if (!f32_unordered(v23, 0.0f) && !f32_lessgreater(v23, 0.0f)) {
                        v24 = *(float_u *)(v20 - 20);
                        if (!f32_unordered(v24, 0.0f) && !f32_lessgreater(v24, 0.0f)) goto L_140b084f6;
                    }
                }
                if (*(uint16_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v20 - 32) << 4) + 10) == 0xffff) {
                L_140b084f6:
                    v25 = v19 + ((int64_t)(int32_t)a1->f0x64_32 << 4);
                    *(uint32_u *)(v20 - 32) = *(uint32_u *)(v25 - 16);
                    *(uint32_u *)v21 = *(uint32_u *)(v25 - 12);
                    *(uint32_u *)(v20 - 24) = *(uint32_u *)(v25 - 8);
                    *(uint32_u *)(v20 - 20) = *(uint32_u *)(v25 - 4);
                    a1->f0x64_32 = a1->f0x64_32 - 1;
                }
                v26 = (void *)a1->f0x20_64;
                v27 = v26 + v4;
                v28 = v27 - 44;
                v29 = *(float_u *)v28;
                if (!f32_unordered(v29, 0.0f) && !f32_lessgreater(v29, 0.0f)) {
                    v30 = *(float_u *)(v27 - 40);
                    if (!f32_unordered(v30, 0.0f) && !f32_lessgreater(v30, 0.0f)) {
                        v31 = *(float_u *)(v27 - 36);
                        if (!f32_unordered(v31, 0.0f) && !f32_lessgreater(v31, 0.0f)) goto L_b34;
                    }
                }
                if (*(uint16_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v27 - 48) << 4) + 10) != 0xffff) goto continue_b35;
            L_b34:
                v32 = v26 + ((int64_t)(int32_t)a1->f0x64_32 << 4);
                *(uint32_u *)(v27 - 48) = *(uint32_u *)(v32 - 16);
                *(uint32_u *)v28 = *(uint32_u *)(v32 - 12);
                *(uint32_u *)(v27 - 40) = *(uint32_u *)(v32 - 8);
                *(uint32_u *)(v27 - 36) = *(uint32_u *)(v32 - 4);
                a1->f0x64_32 = a1->f0x64_32 - 1;
            continue_b35:
                v4 = v4 - 64;
                v3 = v3 - 1;
            } while (v3 != 0);
            if (v2 < 0) goto L_b48;
        }
        v33 = v2 << 4;
        do {
            v34 = (void *)a1->f0x20_64;
            v35 = v34 + v33;
            v36 = v35 + 4;
            v37 = *(float_u *)v36;
            if (!f32_unordered(v37, 0.0f) && !f32_lessgreater(v37, 0.0f)) {
                v38 = *(float_u *)(v35 + 8);
                if (!f32_unordered(v38, 0.0f) && !f32_lessgreater(v38, 0.0f)) {
                    v39 = *(float_u *)(v35 + 12);
                    if (!f32_unordered(v39, 0.0f) && !f32_lessgreater(v39, 0.0f)) goto L_b45;
                }
            }
            if (*(uint16_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)v35 << 4) + 10) != 0xffff) goto continue_b46;
        L_b45:
            v40 = v34 + ((int64_t)(int32_t)a1->f0x64_32 << 4);
            *(uint32_u *)v35 = *(uint32_u *)(v40 - 16);
            *(uint32_u *)v36 = *(uint32_u *)(v40 - 12);
            *(uint32_u *)(v35 + 8) = *(uint32_u *)(v40 - 8);
            *(uint32_u *)(v35 + 12) = *(uint32_u *)(v40 - 4);
            a1->f0x64_32 = a1->f0x64_32 - 1;
        continue_b46:
            v2 = v2 - 1;
            v33 = v33 - 16;
        } while (v2 > -1);
    L_b48:;
    }
    v41 = a1->f0x64_32;
    if (v41 >= 1) {
        v42 = a1->f0x20_64;
        local_34 = v41;
        v43 = (void *)a1->f0x0_64;
        local_20 = v42;
        local_30 = v42 + 4;
        local_28 = 0;
        local_14 = 0;
        local_38 = 5;
        local_10 = 16;
        local_18 = 16;
        VCALL(v43, 17)(v43, &local_38) /* likely */;
        a1->f0x64_32 = 0;
    }
    return;
}
