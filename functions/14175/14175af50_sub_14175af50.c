/* sub_14175af50 @ 0x14175af50
 * 554 bytes, 22 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ab990 g_1423ab990 read 4
 * interface:
 *   signature: i32@rax sub_14175af50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175af50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175af50_0) == 12, "");

struct s_14175af50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175af50_1) == 16, "");

// 0x14175af50 sub_14175af50 (554 bytes)
// likely: the result (heuristic)
int32_t sub_14175af50(struct s_14175af50_0 *a1, struct s_14175af50_1 *a2)
{
    int32_t v1;
    float v2, v6, v7, v8, v9, v14, v16, v18, v20, v22, v23, v24, v25, v28;
    int64_t v3;
    uint32_t v4, v15, v17, v19, v21, v29;
    void *v5, *v11, *v12, *v26;
    uint64_t v10, v13, v27;

    v1 = a1->f0x8_32;
    v2 = *(float_u *)&g_1423ab990;
    if (v1 < 4) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (void *)a1->f0x0_64;
        v6 = a2->f0x4_f32;
        v7 = a2->f0x0_f32;
        v8 = a2->f0x8_f32;
        v9 = a2->f0xc_f32;
        v10 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v11 = v5 + 8;
        v12 = v5 + 20;
        v4 = 0;
        v13 = v10;
        do {
            v14 = v7 * *(float_u *)(v11 - 8) + v6 * *(float_u *)(v11 - 4) + v8 * *(float_u *)v11 + v9;
            if (!(v14 > v2)) {
                v15 = as_f32(as_u32(v2) ^ 0x80000000) > v14;
            } else {
                v15 = 2;
            }
            v16 = v6 * *(float_u *)(v12 - 4) + v7 * *(float_u *)(v11 + 4) + v8 * *(float_u *)v12 + v9;
            if (!(v16 > v2)) {
                v17 = as_f32(as_u32(v2) ^ 0x80000000) > v16;
            } else {
                v17 = 2;
            }
            v18 = v6 * *(float_u *)(v12 + 8) + v7 * *(float_u *)(v11 + 16) + v8 * *(float_u *)(v12 + 12) + v9;
            if (!(v18 > v2)) {
                v19 = as_f32(as_u32(v2) ^ 0x80000000) > v18;
            } else {
                v19 = 2;
            }
            v20 = v6 * *(float_u *)(v12 + 20) + v7 * *(float_u *)(v11 + 28) + v8 * *(float_u *)(v12 + 24) + v9;
            if (!(v20 > v2)) {
                v21 = as_f32((uint32_t)((uint128_t)as_u32(v2) ^ 0x80000000)) > v20;
            } else {
                v21 = 2;
            }
            v4 = v4 | v15 | v17 | v19 | v21;
            v11 = v11 + 48;
            v12 = v12 + 48;
            v13 = v13 - 1;
        } while (v13 != 0);
        v3 = v10 << 2;
    }
    if (v3 >= v1) {
        return v4;
    }
    v22 = a2->f0x4_f32;
    v23 = a2->f0x0_f32;
    v24 = a2->f0x8_f32;
    v25 = a2->f0xc_f32;
    v26 = (void *)(a1->f0x0_64 + v3 * 12);
    v27 = v1 - v3;
    do {
        v28 = v22 * *(float_u *)(v26 + 4) + v23 * *(float_u *)v26 + v24 * *(float_u *)(v26 + 8) + v25;
        if (!(v28 > v2)) {
            v29 = as_f32((uint32_t)((uint128_t)as_u32(v2) ^ 0x80000000)) > v28;
        } else {
            v29 = 2;
        }
        v4 = v4 | v29;
        v26 = v26 + 12;
        v27 = v27 - 1;
    } while (v27 != 0);
    return v4;
}
