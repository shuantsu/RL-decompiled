/* sub_141439060 @ 0x141439060
 * 432 bytes, 19 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414391ca sub_141431bf0
 * tail calls:
 *   sub_141438fa0
 *   sub_141438fa0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141439060(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i8 a3@r9)  [parameters at least these (a tail call or code the analysis does not follow may also read xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438fa0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141439060_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[84];
            uint64_t f0x68_64; /* pointer */
            uint8_t _pad_0x70[8];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[256];
            union { uint32_t f0x198_32; float f0x198_f32; };
            union { uint32_t f0x19c_32; float f0x19c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141439060_0) == 416, "");

struct s_141439060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141439060_32 * */
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141439060_1) == 21, "");

struct s_141439060_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141439060_32) == 12, "");

// 0x141439060 sub_141439060 (432 bytes)
// likely: the result (heuristic)
int32_t sub_141439060(struct s_141439060_0 *a1, struct s_141439060_1 *a2, float a3, uint8_t a4)
{
    void *v1;
    uint32_t v2, v5, v10, v12;
    float v3, v8, v11, v13, v15;
    uint64_t v4, v6, v7, v14, v16, v17;
    struct s_141439060_32 *v9;
    uint8_t local_18[8];

    if (a4 == 0) {
        if ((a2->f0x14_8 & 2) != 0) {
            v1 = (void *)a1->f0x68_64;
            v2 = *(uint32_u *)a2->f0x0_64;
            v3 = *(float_u *)(*(uint64_u *)(v1 + ((uint64_t)v2 >> 4 << 3)) + ((uint64_t)(v2 & 0xf) << 3) + 4);
            if (!f32_unordered(v3, a3) && !f32_lessgreater(v3, a3)) {
                v4 = v2;
                return sub_141438fa0(a1, *(uint64_u *)(v1 + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 3));
            }
        }
        return 0xffffffff;
    }
    if ((a2->f0x14_8 & 1) != 0) {
        v5 = *(uint32_u *)(a2->f0x0_64 + 4);
        v6 = a1->f0x68_64 + ((uint64_t)v5 >> 4 << 3);
        v7 = (uint64_t)(v5 & 0xf) << 3;
        v8 = *(float_u *)(*(uint64_u *)v6 + v7 + 4);
        if (!f32_unordered(v8, a3) && !f32_lessgreater(v8, a3)) {
            return sub_141438fa0(a1, *(uint64_u *)v6 + v7);
        }
    }
    v9 = (struct s_141439060_32 *)a2->f0x0_64;
    v1 = (void *)a1->f0x68_64;
    v10 = v9->f0x0_32;
    v11 = *(float_u *)(*(uint64_u *)(v1 + ((uint64_t)v10 >> 4 << 3)) + ((uint64_t)(v10 & 0xf) << 3) + 4);
    if (!f32_unordered(v11, a3) && !f32_lessgreater(v11, a3)) {
        v4 = v10;
        return sub_141438fa0(a1, *(uint64_u *)(v1 + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 3));
    }
    v12 = v9->f0x0_32;
    v13 = a1->f0x19c_f32;
    v14 = *(uint64_u *)(v1 + ((uint64_t)v12 >> 4 << 3)) + ((uint64_t)(v12 & 0xf) << 3);
    v15 = (a3 - *(float_u *)(v14 + 4)) * v9->f0x8_f32 + *(float_u *)v14;
    if (!f32_unordered(a3, v13) && !f32_lessgreater(a3, v13)) {
        if (!(as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)(v15 - a1->f0x198_f32)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))) > a1->f0x10_f32)) {
            return a1->f0x78_32 - 1;
        }
    }
    a1->f0x198_f32 = v15;
    a1->f0x19c_f32 = a3;
    v16 = a1->f0x78_64 >> 4;
    *(float_u *)&local_18[4] = a3;
    *(float_u *)local_18 = v15;
    if (v16 >= a1->f0x80_64) {
        sub_141431bf0((void *)a1 + 112, v16);
    }
    v17 = *(uint64_u *)(a1->f0x90_64 + (v16 << 3)) + (uint64_t)(a1->f0x78_32 & 0xf) * 12;
    *(uint64_u *)v17 = *(uint64_u *)local_18;
    *(uint32_u *)(v17 + 8) = 1;
    a1->f0x78_64 = a1->f0x78_64 + 1;
    return a1->f0x78_32 - 1;
}
