/* sub_140efe9d0 @ 0x140efe9d0
 * 639 bytes, 6 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efea22 (indirect)
 *   0x140efea47 (indirect)
 *   0x140efeb85 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140efe9d0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efe9d0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140efe9d0_3) == 12, "");

struct s_140efe9d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efe9d0_1) == 12, "");

struct s_140efe9d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efe9d0_32) == 12, "");

struct s_140efe9d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efe9d0_33) == 12, "");

struct s_140efe9d0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140efe9d0_34) == 12, "");

// 0x140efe9d0 sub_140efe9d0 (639 bytes)
// likely: the result (heuristic)
float sub_140efe9d0(void *a1, struct s_140efe9d0_1 *a2, float a3, struct s_140efe9d0_3 *a4, uint64_t a5)
{
    struct s_140efe9d0_32 *v1;
    struct s_140efe9d0_33 *v2;
    struct s_140efe9d0_34 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26;
    uint128_t v11, v12;
    uint64_t v13;
    uint32_t v14;
    double v17, v18;
    uint8_t local_88[16];

    v1 = (struct s_140efe9d0_32 *)VCALL(a1, 11)(a1, local_88, 0, 1) /* likely */;
    a4->f0x0_64 = v1->f0x0_64;
    a4->f0x8_32 = v1->f0x8_32;
    v2 = (struct s_140efe9d0_33 *)VCALL(a1, 11)(a1, local_88, 1, 1) /* likely */;
    v3 = (struct s_140efe9d0_34 *)a5;
    v3->f0x0_64 = v2->f0x0_64;
    v3->f0x8_32 = v2->f0x8_32;
    v4 = a4->f0x4_f32;
    v5 = a4->f0x8_f32;
    v6 = v3->f0x4_f32 - v4;
    v7 = a4->f0x0_f32;
    v8 = v3->f0x8_f32 - v5;
    v9 = v3->f0x0_f32 - v7;
    v10 = v8 * 0.0f;
    if (!(0.0f > (v6 * 0.5f + v4 - a2->f0x4_f32) * (v10 - v9) + (v9 * 0.5f + v7 - a2->f0x0_f32) * (v6 - v10) + (v8 * 0.5f + v5 - a2->f0x8_f32) * (v9 * 0.0f - v6 * 0.0f))) {
        v11 = (uint128_t)as_u32(v6);
        v12 = (uint128_t)as_u32(v8);
    } else {
        v13 = a4->f0x0_64;
        v14 = a4->f0x8_32;
        a4->f0x0_64 = v3->f0x0_64;
        a4->f0x8_32 = v3->f0x8_32;
        v3->f0x0_64 = v13;
        v3->f0x8_32 = v14;
        v9 = as_f32(as_u32(v9) ^ 0x80000000);
        v11 = (uint128_t)as_u32(v6) ^ 0x80000000;
        v12 = (uint128_t)as_u32(v8) ^ 0x80000000;
        v7 = a4->f0x0_f32;
        v4 = a4->f0x4_f32;
        v5 = a4->f0x8_f32;
    }
    v15 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
    v16 = as_f32((uint32_t)v11) * as_f32((uint32_t)v11) + v9 * v9 + v15;
    v17 = (double)v16;
    if (0.0 > v17) {
        v18 = as_f64((uint64_t)sqrt(v17, insert128(v12, as_u32(v15), 0, 32), insert128(v11, as_u32(v16), 0, 32)) /* likely */);
    } else {
        v18 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v17)));
    }
    v19 = (float)v18;
    v20 = 1.0f / v19;
    v21 = f32_min_x86(a3, v19 * 0.49f);
    v22 = v20 * v9 * v21;
    v23 = v20 * as_f32((uint32_t)v11) * v21;
    v24 = v20 * as_f32((uint32_t)v12) * v21;
    a4->f0x0_f32 = v22 + v7;
    a4->f0x4_f32 = v23 + v4;
    a4->f0x8_f32 = v24 + v5;
    v25 = v3->f0x4_f32 - v23;
    v3->f0x0_f32 = v3->f0x0_f32 - v22;
    v26 = v3->f0x8_f32 - v24;
    v3->f0x4_f32 = v25;
    v3->f0x8_f32 = v26;
    return v25;
}
