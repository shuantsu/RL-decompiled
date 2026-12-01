/* sub_140ee0990 @ 0x140ee0990
 * 599 bytes, 17 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8270
 * calls:
 *   0x140ee0a42 sqrt (import)
 *   0x140ee0aa5 sub_14036f8c0
 *   0x140ee0b21 sqrt (import)
 *   0x140ee0b3f sub_14036f8c0
 *   0x140ee0b54 sub_14038ce70
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140ee0990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee0990_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ee0990_2 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0990_1) == 12, "");

struct s_140ee0990_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[2044];
    uint64_t f0x898_64; /* struct s_140ee0990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0990_2) == 2208, "");

struct s_140ee0990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[36];
    uint64_t f0x108_64; /* struct s_140ee0990_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0990_0) == 272, "");

struct s_140ee0990_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0990_3) == 12, "");

struct s_140ee0990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0990_32) == 156, "");

struct s_140ee0990_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0990_33) == 12, "");

struct s_140ee0990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0990_34) == 633, "");

// 0x140ee0990 sub_140ee0990 (599 bytes)
// likely: the result (heuristic)
struct s_140ee0990_1 *sub_140ee0990(struct s_140ee0990_0 *a1, struct s_140ee0990_1 *a2, struct s_140ee0990_2 *a3, struct s_140ee0990_3 *a4)
{
    float v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19;
    uint128_t v6, v13, v20;
    double v7, v21;
    struct s_140ee0990_32 *v14;
    struct s_140ee0990_33 *v22;
    struct s_140ee0990_34 *v23;
    uint32_t local_68;
    uint8_t local_64[12];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_68 = 0;
    *(uint128_u *)a2 = 0;
    *(uint128_u *)((void *)a2 + 16) = 0;
    local_68 = 1;
    a2->f0x0_64 = (uint64_t)a3;
    v1 = a4->f0x0_f32 - a3->f0x90_f32;
    v2 = a4->f0x4_f32 - a3->f0x94_f32;
    v3 = a4->f0x8_f32 - a3->f0x98_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = as_f64((uint64_t)sqrt(v6, v4, v5) /* likely */);
    } else {
        v7 = as_f64((uint64_t)v_fsqrt64x2(v6));
    }
    v8 = (float)v7;
    if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
        v9 = 1.0f / v8;
        v10 = v9 * v2;
        v11 = v9 * v1;
        v12 = v9 * v3;
    } else {
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
    }
    shadow_0 = 0;
    v13 = sub_14036f8c0((void *)a1 + 168, v8, &shadow_0, 0);
    v14 = (struct s_140ee0990_32 *)a1->f0x108_64;
    if (v14 == NULL) {
        v15 = as_f32((uint32_t)v13);
    } else {
        shadow_0 = 0;
        v16 = v14->f0x90_f32 - a3->f0x90_f32;
        v17 = v14->f0x94_f32 - a3->f0x94_f32;
        v18 = v14->f0x98_f32 - a3->f0x98_f32;
        v19 = v18 * v18;
        v20 = v_fconvert32to64x2((uint64_t)as_u32(v17 * v17 + v16 * v16 + v19));
        if (0.0 > as_f64((uint64_t)v20)) {
            v21 = as_f64((uint64_t)sqrt(v20, v19, v20, 0) /* likely */);
        } else {
            v21 = as_f64((uint64_t)v_fsqrt64x2(v20));
        }
        v15 = as_f32((uint32_t)v13) + as_f32((uint32_t)sub_14036f8c0((void *)a1 + 192, (float)v21, &shadow_0, 0));
    }
    v22 = (struct s_140ee0990_33 *)sub_14038ce70((void *)a3 + 156, local_64);
    if (v10 * v22->f0x4_f32 + v11 * v22->f0x0_f32 + v12 * v22->f0x8_f32 > a1->f0xd8_f32) {
        v15 = v15 + as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xdc_32));
        v23 = (struct s_140ee0990_34 *)a3->f0x898_64;
        if (v23 != NULL && (v23->f0x278_8 & 0x10) != 0) {
            v15 = v15 + as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xe0_32));
        }
    }
    a2->f0x8_32 = f32_to_i32_trunc(v15);
    return a2;
}
