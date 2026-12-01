/* sub_140a12cc0 @ 0x140a12cc0
 * 654 bytes, 29 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a12d0b sub_1402d7bd0
 *   0x140a12d2b sub_140324c10
 *   0x140a12ef2 sub_140417690
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140a12cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a12cc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a12cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a12cc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12cc0_0) == 16, "");

struct s_140a12cc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12cc0_1) == 12, "");

struct s_140a12cc0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a12cc0_3) == 12, "");

struct s_140a12cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12cc0_32) == 72, "");

struct s_140a12cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12cc0_33) == 32, "");

struct s_140a12cc0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a12cc0_34) == 12, "");

struct s_140a12cc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12cc0_35) == 12, "");

// 0x140a12cc0 sub_140a12cc0 (654 bytes)
// likely: the result (heuristic)
int32_t sub_140a12cc0(struct s_140a12cc0_0 *a1, struct s_140a12cc0_1 *a2, void *a3, struct s_140a12cc0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140a12cc0_32 *v1;
    int32_t v2, v3, v4, v5, v8, v10, v12, v15, v17, v19;
    uint64_t v6, v22, v23, v24;
    struct s_140a12cc0_33 *v7;
    uint8_t v9, v11, v13, v16, v18, v20;
    struct s_140a12cc0_34 *v14;
    struct s_140a12cc0_35 *v21;
    uint32_t v25;
    float v26;
    void *v27;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_140a12cc0_32 *)a1->f0x8_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x44_32;
    v4 = v2 + 1;
    v1->f0x40_32 = v4;
    if (v4 > v3) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 32);
        v1->f0x44_32 = v5;
        v6 = v1->f0x38_64;
        if (v6 != 0 || v5 >= 1) {
            v1->f0x38_64 = sub_140324c10(v6, (uint32_t)(v5 << 5), 8) /* likely */;
        }
    }
    v7 = (struct s_140a12cc0_33 *)(((int64_t)v2 << 5) + v1->f0x38_64);
    if (v7 != NULL) {
        *(uint64_u *)&v7->f0x14_8 = 0;
    }
    v7->f0x0_64 = a2->f0x0_64;
    v7->f0x8_32 = a2->f0x8_32;
    v7->f0xc_64 = *(uint64_u *)a3;
    v8 = f32_to_i32_trunc(a4->f0x0_f32 * 127.5f + 127.5f);
    if (v8 > -1) {
        v9 = v8 < 255 ? v8 : 255;
    } else {
        v9 = 0;
    }
    v7->f0x14_8 = v9;
    v10 = f32_to_i32_trunc(a4->f0x4_f32 * 127.5f + 127.5f);
    if (v10 > -1) {
        v11 = v10 < 255 ? v10 : 255;
    } else {
        v11 = 0;
    }
    v7->f0x15_8 = v11;
    v12 = f32_to_i32_trunc(a4->f0x8_f32 * 127.5f + 127.5f);
    if (v12 > -1) {
        v13 = v12 < 255 ? v12 : 255;
    } else {
        v13 = 0;
    }
    v14 = (struct s_140a12cc0_34 *)a6;
    v7->f0x16_8 = v13;
    v7->f0x17_8 = 128;
    v15 = f32_to_i32_trunc(v14->f0x0_f32 * 127.5f + 127.5f);
    if (v15 > -1) {
        v16 = v15 < 255 ? v15 : 255;
    } else {
        v16 = 0;
    }
    v7->f0x18_8 = v16;
    v17 = f32_to_i32_trunc(v14->f0x4_f32 * 127.5f + 127.5f);
    if (v17 > -1) {
        v18 = v17 < 255 ? v17 : 255;
    } else {
        v18 = 0;
    }
    v7->f0x19_8 = v18;
    v19 = f32_to_i32_trunc(v14->f0x8_f32 * 127.5f + 127.5f);
    if (v19 > -1) {
        v20 = v19 < 255 ? v19 : 255;
    } else {
        v20 = 0;
    }
    v7->f0x1a_8 = v20;
    v21 = (struct s_140a12cc0_35 *)a5;
    v7->f0x1b_8 = 128;
    v22 = a4->f0x0_64;
    v23 = v14->f0x0_64;
    v24 = v21->f0x0_64;
    local_64 = (uint32_t)(v22 >> 32);
    local_60 = a4->f0x8_32;
    local_54 = (uint32_t)(v24 >> 32);
    local_50 = v21->f0x8_32;
    local_44 = (uint32_t)(v23 >> 32);
    v25 = v14->f0x8_32;
    local_68 = v22;
    local_40 = v25;
    local_58 = v24;
    local_48 = v23;
    local_5c = 0;
    local_4c = 0;
    local_3c = 0;
    local_38 = u128(0x3f80000000000000, 0x0);
    if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_68)))) {
        v26 = 1.0f;
    } else {
        v26 = -1.0f;
    }
    v27 = (void *)a7;
    v7->f0x1b_8 = 0.0f > v26 ? (uint32_t)0 : 255;
    v7->f0x1c_32 = *(uint32_u *)v27;
    return v2;
}
