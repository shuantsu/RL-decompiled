/* sub_141925e70 @ 0x141925e70
 * 565 bytes, 20 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141925fe3 sub_14177bcf0
 *   0x141926020 sub_14177bcf0
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141925e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419248f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141925e70_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141925e70_1) == 20, "");

struct s_141925e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141925e70_32 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141925e70_0) == 88, "");

struct s_141925e70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141925e70_32) == 16, "");

// 0x141925e70 sub_141925e70 (565 bytes)
// likely: that there is no result (heuristic)
void sub_141925e70(struct s_141925e70_0 *a1, struct s_141925e70_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    float v2, v3, v4, v8, v9, v10, v12, v13, v14;
    uint128_t v5, v6;
    uint16_t v7;
    uint32_t v11, v15, v17, v19;
    struct s_141925e70_32 *v16, *v18;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        v1 = (void *)a1->f0x50_64;
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x28_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x2c_f32;
        v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x30_f32;
        v5 = v_sitof32x4((uint128_t)a2->f0x6_16);
        v6 = a2->f0x8_16;
        v7 = a2->f0xa_16;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v8 = as_f32((uint32_t)v5) * a1->f0x34_f32;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v7)) * a1->f0x3c_f32;
        v10 = as_f32((uint32_t)v_sitof32x4(v6)) * a1->f0x38_f32;
        if (a4 != 0) {
            v11 = 1;
            do {
                if ((a4 & v11) == 0) goto continue_b6;
                v12 = *(float_u *)(v1 + 4);
                v13 = *(float_u *)v1;
                v14 = *(float_u *)(v1 + 8);
                if (as_f32(as_u32(v13) & 0x7fffffff) * v8 + as_f32((uint32_t)((uint128_t)as_u32(v12) & 0x7fffffff)) * v10 + as_f32(as_u32(v14) & 0x7fffffff) * v9 >= v12 * v3 + v13 * v2 + v14 * v4 + *(float_u *)(v1 + 12)) goto continue_b6;
                if ((a2->f0xc_32 & 0x40000000) != 0) goto continue_b14;
                a2 = (void *)a2 + (uint64_t)a2->f0x10_32 * 20;
                goto continue_b14;
            continue_b6:
                v15 = v11 << 1;
                v11 = v15;
                v1 = v1 + 16;
            } while (v11 <= a4);
        }
        if ((int32_t)a2->f0xc_32 > -1) goto continue_b14;
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v16 = (struct s_141925e70_32 *)a1->f0x20_64;
        v17 = a2->f0xc_32 & 0x3fffffff;
        if (v16->f0x4_32 == v16->f0x0_32) {
            sub_14177bcf0(v16, 1);
        }
        *(uint32_u *)(v16->f0x8_64 + ((uint64_t)v16->f0x4_32 << 2)) = v17;
        v16->f0x4_32 = v16->f0x4_32 + 1;
        if ((a2->f0xc_32 & 0x40000000) == 0) goto continue_b14;
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v18 = (struct s_141925e70_32 *)a1->f0x20_64;
        v19 = (a2->f0xc_32 & 0x3fffffff) + 1;
        if (v18->f0x4_32 == v18->f0x0_32) {
            sub_14177bcf0(v18, 1);
        }
        *(uint32_u *)(v18->f0x8_64 + ((uint64_t)v18->f0x4_32 << 2)) = v19;
        v18->f0x4_32 = v18->f0x4_32 + 1;
    continue_b14:
        a2 = (void *)a2 + 20;
    } while ((uint64_t)a2 < a3);
    return;
}
