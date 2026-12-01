/* sub_140ebdf20 @ 0x140ebdf20
 * 372 bytes, 12 blocks, 77 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140ebdf20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebdf20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ebdf20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ebdf20_32 * */
    uint64_t f0x98_64; /* struct s_140ebdf20_33 * */
    uint64_t f0xa0_64; /* struct s_140ebdf20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebdf20_0) == 168, "");

struct s_140ebdf20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebdf20_32) == 212, "");

struct s_140ebdf20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebdf20_33) == 212, "");

struct s_140ebdf20_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint64_t f0xc8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebdf20_34) == 212, "");

// 0x140ebdf20 sub_140ebdf20 (372 bytes)
// likely: the result (heuristic)
float sub_140ebdf20(struct s_140ebdf20_0 *a1, void *a2)
{
    struct s_140ebdf20_32 *v1, *v6;
    uint32_t v2, v7, v12, v17;
    uint128_t v3, v8, v13;
    float v4, v5, v9, v10, v14, v15, v20;
    struct s_140ebdf20_33 *v11;
    struct s_140ebdf20_34 *v16;
    uint64_t v18, v19;

    v1 = (struct s_140ebdf20_32 *)a1->f0x90_64;
    v2 = v1->f0xd0_32;
    v3 = v_sitof32x4((uint128_t)*(uint8_t *)(a2 + 2));
    if (((uint8_t)v2 & 1) != 0) {
        v4 = f32_max_x86(v1->f0xcc_f32, as_f32((uint32_t)v3));
        v5 = f32_min_x86(v1->f0xc8_f32, as_f32((uint32_t)v3));
    } else {
        v1->f0xd0_32 = v2 | 1;
        v4 = as_f32((uint32_t)v3);
        v5 = as_f32((uint32_t)v3);
    }
    v1->f0xcc_f32 = v4;
    v1->f0xc8_f32 = v5;
    v6 = (struct s_140ebdf20_32 *)a1->f0x90_64;
    v7 = v6->f0xd0_32;
    v8 = v_sitof32x4((uint128_t)*(uint8_t *)(a2 + 3));
    if (((uint8_t)v7 & 1) != 0) {
        v9 = f32_max_x86(v6->f0xcc_f32, as_f32((uint32_t)v8));
        v10 = f32_min_x86(v6->f0xc8_f32, as_f32((uint32_t)v8));
    } else {
        v6->f0xd0_32 = v7 | 1;
        v9 = as_f32((uint32_t)v8);
        v10 = as_f32((uint32_t)v8);
    }
    v6->f0xcc_f32 = v9;
    v6->f0xc8_f32 = v10;
    v11 = (struct s_140ebdf20_33 *)a1->f0x98_64;
    v12 = v11->f0xd0_32;
    v13 = v_sitof32x4((uint128_t)*(uint8_t *)(a2 + 4));
    if (((uint8_t)v12 & 1) != 0) {
        v14 = f32_max_x86(v11->f0xcc_f32, as_f32((uint32_t)v13));
        v15 = f32_min_x86(v11->f0xc8_f32, as_f32((uint32_t)v13));
    } else {
        v11->f0xd0_32 = v12 | 1;
        v14 = as_f32((uint32_t)v13);
        v15 = as_f32((uint32_t)v13);
    }
    v11->f0xcc_f32 = v14;
    v11->f0xc8_f32 = v15;
    v16 = (struct s_140ebdf20_34 *)a1->f0xa0_64;
    v17 = v16->f0xd0_32;
    if (((uint8_t)v17 & 1) == 0) {
        v16->f0xd0_32 = v17 | 1;
        v16->f0xc8_64 = 0;
    }
    v18 = a1->f0xa0_64 + 200;
    *(float_u *)v18 = *(float_u *)v18 - as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(a2 + 1)));
    v19 = a1->f0xa0_64 + 204;
    v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)a2)) + *(float_u *)v19;
    *(float_u *)v19 = v20;
    return v20;
}
