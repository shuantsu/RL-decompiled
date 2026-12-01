/* sub_1402a77a0 @ 0x1402a77a0
 * 613 bytes, 21 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1402a77a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a77a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1120];
    uint32_t f0x460_32;
    union { uint32_t f0x464_32; float f0x464_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a77a0_0) == 1128, "");

struct s_1402a77a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a77a0_1) == 12, "");

// 0x1402a77a0 sub_1402a77a0 (613 bytes)
// likely: the result (heuristic)
int32_t sub_1402a77a0(struct s_1402a77a0_0 *a1, struct s_1402a77a0_1 *a2)
{
    int32_t v1;
    float v2, v3, v5, v6, v7, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v26, v28, v29, v30,
        v31, v36, v37, v38, v39;
    int64_t v4;
    uint64_t v8, v10, v35;
    uint32_t v9, v12, v33;
    void *v11, *v34;
    bool v17, v22, v27, v32, v40;

    v1 = a1->f0x460_32;
    v2 = a1->f0x464_f32;
    v3 = v2 * v2;
    if (v1 < 4) {
        if (v1 < 1) {
            return 0xffffffff;
        }
        v4 = 0;
        v5 = a2->f0x0_f32;
        v6 = a2->f0x4_f32;
        v7 = a2->f0x8_f32;
        v8 = 0;
        v9 = 0xffffffff;
    } else {
        v5 = a2->f0x0_f32;
        v6 = a2->f0x4_f32;
        v7 = a2->f0x8_f32;
        v10 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v4 = v10 << 2;
        v11 = (void *)a1 + 24;
        v8 = 0;
        v12 = 0xffffffff;
        do {
            v13 = *(float_u *)(v11 - 8) - v5;
            v14 = *(float_u *)(v11 - 4) - v6;
            v15 = *(float_u *)v11 - v7;
            v16 = v14 * v14 + v13 * v13 + v15 * v15;
            v17 = !(v3 > v16);
            if (!v17) {
                v3 = v16;
            }
            v18 = *(float_u *)(v11 + 264) - v5;
            v19 = *(float_u *)(v11 + 272) - v7;
            v20 = *(float_u *)(v11 + 268) - v6;
            v21 = v20 * v20 + v18 * v18 + v19 * v19;
            v22 = !(v3 > v21);
            if (!v22) {
                v3 = v21;
            }
            v23 = *(float_u *)(v11 + 536) - v5;
            v24 = *(float_u *)(v11 + 544) - v7;
            v25 = *(float_u *)(v11 + 540) - v6;
            v26 = v25 * v25 + v23 * v23 + v24 * v24;
            v27 = !(v3 > v26);
            if (!v27) {
                v3 = v26;
            }
            v28 = *(float_u *)(v11 + 808) - v5;
            v29 = *(float_u *)(v11 + 816) - v7;
            v30 = *(float_u *)(v11 + 812) - v6;
            v31 = v30 * v30 + v28 * v28 + v29 * v29;
            v32 = !(v3 > v31);
            if (!v32) {
                v3 = v31;
            }
            v33 = v32 ? (v27 ? (v22 ? (v17 ? v12 : (uint32_t)v8) : (uint32_t)(v8 + 1)) : (uint32_t)(v8 + 2)) : (uint32_t)(v8 + 3);
            v8 = (uint32_t)v8 + 4;
            v11 = v11 + 1088;
            v12 = v33;
            v10 = v10 - 1;
        } while (v10 != 0);
        if (v4 >= v1) {
            return v33;
        }
        v9 = v33;
    }
    v34 = (void *)a1 + (v4 * 272 + 24);
    v35 = v1 - v4;
    for (;;) {
        v36 = *(float_u *)(v34 - 8) - v5;
        v37 = *(float_u *)(v34 - 4) - v6;
        v38 = *(float_u *)v34 - v7;
        v39 = v37 * v37 + v36 * v36 + v38 * v38;
        v40 = !(v3 > v39);
        if (!v40) {
            v3 = v39;
        }
        v9 = v40 ? v9 : (uint32_t)v8;
        if (v35 == 1) {
            return v9;
        }
        v34 = v34 + 272;
        v8 = (uint32_t)v8 + 1;
        v35 = v35 - 1;
    }
}
