/* sub_1407677b0 @ 0x1407677b0
 * 858 bytes, 20 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140767827 sub_1404649f0
 *   0x14076782f sub_140417690
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1407677b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407677b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[1284];
    uint32_t f0x578_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407677b0_0) == 1404, "");

struct s_1407677b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407677b0_2) == 60, "");

struct s_1407677b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407677b0_1) == 12, "");

// 0x1407677b0 sub_1407677b0 (858 bytes)
// likely: the result (heuristic)
int8_t sub_1407677b0(struct s_1407677b0_0 *a1, struct s_1407677b0_1 *a2, struct s_1407677b0_2 *a3)
{
    uint32_t v1, v25;
    uint128_t v2;
    void *v3;
    float v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    int32_t v7;
    uint64_t v8;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;

    v1 = a1->f0x578_32;
    if (a1->f0x70_32 == 0) {
        return v1 == 0;
    }
    sub_1404649f0(a3, &local_f8);
    v2 = sub_140417690(a3);
    v3 = (void *)a1->f0x68_64;
    v4 = as_f32(local_c8) * 0.0f;
    v5 = as_f32(local_c4) * 0.0f;
    v6 = as_f32(local_c0) * 0.0f;
    v7 = 0;
    do {
        v8 = ((int64_t)v7 << 6) + (uint64_t)v3;
        v9 = *(float_u *)v8;
        v10 = *(float_u *)(v8 + 4);
        v11 = *(float_u *)(v8 + 8);
        v12 = as_f32(local_e8) * v10 + as_f32(local_f8) * v9 + as_f32(local_d8) * v11 + v4;
        v13 = as_f32(local_e4) * v10 + as_f32(local_f4) * v9 + as_f32(local_d4) * v11 + v5;
        v14 = as_f32(local_e0) * v10 + as_f32(local_f0) * v9 + as_f32(local_d0) * v11 + v6;
        v15 = v13 * v13 + v12 * v12 + v14 * v14;
        if (!(v15 > 0.0f)) {
            v16 = 0.0f;
            v17 = 0.0f;
            v18 = 0.0f;
        } else {
            v19 = 1.0f / f32_sqrt(v15);
            v16 = v12 * v19;
            v17 = v13 * v19;
            v18 = v14 * v19;
        }
        if (0.0f > as_f32((uint32_t)v2)) {
            v17 = v17 * -1.0f;
            v18 = v18 * -1.0f;
            v16 = v16 * -1.0f;
        }
        v20 = *(float_u *)(v8 + 12);
        v21 = v10 * v20;
        v22 = v11 * v20;
        v23 = v9 * v20;
        v24 = v17 * a2->f0x4_f32 + v16 * a2->f0x0_f32 + v18 * a2->f0x8_f32 - ((a3->f0x14_f32 * v21 + a3->f0x4_f32 * v23 + a3->f0x24_f32 * v22 + a3->f0x34_f32) * v17 + (a3->f0x10_f32 * v21 + a3->f0x0_f32 * v23 + a3->f0x20_f32 * v22 + a3->f0x30_f32) * v16 + (a3->f0x18_f32 * v21 + a3->f0x8_f32 * v23 + a3->f0x28_f32 * v22 + a3->f0x38_f32) * v18);
        if (!(v24 > 0.0f)) {
            if (v1 == 0) goto continue_b17;
            if (*(uint8_t *)(v8 + 54) != 0 && (*(uint8_t *)(v8 + 55) & 0x21) == 0) {
                v1 = 0;
                goto continue_b17;
            }
        } else if (v1 == 0) {
            if (*(uint8_t *)(v8 + 54) == 0) {
                v1 = 0;
                goto continue_b17;
            }
            if ((*(uint8_t *)(v8 + 55) & 0x21) != 0) {
                v1 = 0;
                goto continue_b17;
            }
            v1 = 1;
            goto continue_b17;
        }
        v1 = 1;
    continue_b17:
        v25 = *(uint32_u *)(v8 + ((uint64_t)(v24 > 0.0f) << 2) + 36);
        v7 = v25;
    } while (v7 != -1);
    return v1 == 0;
}
