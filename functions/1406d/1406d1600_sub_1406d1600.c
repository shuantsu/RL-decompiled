/* sub_1406d1600 @ 0x1406d1600
 * 962 bytes, 14 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cbeb0
 * calls:
 *   0x1406d16bb sub_140375a70
 *   0x1406d16dd sub_1404649f0
 *   0x1406d170b sub_1402d7bd0
 *   0x1406d172b sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1406d1600(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d1600_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1406d1600_32 * */
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1600_0) == 60, "");

struct s_1406d1600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406d1600_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1600_32) == 16, "");

struct s_1406d1600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1600_33) == 208, "");

// 0x1406d1600 sub_1406d1600 (962 bytes)
// likely: the result (heuristic)
struct s_1406d1600_0 *sub_1406d1600(struct s_1406d1600_0 *a1, void *a2, int32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1406d1600_32 *v1;
    uint64_t v2, v3, v9, v14;
    struct s_1406d1600_33 *v4;
    float v5, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29;
    int32_t v6, v7, v8;
    void *v13;
    uint128_t v22, v30, v31, v32;
    uint32_t local_148;
    uint64_t local_140;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    local_140 = (uint64_t)a1;
    v1 = (struct s_1406d1600_32 *)a5;
    a1->f0x0_64 = (uint64_t)v1;
    v2 = v1->f0x8_64;
    v3 = v2 + 176;
    a1->f0x8_64 = v3;
    a1->f0x10_64 = v3;
    a1->f0x18_64 = v2 + 192;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = a4;
    a1->f0x38_32 = 0;
    v4 = *(ptr_u *)a1->f0x0_64;
    *(uint128_u *)local_128 = sub_140375a70(0, *(uint128_u *)((void *)v4 + 224), *(uint128_u *)((void *)v4 + 240), *(uint128_u *)((void *)v4 + 256));
    *(uint128_u *)local_118 = __clobbered_xmm1;
    *(uint128_u *)local_108 = __clobbered_xmm2;
    *(uint128_u *)local_f8 = __clobbered_xmm3;
    sub_1404649f0(local_128, &local_e8);
    v5 = *(float_u *)(*(uint64_u *)a1->f0x0_64 + 204);
    local_148 = as_u32(v5);
    v6 = a1->f0x28_32 + a3;
    a1->f0x28_32 = v6;
    v7 = a1->f0x2c_32;
    if (v6 > v7) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 16);
        a1->f0x2c_32 = v8;
        v9 = a1->f0x20_64;
        if (v9 != 0 || v8 >= 1) {
            a1->f0x20_64 = sub_140324c10(v9, (uint32_t)(v8 << 4), 8) /* likely */;
        }
        v5 = as_f32(local_148);
    }
    if (a3 < 1) {
        return a1;
    }
    v10 = as_f32(local_b8) * 0.0f;
    v11 = as_f32(local_b4) * 0.0f;
    v12 = as_f32(local_b0) * 0.0f;
    v13 = a2 + 4;
    v14 = a3;
    do {
        v15 = *(float_u *)(v13 + 4);
        v16 = *(float_u *)v13;
        v17 = *(float_u *)(v13 - 4);
        v18 = v17 * as_f32(local_e8) + v16 * as_f32(local_d8) + v15 * as_f32(local_c8) + v10;
        v19 = v17 * as_f32(local_e4) + v16 * as_f32(local_d4) + v15 * as_f32(local_c4) + v11;
        v20 = v17 * as_f32(local_e0) + v16 * as_f32(local_d0) + v15 * as_f32(local_c0) + v12;
        v21 = v19 * v19 + v18 * v18 + v20 * v20;
        if (!(v21 > 0.0f)) {
            v22 = 0;
            v23 = 0.0f;
            v24 = 0.0f;
        } else {
            v25 = 1.0f / f32_sqrt(v21);
            v22 = (uint128_t)as_u32(v18 * v25);
            v23 = v19 * v25;
            v24 = v20 * v25;
        }
        if (0.0f > v5) {
            v23 = v23 * -1.0f;
            v22 = insert128(v22, as_u32(as_f32((uint32_t)v22) * -1.0f), 0, 32);
            v24 = v24 * -1.0f;
        }
        v26 = *(float_u *)(v13 + 8);
        v27 = v26 * v17;
        v28 = v26 * v16;
        v29 = v26 * v15;
        v30 = insert128(v_shuffle32x4(v22, v22, 1, 0, 6, 7), as_u32(v23), 0, 32);
        v31 = insert128(v_shuffle32x4(v30, v30, 2, 1, 4, 7), as_u32(v24), 0, 32);
        v32 = insert128(v_shuffle32x4(v31, v31, 3, 1, 6, 4), as_u32((*(float_u *)&local_118[4] * v28 + *(float_u *)&local_128[4] * v27 + *(float_u *)&local_108[4] * v29 + *(float_u *)&local_f8[4]) * v23 + (*(float_u *)local_118 * v28 + *(float_u *)local_128 * v27 + *(float_u *)local_108 * v29 + *(float_u *)local_f8) * as_f32((uint32_t)v22) + (*(float_u *)&local_118[8] * v28 + *(float_u *)&local_128[8] * v27 + *(float_u *)&local_108[8] * v29 + *(float_u *)&local_f8[8]) * v24), 0, 32);
        *(uint128_u *)(v13 + (0xfffffffffffffffc - (uint64_t)a2) + a1->f0x20_64) = v_shuffle32x4(v32, v32, 1, 2, 7, 4);
        v13 = v13 + 16;
        v5 = as_f32(local_148);
        v14 = v14 - 1;
    } while (v14 != 0);
    return a1;
}
