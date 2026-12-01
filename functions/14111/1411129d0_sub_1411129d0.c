/* sub_1411129d0 @ 0x1411129d0
 * 836 bytes, 21 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141112a81 sub_1411148b0
 *   0x141112aa9 sub_1411148b0
 *   0x141112ace sub_1411148b0
 *   0x141112afb sub_1411148b0
 *   0x141112b5d sub_1411148b0
 *   0x141112b8a sub_1411148b0
 *   0x141112baf sub_1411148b0
 *   0x141112be4 sub_141114950
 *   0x141112ca2 sub_1411148b0
 *   0x141112ccd sub_1411148b0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x142398078 g_142398078 read 4
 * interface:
 *   signature: void sub_1411129d0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411129d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411129d0_32 * */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411129d0_0) == 17, "");

struct s_1411129d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411129d0_1) == 12, "");

struct s_1411129d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411129d0_33 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[132];
    uint64_t f0xa8_64; /* struct s_1411129d0_34 * */
    uint8_t _pad_0xb0[40];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[32];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[4];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[8];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[15];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[88];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411129d0_32) == 400, "");

struct s_1411129d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[52];
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[36];
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[24];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411129d0_33) == 401, "");

struct s_1411129d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint8_t _pad_0x178[12];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411129d0_34) == 396, "");

// 0x1411129d0 sub_1411129d0 (836 bytes)
// likely: that there is no result (heuristic)
void sub_1411129d0(struct s_1411129d0_0 *a1, struct s_1411129d0_1 *a2, float a3)
{
    struct s_1411129d0_32 *v1, *v7, *v8;
    int32_t v2, v3;
    uint32_t v4, v5, v15;
    float v6;
    struct s_1411129d0_34 *v9, *v10;
    uint8_t v11;
    struct s_1411129d0_33 *v12, *v13, *v14, *v16;

    v1 = (struct s_1411129d0_32 *)a1->f0x0_64;
    if (v1->f0x118_8 != 0) {
        v2 = v1->f0x10c_32;
        v3 = v1->f0x128_32;
        if (v2 <= v3) {
            if (v2 >= v3) {
                v4 = *(uint32_u *)&g_142398078;
                sub_141114950((void *)v1 + 392, a2->f0x8_32, v4, (uint128_t)v4 ^ u128(0x8000000080000000, 0x8000000080000000));
                *(uint32_u *)(a1->f0x0_64 + 396) = 0x3f800000;
                v5 = a2->f0x4_32;
                *(uint32_u *)(a1->f0x0_64 + 388) = v5;
                if (!(0.3f > a2->f0x8_f32)) {
                    a1->f0x8_32 = 0;
                    v6 = 0.0f;
                } else {
                    v6 = a3 + a1->f0x8_f32;
                    a1->f0x8_f32 = v6;
                }
                v7 = (struct s_1411129d0_32 *)a1->f0x0_64;
                if (!(0.05f > v7->f0x104_f32) || !(v6 >= 1.0f)) {
                    if (a1->f0x10_8 == 0 || 0.3f >= a2->f0x8_f32 || v7->f0x118_8 == 0) {
                        v8 = (struct s_1411129d0_32 *)(uint64_t)v5;
                    } else {
                        v9 = (struct s_1411129d0_34 *)v7->f0xa8_64;
                        sub_1411148b0((void *)v7 + 176, v9->f0x184_32, v9->f0x170_32, v9->f0x174_32, 1);
                        v10 = (struct s_1411129d0_34 *)v7->f0xa8_64;
                        sub_1411148b0((void *)v7 + 196, v10->f0x188_32, 1.0f, v10->f0x174_32, 0);
                        v7->f0xd8_32 = 0;
                        v8 = (struct s_1411129d0_32 *)a1->f0x0_64;
                        v8->f0xe0_32 = 2;
                    }
                    a1->f0xc_32 = 0;
                    v11 = 0;
                } else {
                    a1->f0xc_f32 = a3 + a1->f0xc_f32;
                    v11 = 1;
                }
                a1->f0x10_8 = v11;
            } else {
                v12 = (struct s_1411129d0_33 *)v1->f0x18_64;
                v1->f0x20_32 = 3;
                sub_1411148b0((void *)v1 + 36, v12->f0x184_32, 1.0f, v12->f0x168_f32 * 0.5f, 0);
                v13 = (struct s_1411129d0_33 *)v1->f0x18_64;
                sub_1411148b0((void *)v1 + 56, v13->f0x188_32, 1.0f, v13->f0x168_f32 * 0.5f, 0);
                sub_1411148b0((void *)v1 + 76, *(uint32_u *)(v1->f0x18_64 + 396), 1.0f, 0.1f, 0);
                *(uint32_u *)(a1->f0x0_64 + 224) = 1;
            }
        } else {
            v14 = (struct s_1411129d0_33 *)v1->f0x18_64;
            v1->f0x20_32 = 1;
            v15 = v14->f0x104_32;
            sub_1411148b0((void *)v1 + 36, v14->f0x184_32, v15, v14->f0x13c_32, 0);
            sub_1411148b0((void *)v1 + 56, *(uint32_u *)(v1->f0x18_64 + 392), 0.0f, 0.1f, 0);
            sub_1411148b0((void *)v1 + 76, *(uint32_u *)(v1->f0x18_64 + 396), 1.0f, 0.1f, 0);
            v16 = (struct s_1411129d0_33 *)v1->f0x18_64;
            sub_1411148b0((void *)v1 + 96, v16->f0x184_32, v15, v16->f0x140_f32 + v16->f0x13c_f32, 0);
            *(uint8_t *)(v1->f0x18_64 + 400) = 1;
            *(uint32_u *)(a1->f0x0_64 + 224) = 1;
        }
    } else {
        v1->f0x18c_32 = 0x3f800000;
        *(uint32_u *)(a1->f0x0_64 + 388) = a2->f0x4_32;
        *(uint32_u *)(a1->f0x0_64 + 392) = a2->f0x8_32;
        a1->f0xc_32 = 0;
        a1->f0x10_8 = 0;
    }
    return;
}
