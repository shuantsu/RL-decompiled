/* sub_140e40bd0 @ 0x140e40bd0
 * 595 bytes, 35 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e40c03 sub_1402f1d60
 *   0x140e40c1f sub_1402f0540
 *   0x140e40c5e rand (import)
 *   0x140e40c8c rand (import)
 *   0x140e40cba rand (import)
 *   0x140e40ce5 rand (import)
 *   0x140e40d13 rand (import)
 *   0x140e40d41 rand (import)
 *   0x140e40d6f rand (import)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140e40bd0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e40bd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e40bd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            uint64_t f0xc8_64; /* struct s_140e40bd0_32 * */
            uint8_t _pad_0xd0[128];
            uint64_t f0x150_64; /* struct s_140e40bd0_33 * */
            uint8_t _pad_0x158[32];
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            union { uint32_t f0x190_32; float f0x190_f32; };
            union { uint32_t f0x194_32; float f0x194_f32; };
            uint32_t f0x198_32;
            union { uint32_t f0x19c_32; float f0x19c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[404];
            uint64_t f0x194_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e40bd0_0) == 416, "");

struct s_140e40bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[16];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[11];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[11];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[11];
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[11];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[11];
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[11];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e40bd0_32) == 193, "");

struct s_140e40bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e40bd0_33) == 116, "");

// 0x140e40bd0 sub_140e40bd0 (595 bytes)
// likely: that there is no result (heuristic)
void sub_140e40bd0(struct s_140e40bd0_0 *a1)
{
    void *v1;
    uint128_t v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20;
    struct s_140e40bd0_32 *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v23;
    float v22, v26, v29, v30;
    struct s_140e40bd0_33 *v24;
    int32_t v25, v28;
    uint64_t v27;

    a1->f0x194_64 = 0;
    a1->f0x19c_32 = 0;
    v1 = (void *)a1 + 288;
    if ((uint32_t)sub_1402f1d60(v1) == 0) {
        v2 = 0x3f800000;
    } else {
        v2 = sub_1402f0540(v1, 0.0, 0, 0);
    }
    v3 = (struct s_140e40bd0_32 *)a1->f0xc8_64;
    if (v3 != NULL) {
        if (v3->f0x9c_8 != 0) {
            v4 = 0;
        } else {
            v5 = v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */);
            v4 = insert128(v5, as_u32(as_f32((uint32_t)v5) / 32767.0f), 0, 32);
        }
        v6 = (struct s_140e40bd0_32 *)a1->f0xc8_64;
        a1->f0x178_32 = v4;
        if (v6->f0xa8_8 != 0) {
            v7 = 0;
        } else {
            v8 = v_sitof32x4((uint128_t)(uint32_t)rand(v4) /* likely */);
            v7 = insert128(v8, as_u32(as_f32((uint32_t)v8) / 32767.0f), 0, 32);
        }
        v9 = (struct s_140e40bd0_32 *)a1->f0xc8_64;
        a1->f0x17c_32 = v7;
        if (v9->f0xb4_8 != 0) {
            v10 = 0;
        } else {
            v11 = v_sitof32x4((uint128_t)(uint32_t)rand(v7) /* likely */);
            v10 = insert128(v11, as_u32(as_f32((uint32_t)v11) / 32767.0f), 0, 32);
        }
        v12 = (struct s_140e40bd0_32 *)a1->f0xc8_64;
        a1->f0x180_32 = v10;
        if (v12->f0x78_8 != 0) {
            v13 = 0;
        } else {
            v14 = v_sitof32x4((uint128_t)(uint32_t)rand(v10) /* likely */);
            v13 = insert128(v14, as_u32(as_f32((uint32_t)v14) / 32767.0f), 0, 32);
        }
        v15 = (struct s_140e40bd0_32 *)a1->f0xc8_64;
        a1->f0x184_32 = v13;
        if (v15->f0x84_8 != 0) {
            v16 = 0;
        } else {
            v17 = v_sitof32x4((uint128_t)(uint32_t)rand(v13) /* likely */);
            v16 = insert128(v17, as_u32(as_f32((uint32_t)v17) / 32767.0f), 0, 32);
        }
        v18 = (struct s_140e40bd0_32 *)a1->f0xc8_64;
        a1->f0x188_32 = v16;
        if (v18->f0x90_8 != 0) {
            v19 = 0;
        } else {
            v20 = v_sitof32x4((uint128_t)(uint32_t)rand(v16) /* likely */);
            v19 = insert128(v20, as_u32(as_f32((uint32_t)v20) / 32767.0f), 0, 32);
        }
        v21 = (struct s_140e40bd0_32 *)a1->f0xc8_64;
        a1->f0x18c_32 = v19;
        if (v21->f0xc0_8 != 0) {
            v22 = 0.0f;
        } else {
            v22 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(v19) /* likely */)) / 32767.0f;
        }
        v23 = (struct s_140e40bd0_32 *)a1->f0xc8_64;
        a1->f0x190_f32 = v22;
        a1->f0x194_f32 = as_f32((uint32_t)v2) * v23->f0x64_f32;
    }
    v24 = (struct s_140e40bd0_33 *)a1->f0x150_64;
    if (v24 == NULL) {
        return;
    }
    if ((int32_t)v24->f0x70_32 >= 1) {
        v25 = 0;
        v26 = a1->f0x19c_f32;
        v27 = 0;
        do {
            v28 = v25 + 1;
            v29 = v26 + *(float_u *)(v27 + v24->f0x68_64 + 8);
            a1->f0x19c_f32 = v29;
            v25 = v28;
            v26 = v29;
            v27 = v27 + 12;
        } while (v25 < (int32_t)v24->f0x70_32);
    }
    if ((v24->f0x60_8 & 1) == 0) {
        v30 = as_f32((uint32_t)v2) * a1->f0x19c_f32;
    } else {
        v30 = -1.0f;
    }
    a1->f0x198_32 = as_u32(v30);
    return;
}
