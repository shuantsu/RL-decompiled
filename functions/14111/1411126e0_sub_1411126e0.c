/* sub_1411126e0 @ 0x1411126e0
 * 751 bytes, 24 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411127b0 sub_141114990
 *   0x1411127cb sub_141114930
 *   0x1411127f8 sub_141114980
 *   0x141112816 sub_141114980
 *   0x14111289b sub_1411148b0
 *   0x1411128a9 sub_141114930
 *   0x1411128e7 sub_1411148b0
 *   0x1411128f8 sub_141112d20
 *   0x141112908 sub_1411129d0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1411126e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411126a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411126e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[168];
            uint64_t f0xa8_64; /* struct s_1411126e0_32 * */
            uint8_t _pad_0xb0[40];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[16];
            uint32_t f0xf4_32;
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
            uint8_t _pad_0x10c[4];
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[16];
            uint64_t f0x12c_64;
            uint32_t f0x134_32;
            uint8_t _pad_0x138[68];
            union { uint32_t f0x17c_32; float f0x17c_f32; };
            union { uint32_t f0x180_32; float f0x180_f32; };
            union { uint32_t f0x184_32; float f0x184_f32; };
            union { uint32_t f0x188_32; float f0x188_f32; };
            union { uint32_t f0x18c_32; float f0x18c_f32; };
            uint8_t f0x190_8;
            uint8_t _pad_0x191[3];
            uint32_t f0x194_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint32_t f0x114_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411126e0_0) == 408, "");

struct s_1411126e0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411126e0_2) == 20, "");

struct s_1411126e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411126e0_1) == 28, "");

struct s_1411126e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[140];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[8];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411126e0_32) == 396, "");

// 0x1411126e0 sub_1411126e0 (751 bytes)
// likely: that there is no result (heuristic)
void sub_1411126e0(struct s_1411126e0_0 *a1, struct s_1411126e0_1 *a2, struct s_1411126e0_2 *a3, uint128_t a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    void *v5, *v14;
    uint128_t v6, v7, v11, v15;
    struct s_1411126e0_32 *v8, *v9;
    float v10, v12, v13, v16, v17, v18, v19, v20;

    v1 = a1->f0x110_64;
    v2 = a1->f0x118_32;
    a1->f0x17c_f32 = as_f32((uint32_t)a4) + a1->f0x17c_f32;
    *(uint128_u *)((void *)a1 + 284) = *(uint128_u *)&a1->f0x100_32;
    a1->f0x12c_64 = v1;
    a1->f0x134_32 = v2;
    *(uint128_u *)&a1->f0x100_32 = *(uint128_u *)a2;
    a1->f0x110_64 = a2->f0x10_64;
    a1->f0x118_32 = a2->f0x18_32;
    a1->f0x194_32 = a1->f0x184_32;
    v3 = a1->f0xe0_32;
    if (v3 == 0) {
        sub_1411129d0(a1, (void *)a1 + 256, a4);
    } else if (v3 == 1) {
        sub_141112d20((void *)a1 + 24, (void *)a1 + 256, a4);
    } else if (v3 == 2) {
        v4 = a1->f0xd8_32;
        if (v4 == 0) {
            v5 = (void *)a1 + 176;
            sub_141114980(v5, a4, /*out xmm0*/ &v6);
            *(uint32_u *)(a1->f0xa8_64 + 388) = v6;
            sub_141114980((void *)a1 + 196, a4, /*out xmm0*/ &v7);
            *(uint32_u *)(a1->f0xa8_64 + 392) = v7;
            if (!(0.2f > a1->f0x108_f32)) {
                if ((uint8_t)sub_141114930(v5) != 0) {
                    v8 = (struct s_1411126e0_32 *)a1->f0xa8_64;
                    a1->f0xd8_32 = 1;
                    sub_1411148b0(v5, v8->f0x184_32, a1->f0x104_32, v8->f0x178_32, 1);
                }
            } else {
                v9 = (struct s_1411126e0_32 *)a1->f0xa8_64;
                a1->f0xd8_32 = 1;
                v10 = v9->f0x174_f32;
                if (!(v10 > 0.0f)) {
                    v11 = 0;
                } else {
                    v12 = v9->f0x170_f32;
                    v13 = a1->f0x104_f32;
                    if (!(v12 > v13) || !(v12 > 0.0f)) {
                        v11 = 0;
                    } else {
                        v11 = (uint128_t)as_u32((v12 - v13) / v12 * v10);
                    }
                }
                sub_1411148b0(v5, v9->f0x184_32, a1->f0x104_32, v11, 1);
            }
        } else if (v4 == 1) {
            *(uint32_u *)(a1->f0xa8_64 + 392) = a1->f0x108_32;
            v14 = (void *)a1 + 176;
            sub_141114990(v14, a4, a1->f0x104_32, /*out xmm0*/ &v15);
            *(uint32_u *)(a1->f0xa8_64 + 388) = v15;
            if ((uint8_t)sub_141114930(v14) != 0) {
                *(uint32_u *)(a1->f0xa8_64 + 224) = 0;
            }
        }
    }
    v16 = a1->f0x18c_f32;
    a3->f0x8_f32 = v16;
    a3->f0x8_f32 = v16 * a1->f0x100_f32;
    v17 = a1->f0x188_f32;
    v18 = a3->f0x4_f32;
    v19 = v17 - v18;
    if (!(v19 > 0.3f)) {
        if (!(v19 >= -0.3f)) {
            v17 = v18 - 0.3f;
        }
    } else {
        v17 = v18 + 0.3f;
    }
    a3->f0x4_f32 = v17;
    a3->f0x10_8 = a1->f0x190_8;
    a3->f0xc_32 = a1->f0x114_32;
    v20 = a1->f0xf8_f32;
    a3->f0x0_f32 = (a1->f0xfc_f32 - v20) * a1->f0x184_f32 + v20;
    a1->f0x180_32 = a4;
    *(uint128_u *)((void *)a1 + 228) = *(uint128_u *)a3;
    a1->f0xf4_32 = a3->f0x10_32;
    return;
}
