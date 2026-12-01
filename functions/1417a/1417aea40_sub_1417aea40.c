/* sub_1417aea40 @ 0x1417aea40
 * 587 bytes, 18 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417aea7f sub_1417f29c0
 *   0x1417aec44 sub_14176b3c0
 *   0x1417aec6b __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1417aea40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417aea40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aea40_0) == 484, "");

struct s_1417aea40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aea40_3) == 64, "");

struct s_1417aea40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aea40_2) == 12, "");

// 0x1417aea40 sub_1417aea40 (587 bytes)
// likely: the result (heuristic)
int8_t sub_1417aea40(struct s_1417aea40_0 *a1, void *a2, struct s_1417aea40_2 *a3, struct s_1417aea40_3 *a4)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v10, v11;
    uint32_t v6, v13, v14, v15, v16, v17, v20;
    uint64_t v12, v18;
    uint8_t v19;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[4];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    sub_1417f29c0(a2 + 4, &local_a8);
    v1 = a1->f0x1dc_f32;
    v2 = a1->f0x1d8_f32;
    v3 = a1->f0x1e0_f32;
    v4 = v2 * as_f32(local_a8) + v1 * as_f32(local_a4) + v3 * as_f32(local_a0);
    if (v4 >= 3.4028235e38f) {
        v4 = 3.4028235e38f;
    }
    v5 = v2 * as_f32(local_9c) + v1 * as_f32(local_98) + v3 * as_f32(local_94);
    if (v5 >= v4) {
        v6 = 0;
    } else {
        v4 = v5;
        v6 = 1;
    }
    v7 = v2 * as_f32(local_90) + v1 * as_f32(local_8c) + v3 * as_f32(local_88);
    if (!(v7 >= v4)) {
        v4 = v7;
        v6 = 2;
    }
    v8 = v2 * as_f32(local_84) + v1 * as_f32(local_80) + v3 * as_f32(local_7c);
    if (!(v8 >= v4)) {
        v4 = v8;
        v6 = 3;
    }
    v9 = v2 * as_f32(local_78) + v1 * as_f32(local_74) + v3 * as_f32(local_70);
    if (!(v9 >= v4)) {
        v4 = v9;
        v6 = 4;
    }
    v10 = v2 * as_f32(local_6c) + v1 * as_f32(local_68) + v3 * as_f32(local_64);
    if (!(v10 >= v4)) {
        v4 = v10;
        v6 = 5;
    }
    v11 = v2 * *(float_u *)local_60 + v1 * as_f32(local_5c) + v3 * as_f32(local_58);
    if (!(v11 >= v4)) {
        v4 = v11;
        v6 = 6;
    }
    v12 = (uint64_t)&local_60[1] + (uint64_t)(v4 > v1 * as_f32(local_50) + v2 * as_f32(local_54) + v3 * as_f32(local_4c) ? 7 : v6) * 12;
    v13 = *(uint32_u *)(v12 - 69);
    local_c8 = *(uint32_u *)(v12 - 73);
    v14 = *(uint32_u *)(v12 - 65);
    local_c4 = v13;
    v15 = a3->f0x0_32;
    local_c0 = v14;
    v16 = a3->f0x4_32;
    local_bc = v15;
    v17 = a3->f0x8_32;
    local_b8 = v16;
    local_b4 = v17;
    v18 = sub_14176b3c0(&local_c8, (void *)a1 + 472, a4, (void *)a4 + 40);
    if ((uint8_t)v18 == 0) {
        v19 = 0;
    } else {
        a4->f0x34_32 = a1->f0x1d8_32;
        a4->f0x38_32 = a1->f0x1dc_32;
        v20 = a1->f0x1e0_32;
        a4->f0x3c_32 = v20;
        v19 = 1;
    }
    return v19;
}
