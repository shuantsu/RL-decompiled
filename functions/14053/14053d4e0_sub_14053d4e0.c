/* sub_14053d4e0 @ 0x14053d4e0
 * 602 bytes, 14 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053d50c sub_140539040
 *   0x14053d5b8 sub_1405307e0
 *   0x14053d5f0 sub_140324c10
 *   0x14053d64b sub_140324c10
 *   0x14053d711 sub_1405317f0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14053d4e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405309f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14053d4e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d4e0_1) == 28, "");

struct s_14053d4e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[52];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d4e0_0) == 208, "");

struct s_14053d4e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[52];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d4e0_32) == 160, "");

// 0x14053d4e0 sub_14053d4e0 (602 bytes)
// likely: that there is no result (heuristic)
void sub_14053d4e0(struct s_14053d4e0_0 *a1, struct s_14053d4e0_1 *a2)
{
    float v1, v2, v3;
    struct s_14053d4e0_32 *v4;
    int32_t v5, v8, v11, v14, v15;
    uint32_t v6, v9, v16, v17;
    uint64_t v7, v10, v12, v13;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[160];

    if (a1->f0x0_32 != 0) {
        sub_140539040(a1);
    }
    a1->f0x0_32 = 1;
    a1->f0x20_32 = 0;
    *(uint128_u *)((void *)a1 + 4) = *(uint128_u *)a2;
    a1->f0x14_64 = a2->f0x10_64;
    a1->f0x1c_32 = a2->f0x18_32;
    v1 = a2->f0x14_f32;
    v2 = a2->f0x10_f32;
    v3 = a2->f0xc_f32;
    local_d8 = as_u32((v3 + a2->f0x0_f32) * 0.5f);
    local_d4 = as_u32((v2 + a2->f0x4_f32) * 0.5f);
    local_d0 = as_u32((v1 + a2->f0x8_f32) * 0.5f);
    v4 = (struct s_14053d4e0_32 *)sub_1405307e0(local_c8, &local_d8, f32_max_x86(f32_max_x86((v3 - a2->f0x0_f32) * 0.5f, (v2 - a2->f0x4_f32) * 0.5f), (v1 - a2->f0x8_f32) * 0.5f));
    if ((void *)&a1->f0x30_64 != v4) {
        v5 = v4->f0x8_32;
        a1->f0x38_32 = 0;
        v6 = a1->f0x3c_32;
        if (v5 < 1) {
            if (v6 != 0) {
                a1->f0x3c_32 = 0;
                v7 = a1->f0x30_64;
                if (v7 != 0) {
                    a1->f0x30_64 = sub_140324c10(v7, 0, 8) /* likely */;
                }
            }
        } else {
            if (v6 != (uint32_t)v5) {
                a1->f0x3c_32 = v5;
                a1->f0x30_64 = sub_140324c10(a1->f0x30_64, (uint32_t)(v5 * 36), 8) /* likely */;
            }
            v8 = v4->f0x8_32;
            if (v8 < 1) {
                v9 = v8;
            } else {
                v10 = 0;
                v11 = 0;
                do {
                    v12 = v4->f0x0_64 + v10;
                    v13 = v10 + a1->f0x30_64;
                    *(uint128_u *)v13 = *(uint128_u *)v12;
                    *(uint128_u *)(v13 + 16) = *(uint128_u *)(v12 + 16);
                    *(uint32_u *)(v13 + 32) = *(uint32_u *)(v12 + 32);
                    v14 = v11 + 1;
                    v15 = v4->f0x8_32;
                    v10 = v10 + 36;
                    v11 = v14;
                } while (v11 < v15);
                v9 = v15;
            }
            a1->f0x38_32 = v9;
        }
    }
    a1->f0x40_64 = v4->f0x10_64;
    a1->f0x48_64 = v4->f0x18_64;
    a1->f0x50_64 = v4->f0x20_64;
    a1->f0x58_64 = v4->f0x28_64;
    a1->f0x60_64 = v4->f0x30_64;
    a1->f0x68_64 = v4->f0x38_64;
    a1->f0x70_64 = v4->f0x40_64;
    a1->f0x78_64 = v4->f0x48_64;
    a1->f0x80_64 = v4->f0x50_64;
    v16 = a1->f0x88_32;
    v17 = v4->f0x58_32;
    a1->f0x88_32 = ((v17 ^ v16) & 0x7fffffff) ^ v16;
    a1->f0x88_32 = ((v17 ^ v4->f0x58_32) & 0x7fffffff) ^ v4->f0x58_32;
    *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)v4 + 96);
    *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)((void *)v4 + 112);
    *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)((void *)v4 + 128);
    a1->f0xc0_32 = v4->f0x90_32;
    a1->f0xc8_64 = v4->f0x98_64;
    sub_1405317f0(local_c8);
    return;
}
