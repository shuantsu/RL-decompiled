/* sub_1419096c0 @ 0x1419096c0
 * 627 bytes, 15 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419096e5 (indirect)
 *   0x1419096ee (indirect)
 *   0x141909766 (indirect)
 *   0x14190977c sub_1417bd820
 *   0x14190987b sub_1417bd820
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1419096c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141908f40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419096c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[576];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[40];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[232];
    uint64_t f0x368_64; /* pointer */
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419096c0_0) == 888, "");

struct s_1419096c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1417bd820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419096c0_32) == 32, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1419096c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419096c0_33) == 48, "");

struct s_1419096c0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419096c0_34) == 48, "");

// 0x1419096c0 sub_1419096c0 (627 bytes)
// likely: the result (heuristic)
uint64_t sub_1419096c0(struct s_1419096c0_0 *a1)
{
    void *v1, *v21, *v22;
    uint64_t v2, v4, v6, v7, v8, v10, v11, v18, v19, v20, v23, v26;
    int64_t v3;
    uint32_t v5, v17;
    struct s_1417bd820_0 *v9;
    float v12, v13, v14, v15, v16, v27, v28, v29, v30, v31;
    uint8_t v24;
    struct s_1419096c0_32 *v25;

    v1 = (void *)VCALL(a1, 2)(a1) /* likely */;
    v2 = VCALL(v1, 2)(v1) /* likely */;
    v3 = a1->f0x370_64 - a1->f0x368_64;
    if (v2 == 0) {
        v4 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0x6666666666666667) >> 4) >> 63;
        v5 = v3 / 40;
        if (v5 == 0) {
            return v4;
        }
        v6 = 0;
        v7 = v5;
        do {
            v8 = v6 + a1->f0x368_64;
            v9 = *(ptr_u *)(v8 + 32);
            if (v9 == NULL) goto continue_b13;
            v10 = *(uint32_u *)(v8 + 12);
            v4 = a1->f0x278_64;
            if ((*(uint8_t *)(v4 + (v10 << 1)) & 5) == 1) {
                v11 = (v10 << 4) + a1->f0x248_64;
                v4 = sub_1417bd820(v9);
                v12 = *(float_u *)(v8 + 4);
                v13 = *(float_u *)v8;
                v14 = *(float_u *)(v8 + 8);
                v15 = v13 * *(float_u *)(v4 + 12) + v12 * *(float_u *)(v4 + 16) + v14 * *(float_u *)(v4 + 20) + *(float_u *)(v4 + 40);
                v16 = v13 * *(float_u *)(v4 + 24) + v12 * *(float_u *)(v4 + 28) + v14 * *(float_u *)(v4 + 32) + *(float_u *)(v4 + 44);
                *(float_u *)v11 = v12 * *(float_u *)(v4 + 4) + v13 * *(float_u *)v4 + v14 * *(float_u *)(v4 + 8) + *(float_u *)(v4 + 36);
                *(float_u *)(v11 + 4) = v15;
                *(float_u *)(v11 + 8) = v16;
            }
        continue_b13:
            v6 = v6 + 40;
            v7 = v7 - 1;
        } while (v7 != 0);
    } else {
        v4 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0x6666666666666667) >> 4) >> 63;
        v17 = v3 / 40;
        if (v17 == 0) {
            return v4;
        }
        v18 = 0;
        v19 = v17;
        do {
            v20 = v18 + a1->f0x368_64;
            v21 = *(ptr_u *)(v20 + 32);
            if (v21 == NULL) goto continue_b6;
            v22 = (void *)(v20 + 12);
            v23 = *(uint32_u *)v22;
            v4 = a1->f0x278_64;
            v24 = *(uint8_t *)(v4 + (v23 << 1)) & 5;
            if (v24 == 1) {
                v25 = (struct s_1419096c0_32 *)VCALL(v21, 6)(v21, v23, v24) /* likely */;
                v26 = ((uint64_t)*(uint32_u *)v22 << 4) + a1->f0x248_64;
                v4 = sub_1417bd820(v25->f0x18_64);
                v27 = *(float_u *)(v20 + 4);
                v28 = *(float_u *)v20;
                v29 = *(float_u *)(v20 + 8);
                v30 = v28 * *(float_u *)(v4 + 12) + v27 * *(float_u *)(v4 + 16) + v29 * *(float_u *)(v4 + 20) + *(float_u *)(v4 + 40);
                v31 = v28 * *(float_u *)(v4 + 24) + v27 * *(float_u *)(v4 + 28) + v29 * *(float_u *)(v4 + 32) + *(float_u *)(v4 + 44);
                *(float_u *)v26 = v27 * *(float_u *)(v4 + 4) + v28 * *(float_u *)v4 + v29 * *(float_u *)(v4 + 8) + *(float_u *)(v4 + 36);
                *(float_u *)(v26 + 4) = v30;
                *(float_u *)(v26 + 8) = v31;
            }
        continue_b6:
            v18 = v18 + 40;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    return v4;
}
