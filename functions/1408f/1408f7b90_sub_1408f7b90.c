/* sub_1408f7b90 @ 0x1408f7b90
 * 933 bytes, 42 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422daf00 g_1422daf00 read 4
 *   0x1422daf04 g_1422daf04 read 4
 *   0x1422daf08 g_1422daf08 read 4
 *   0x1422daf0c g_1422daf0c read 4
 *   0x1422daf10 g_1422daf10 read 4
 *   0x1422daf14 g_1422daf14 read 4
 *   0x1422daf18 g_1422daf18 read 4
 *   0x1422daf1c g_1422daf1c read 4
 *   0x1422daf20 g_1422daf20 read 4
 * interface:
 *   signature: void sub_1408f7b90(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408f7b90_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f7b90_0) == 24, "");

// 0x1408f7b90 sub_1408f7b90 (933 bytes)
// likely: that there is no result (heuristic)
void sub_1408f7b90(struct s_1408f7b90_0 *a1, uint64_t a2, uint16_t a3, void *a4)
{
    uint32_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v14, v15, v16, v21, v22, v23, v28, v29, v30;
    uint64_t v9, v10, v17, v24;
    void *v11, *v12, *v13, *v18, *v19, *v20, *v25, *v26, *v27;
    uint16_t v31;

    a1->f0x0_32 = 0x7f7fffff;
    a1->f0xc_32 = 0xff7fffff;
    a1->f0x4_32 = 0x7f7fffff;
    a1->f0x10_32 = 0xff7fffff;
    a1->f0x8_32 = 0x7f7fffff;
    a1->f0x14_32 = 0xff7fffff;
    v1 = (uint16_t)a2;
    v2 = a3 + v1;
    if (v1 >= v2) {
        return;
    }
    v3 = 3.4028235e38f;
    v4 = -3.4028235e38f;
    v5 = 3.4028235e38f;
    v6 = -3.4028235e38f;
    v7 = 3.4028235e38f;
    v8 = -3.4028235e38f;
    do {
        v9 = (uint64_t)(uint16_t)a2 * 56;
        v10 = v9 + *(uint64_u *)a4;
        v11 = (void *)(v10 + 20);
        v12 = (void *)(v10 + 24);
        v13 = (void *)(v10 + 28);
        v14 = *(float_u *)&g_1422daf00 * *(float_u *)v11 + *(float_u *)&g_1422daf04 * *(float_u *)v12 + *(float_u *)&g_1422daf08 * *(float_u *)v13;
        if (v3 > v14) {
            a1->f0x0_f32 = v14;
            v3 = v14;
        }
        if (v14 > v4) {
            a1->f0xc_f32 = v14;
            v4 = v14;
        }
        v15 = *(float_u *)&g_1422daf10 * *(float_u *)v12 + *(float_u *)&g_1422daf0c * *(float_u *)v11 + *(float_u *)&g_1422daf14 * *(float_u *)v13;
        if (v5 > v15) {
            a1->f0x4_f32 = v15;
            v5 = v15;
        }
        if (v15 > v6) {
            a1->f0x10_f32 = v15;
            v6 = v15;
        }
        v16 = *(float_u *)&g_1422daf1c * *(float_u *)v12 + *(float_u *)&g_1422daf18 * *(float_u *)v11 + *(float_u *)&g_1422daf20 * *(float_u *)v13;
        if (v7 > v16) {
            a1->f0x8_f32 = v16;
            v7 = v16;
        }
        if (v16 > v8) {
            a1->f0x14_f32 = v16;
            v8 = v16;
        }
        v17 = v9 + *(uint64_u *)a4;
        v18 = (void *)(v17 + 36);
        v19 = (void *)(v17 + 32);
        v20 = (void *)(v17 + 40);
        v21 = *(float_u *)&g_1422daf04 * *(float_u *)v18 + *(float_u *)&g_1422daf00 * *(float_u *)v19 + *(float_u *)&g_1422daf08 * *(float_u *)v20;
        if (v3 > v21) {
            a1->f0x0_f32 = v21;
            v3 = v21;
        }
        if (v21 > v4) {
            a1->f0xc_f32 = v21;
            v4 = v21;
        }
        v22 = *(float_u *)&g_1422daf0c * *(float_u *)v19 + *(float_u *)&g_1422daf10 * *(float_u *)v18 + *(float_u *)&g_1422daf14 * *(float_u *)v20;
        if (v5 > v22) {
            a1->f0x4_f32 = v22;
            v5 = v22;
        }
        if (v22 > v6) {
            a1->f0x10_f32 = v22;
            v6 = v22;
        }
        v23 = *(float_u *)&g_1422daf18 * *(float_u *)v19 + *(float_u *)&g_1422daf1c * *(float_u *)v18 + *(float_u *)&g_1422daf20 * *(float_u *)v20;
        if (v7 > v23) {
            a1->f0x8_f32 = v23;
            v7 = v23;
        }
        if (v23 > v8) {
            a1->f0x14_f32 = v23;
            v8 = v23;
        }
        v24 = v9 + *(uint64_u *)a4;
        v25 = (void *)(v24 + 44);
        v26 = (void *)(v24 + 48);
        v27 = (void *)(v24 + 52);
        v28 = *(float_u *)&g_1422daf00 * *(float_u *)v25 + *(float_u *)&g_1422daf04 * *(float_u *)v26 + *(float_u *)&g_1422daf08 * *(float_u *)v27;
        if (v3 > v28) {
            a1->f0x0_f32 = v28;
            v3 = v28;
        }
        if (v28 > v4) {
            a1->f0xc_f32 = v28;
            v4 = v28;
        }
        v29 = *(float_u *)&g_1422daf0c * *(float_u *)v25 + *(float_u *)&g_1422daf10 * *(float_u *)v26 + *(float_u *)&g_1422daf14 * *(float_u *)v27;
        if (v5 > v29) {
            a1->f0x4_f32 = v29;
            v5 = v29;
        }
        if (v29 > v6) {
            a1->f0x10_f32 = v29;
            v6 = v29;
        }
        v30 = *(float_u *)&g_1422daf18 * *(float_u *)v25 + *(float_u *)&g_1422daf1c * *(float_u *)v26 + *(float_u *)&g_1422daf20 * *(float_u *)v27;
        if (v7 > v30) {
            a1->f0x8_f32 = v30;
            v7 = v30;
        }
        if (v30 > v8) {
            a1->f0x14_f32 = v30;
            v8 = v30;
        }
        v31 = (uint16_t)a2 + 1;
        a2 = (a2 & 0xffffffffffff0000) | v31;
    } while (v31 < v2);
    return;
}
