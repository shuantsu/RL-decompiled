/* sub_141922c20 @ 0x141922c20
 * 586 bytes, 11 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141922c50 sub_1419216e0
 *   0x141922e2d sub_141923ac0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141922c20(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141920140_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141922c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141922c20_32 * */
    uint64_t f0x30_64; /* struct s_141922c20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922c20_0) == 56, "");

struct s_141922c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[571];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[312];
    uint64_t f0x388_64; /* pointer */
    uint8_t _pad_0x390[16];
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922c20_32) == 936, "");

struct s_141922c20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922c20_33) == 128, "");

// 0x141922c20 sub_141922c20 (586 bytes)
// likely: that there is no result (heuristic)
void sub_141922c20(struct s_141922c20_0 *a1)
{
    struct s_141922c20_33 *v1;
    uint32_t v2, v8, v9, v10, v27, v29, v31, v32;
    struct s_141922c20_32 *v3;
    float v4, v19, v20, v21;
    void *v5, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v23, *v24, *v25, *v26, *v28;
    uint64_t v6, v7, v22;
    bool v18;
    uint8_t v30;

    if (*(int8_t *)(a1->f0x28_64 + 12) <= -1) {
        sub_1419216e0(a1);
    }
    v1 = (struct s_141922c20_33 *)a1->f0x30_64;
    v2 = a1->f0x4_32;
    v3 = (struct s_141922c20_32 *)a1->f0x28_64;
    v4 = a1->f0x20_f32;
    v5 = (void *)v1->f0x18_64;
    v6 = *(uint32_u *)(v1->f0x0_64 + ((uint64_t)v2 << 2));
    v7 = v6 << 2;
    v8 = *(uint32_u *)(v5 + ((uint64_t)*(uint32_u *)(v5 + v7) << 2));
    v9 = v8 ^ 1;
    v10 = *(uint32_u *)(v3->f0x3a0_64 + ((uint64_t)*(uint32_u *)(v1->f0x30_64 + ((uint64_t)v8 << 2)) << 2));
    a1->f0xc_32 = v10;
    a1->f0x10_32 = v10;
    v11 = (void *)v3->f0x248_64;
    v12 = (void *)v3->f0x388_64;
    v13 = (void *)v1->f0x30_64;
    v14 = v12 + ((uint64_t)(*(uint32_u *)(v13 + v7) / 3 * 3) << 2);
    v15 = v11 + ((uint64_t)*(uint32_u *)(v14 + 4) << 4);
    v16 = v11 + ((uint64_t)*(uint32_u *)v14 << 4);
    v17 = v11 + ((uint64_t)*(uint32_u *)(v14 + 8) << 4);
    v18 = (*(float_u *)(v15 + 4) + *(float_u *)(v16 + 4) + *(float_u *)(v17 + 4)) * a1->f0x18_f32 + (*(float_u *)v15 + *(float_u *)v16 + *(float_u *)v17) * a1->f0x14_f32 + (*(float_u *)(v15 + 8) + *(float_u *)(v16 + 8) + *(float_u *)(v17 + 8)) * a1->f0x1c_f32 > v4;
    if (!((*(uint32_u *)(v1->f0x78_64 + ((uint64_t)v2 >> 5 << 2)) >> (v2 & 0x1f)) & 1)) {
        v19 = a1->f0x18_f32;
        v20 = a1->f0x14_f32;
        v21 = a1->f0x1c_f32;
        for (;;) {
            v22 = (uint64_t)((uint32_t)v6 ^ 1) << 2;
            v23 = v12 + ((uint64_t)(*(uint32_u *)(v13 + v22) / 3 * 3) << 2);
            v24 = v11 + ((uint64_t)*(uint32_u *)(v23 + 4) << 4);
            v25 = v11 + ((uint64_t)*(uint32_u *)v23 << 4);
            v26 = v11 + ((uint64_t)*(uint32_u *)(v23 + 8) << 4);
            if (v18 ^ (v20 * (*(float_u *)v24 + *(float_u *)v25 + *(float_u *)v26) + v19 * (*(float_u *)(v24 + 4) + *(float_u *)(v25 + 4) + *(float_u *)(v26 + 4)) + v21 * (*(float_u *)(v24 + 8) + *(float_u *)(v25 + 8) + *(float_u *)(v26 + 8)) > v4)) break;
            v27 = *(uint32_u *)(v1->f0x18_64 + v22);
            if (v9 == v27) {
                return;
            }
            v6 = v27;
        }
    }
    v28 = (void *)v1->f0x18_64;
    v29 = *(uint32_u *)(v13 + ((uint64_t)*(uint32_u *)(v28 + ((uint64_t)*(uint32_u *)(v28 + ((uint64_t)(uint32_t)v6 << 2)) << 2)) << 2));
    a1->f0x8_32 = *(uint32_u *)(v3->f0x3a0_64 + ((uint64_t)v29 << 2));
    if (v8 == -2) {
        return;
    }
    v30 = v18;
    v31 = v9;
    for (;;) {
        v32 = (uint32_t)sub_141923ac0(a1, v31, (uint32_t)v6, v30);
        if (v32 == -1) {
            return;
        }
        v30 = v30 == 0;
        v31 = v32;
    }
}
