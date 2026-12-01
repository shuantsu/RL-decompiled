/* sub_14074e190 @ 0x14074e190
 * 486 bytes, 18 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074e1b6 sub_14033cb60
 *   0x14074e1c1 sub_14033e710
 *   0x14074e25e powf (import)
 *   0x14074e28e powf (import)
 *   0x14074e2bc powf (import)
 * tail calls:
 *   sub_1403488b0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14074e190(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14074e190_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e190_2) == 28, "");

struct s_14033cb60_0; /* likely: accessed elsewhere (types.h) */

// 0x14074e190 sub_14074e190 (486 bytes)
// likely: that there is no result (heuristic)
void sub_14074e190(uint64_t a1, struct s_14033cb60_0 *a2, struct s_14074e190_2 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v10, v20;
    void *v3, *v7, *v12, *v13;
    uint64_t v4, v8, v9, v11;
    int32_t v5, v6, v14, v16, v18;
    uint8_t v15, v17, v19;
    uint8_t local_78[4];

    v1 = a6;
    v2 = a5;
    sub_14033cb60(a2, 2);
    v3 = (void *)sub_14033e710(a2, a3->f0x18_32);
    if ((int32_t)a3->f0x18_32 < 1) {
        sub_1403488b0(a2); return;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = v3;
    v8 = 0;
    do {
        v9 = a3->f0x10_64 + v4;
        if (v2 == 0) goto continue_b15;
        *(uint8_t *)&local_78[3] = 0;
        v10 = 0;
        do {
            v11 = (uint64_t)(v1 + v10) * 12;
            v12 = (void *)(v9 + v11);
            v13 = a4 + v11;
            v14 = f32_to_i32_trunc(as_f32((uint32_t)powf(v4, 0.45454544f) /* likely */) * 255.0f);
            if (v14 > -1) {
                v15 = v14 < 255 ? v14 : 255;
            } else {
                v15 = 0;
            }
            v16 = f32_to_i32_trunc(as_f32((uint32_t)powf(*(float_u *)(v13 + 4) * *(float_u *)(v12 + 4), 0.45454544f) /* likely */) * 255.0f);
            if (v16 > -1) {
                v17 = v16 < 255 ? v16 : 255;
            } else {
                v17 = 0;
            }
            v18 = f32_to_i32_trunc(as_f32((uint32_t)powf(*(float_u *)v12 * *(float_u *)v13, 0.45454544f) /* likely */) * 255.0f);
            if (v18 > -1) {
                v19 = v18 < 255 ? v18 : 255;
            } else {
                v19 = 0;
            }
            *(uint8_t *)&local_78[2] = v19;
            v20 = v10 + 1;
            *(uint8_t *)&local_78[1] = v17;
            *(uint8_t *)local_78 = v15;
            *(uint32_u *)v3 = *(uint32_u *)local_78;
            v10 = v20;
            v4 = (uint32_t)v18;
            v3 = v3 + 4;
        } while (v10 < v2);
        v5 = v6;
        v3 = v7;
        v4 = v8;
    continue_b15:
        v6 = v5 + 1;
        v3 = v3 + 4;
        v4 = v4 + 40;
        v5 = v6;
        v7 = v3;
        v8 = v4;
    } while (v5 < (int32_t)a3->f0x18_32);
    sub_1403488b0(a2); return;
}
