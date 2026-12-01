/* sub_1408d96a0 @ 0x1408d96a0
 * 1146 bytes, 19 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d972f sub_140375a70
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ff840 g_1424ff840 read 16
 *   0x1424ff8e0 g_1424ff8e0 read 16
 *   0x1424ff8f0 g_1424ff8f0 read 16
 *   0x1424ff900 g_1424ff900 read 16
 *   0x1424ff910 g_1424ff910 read 16
 *   0x1424ff930 g_1424ff930 read 16
 * interface:
 *   signature: i64@rax sub_1408d96a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408d96a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408d96a0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d96a0_3) == 12, "");

struct s_1408d96a0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d96a0_2) == 12, "");

struct s_1408d96a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408d96a0_32 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d96a0_0) == 820, "");

struct s_1408d96a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d96a0_32) == 208, "");

// 0x1408d96a0 sub_1408d96a0 (1146 bytes)
// likely: the result (heuristic)
void *sub_1408d96a0(struct s_1408d96a0_0 *a1, void *a2, struct s_1408d96a0_2 *a3, struct s_1408d96a0_3 *a4, uint32_t a5)
{
    float v1, v3, v4, v5, v15, v23, v24, v26, v27, v28, v29;
    uint128_t v2, v7, v8, v9, v10, v11, v13, v17, v18, v19, v20, v21, v22, v25, v32, v33, v34, v36, v37,
        v38, v39;
    int32_t v6, v12, v16, v30;
    void *v14;
    uint64_t v31, v35;

    v1 = as_f32(a5);
    if (a1->f0x280_64 != 0) {
        v2 = sub_140375a70(0, *(uint128_u *)((void *)a1 + 224), *(uint128_u *)((void *)a1 + 240), *(uint128_u *)((void *)a1 + 256));
        v3 = a3->f0x8_f32;
        v4 = a3->f0x0_f32;
        v5 = a3->f0x4_f32;
        v6 = a1->f0x330_32;
        v7 = *(uint128_u *)&g_1424ff910;
        v8 = *(uint128_u *)&g_1424ff900;
        v9 = *(uint128_u *)&g_1424ff8f0;
        v10 = *(uint128_u *)&g_1424ff8e0;
        v11 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
        a3->f0x0_64 = v_shuffle32x4(insert128(__clobbered_xmm1, as_u32(as_f32((uint32_t)__clobbered_xmm1) * v5 + as_f32((uint32_t)v2) * v4 + as_f32((uint32_t)__clobbered_xmm2) * v3 + as_f32((uint32_t)__clobbered_xmm3)), 0, 32), insert128(v11, as_u32(as_f32((uint32_t)v11) * v5 + as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5)) * v4 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v3 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5))), 0, 32), 0, 4, 1, 5);
        a3->f0x8_f32 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v5 + as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6)) * v4 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v3 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
        if (v6 < 1) {
            v12 = 0xffffffff;
        } else {
            v13 = *(uint128_u *)&g_1424ff930;
            v14 = (void *)a1->f0x328_64;
            v15 = 3.4e38f;
            v16 = 0;
            v12 = 0xffffffff;
            do {
                if (!(0.0f > v1)) {
                    v17 = *(uint128_u *)v14;
                    v18 = *(uint128_u *)(v14 + 16);
                    v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v13, v13, 3, 0, 4, 4));
                    v20 = v_fmul32x4(v17, v7);
                    v21 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v_shuffle32x4(v19, v19, 3, 2, 5, 4)), v8), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v19)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 2, 3, 4, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v19, v19, 1, 0, 7, 6)), v10));
                    v22 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 4, 4), v_shuffle32x4(v20, v20, 3, 2, 5, 4)), v8), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v20)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 2, 3, 4, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v20, v20, 1, 0, 7, 6)), v10));
                    v23 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 5, 5));
                    v24 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 2, 2, 6, 6));
                    if (!(v23 * v23 + as_f32((uint32_t)v22) * as_f32((uint32_t)v22) + v24 * v24 > v1 * v1)) goto continue_b9;
                }
                v25 = *(uint128_u *)(v14 + 16);
                v26 = a3->f0x0_f32 - as_f32((uint32_t)v25);
                v27 = a3->f0x4_f32 - as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 5, 5));
                v28 = a3->f0x8_f32 - as_f32((uint32_t)v_shuffle32x4(v25, v25, 2, 2, 6, 6));
                v29 = v27 * v27 + v26 * v26 + v28 * v28;
                if (v15 > v29) {
                    v15 = v29;
                    v12 = v16;
                }
            continue_b9:
                v30 = v16 + 1;
                v14 = v14 + 32;
                v16 = v30;
            } while (v16 < v6);
        }
        if (v12 != -1) {
            v31 = v12;
            if (a4 != NULL) {
                v32 = *(uint128_u *)((void *)a1 + 1888);
                v33 = *(uint128_u *)((void *)a1 + 1904);
                v34 = v_fmul32x4(v32, v7);
                v35 = (v31 << 5) + a1->f0x328_64 + 16;
                v36 = v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff840, *(uint128_u *)v35);
                v37 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_shuffle32x4(v32, v32, 0, 0, 4, 4)), v8), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v36)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 2, 3, 4, 5), v_shuffle32x4(v32, v32, 1, 1, 5, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_shuffle32x4(v32, v32, 2, 2, 6, 6)), v10));
                v38 = v_fmul32x4(v33, *(uint128_u *)v35);
                v39 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v_shuffle32x4(v34, v34, 3, 2, 5, 4)), v8), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v34)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v34, v34, 2, 3, 4, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v34, v34, 1, 0, 7, 6)), v10)), v33) ^ v38) & *(uint128_u *)&g_1424ff840) ^ v38;
                a4->f0x0_32 = v39;
                a4->f0x4_32 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
                a4->f0x8_32 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
            }
            *(uint64_u *)a2 = *(uint64_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + v31 * 80);
            return a2;
        }
        if (a4 != NULL) {
            a4->f0x0_64 = 0;
            a4->f0x8_32 = 0;
        }
    } else if (a4 != NULL) {
        a4->f0x0_64 = 0;
        a4->f0x8_32 = 0;
        *(uint64_u *)a2 = 0;
        return a2;
    }
    *(uint64_u *)a2 = 0;
    return a2;
}
