/* sub_1403775a0 @ 0x1403775a0
 * 644 bytes, 16 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1403775a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403775a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403775a0_0) == 25, "");

struct s_1403775a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403775a0_32) == 28, "");

// 0x1403775a0 sub_1403775a0 (644 bytes)
// likely: the result (heuristic)
struct s_1403775a0_0 *sub_1403775a0(struct s_1403775a0_0 *a1, void *a2, uint64_t a3)
{
    int64_t v1, v2;
    uint8_t v3;
    void *v4, *v8, *v10, *v12, *v16, *v23, *v35, *v38, *v40;
    uint64_t v5, v36;
    struct s_1403775a0_32 *v6;
    uint32_t v7, v37;
    float v9, v11, v13, v14, v15, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v39, v41, v42, v43, v44;

    v1 = (int32_t)a3;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 0;
    if ((int32_t)a3 < 4) {
        if ((int32_t)a3 < 1) {
            return a1;
        }
        v2 = 0;
        v3 = 0;
        v4 = (void *)a1 + 20;
    } else {
        v5 = ((uint64_t)(v1 - 4) >> 2) + 1;
        v2 = v5 << 2;
        v3 = 0;
        v6 = a2 + 20;
        do {
            if (v3 == 0) {
                a1->f0xc_64 = *(uint64_u *)((void *)v6 - 20);
                v7 = *(uint32_u *)((void *)v6 - 12);
                a1->f0x14_32 = v7;
                a1->f0x0_64 = a1->f0xc_64;
                a1->f0x8_32 = v7;
                a1->f0x18_8 = 1;
                v3 = 1;
            } else {
                v8 = (void *)v6 - 20;
                v9 = a1->f0x4_f32;
                a1->f0x0_f32 = f32_min_x86(a1->f0x0_f32, *(float_u *)v8);
                v10 = (void *)v6 - 16;
                v11 = a1->f0x8_f32;
                a1->f0x4_f32 = f32_min_x86(v9, *(float_u *)v10);
                v12 = (void *)v6 - 12;
                v13 = a1->f0xc_f32;
                a1->f0x8_f32 = f32_min_x86(v11, *(float_u *)v12);
                v14 = a1->f0x10_f32;
                a1->f0xc_f32 = f32_max_x86(v13, *(float_u *)v8);
                v15 = a1->f0x14_f32;
                a1->f0x10_f32 = f32_max_x86(v14, *(float_u *)v10);
                a1->f0x14_f32 = f32_max_x86(v15, *(float_u *)v12);
            }
            v16 = (void *)v6 - 8;
            v17 = f32_min_x86(a1->f0x0_f32, *(float_u *)v16);
            v18 = a1->f0x4_f32;
            v19 = a1->f0x8_f32;
            v20 = a1->f0xc_f32;
            v21 = a1->f0x10_f32;
            v22 = a1->f0x14_f32;
            a1->f0x0_f32 = v17;
            v23 = (void *)v6 - 4;
            v24 = f32_min_x86(v18, *(float_u *)v23);
            a1->f0x4_f32 = v24;
            v25 = f32_min_x86(v19, v6->f0x0_f32);
            a1->f0x8_f32 = v25;
            v26 = f32_max_x86(v20, *(float_u *)v16);
            a1->f0xc_f32 = v26;
            v27 = f32_max_x86(v21, *(float_u *)v23);
            a1->f0x10_f32 = v27;
            v28 = f32_max_x86(v22, v6->f0x0_f32);
            a1->f0x14_f32 = v28;
            v29 = f32_min_x86(v17, v6->f0x4_f32);
            a1->f0x0_f32 = v29;
            v30 = f32_min_x86(v24, v6->f0x8_f32);
            a1->f0x4_f32 = v30;
            v31 = f32_min_x86(v25, v6->f0xc_f32);
            a1->f0x8_f32 = v31;
            v32 = f32_max_x86(v26, v6->f0x4_f32);
            a1->f0xc_f32 = v32;
            v33 = f32_max_x86(v27, v6->f0x8_f32);
            a1->f0x10_f32 = v33;
            v34 = f32_max_x86(v28, v6->f0xc_f32);
            a1->f0x14_f32 = v34;
            a1->f0x0_f32 = f32_min_x86(v29, v6->f0x10_f32);
            a1->f0x4_f32 = f32_min_x86(v30, v6->f0x14_f32);
            a1->f0x8_f32 = f32_min_x86(v31, v6->f0x18_f32);
            a1->f0xc_f32 = f32_max_x86(v32, v6->f0x10_f32);
            a1->f0x10_f32 = f32_max_x86(v33, v6->f0x14_f32);
            a1->f0x14_f32 = f32_max_x86(v34, v6->f0x18_f32);
            v6 = (void *)v6 + 48;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v2 >= v1) {
            return a1;
        }
        v4 = (void *)a1 + 20;
    }
    v35 = a2 + ((v2 + ((v2 + 1) << 1)) << 2);
    v36 = v1 - v2;
    for (;;) {
        if (v3 == 0) {
            a1->f0xc_64 = *(uint64_u *)(v35 - 8);
            v37 = *(uint32_u *)v35;
            a1->f0x14_32 = v37;
            a1->f0x0_64 = a1->f0xc_64;
            a1->f0x8_32 = v37;
            a1->f0x18_8 = 1;
            v3 = 1;
        } else {
            v38 = v35 - 8;
            v39 = a1->f0x4_f32;
            a1->f0x0_f32 = f32_min_x86(a1->f0x0_f32, *(float_u *)v38);
            v40 = v35 - 4;
            v41 = a1->f0x8_f32;
            a1->f0x4_f32 = f32_min_x86(v39, *(float_u *)v40);
            v42 = a1->f0xc_f32;
            a1->f0x8_f32 = f32_min_x86(v41, *(float_u *)v35);
            v43 = a1->f0x10_f32;
            a1->f0xc_f32 = f32_max_x86(v42, *(float_u *)v38);
            v44 = *(float_u *)v4;
            a1->f0x10_f32 = f32_max_x86(v43, *(float_u *)v40);
            *(float_u *)v4 = f32_max_x86(v44, *(float_u *)v35);
        }
        if (v36 == 1) {
            return a1;
        }
        v35 = v35 + 12;
        v36 = v36 - 1;
    }
}
