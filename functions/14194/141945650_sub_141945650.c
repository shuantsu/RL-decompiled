/* sub_141945650 @ 0x141945650
 * 882 bytes, 21 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419456d4 sub_14174f580
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141945650(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141942b80_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141945650_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945650_1) == 12, "");

struct s_141945650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[16];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945650_0) == 80, "");

struct s_141945650_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945650_32) == 12, "");

// 0x141945650 sub_141945650 (882 bytes)
// likely: the result (heuristic)
uint64_t sub_141945650(struct s_141945650_0 *a1, struct s_141945650_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    float v1, v10, v12, v15, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint64_t v2, v5, v7, v8, v13, v19, v33, v34, v35, v37, v39, v41, v44, v45, v46;
    int64_t v3;
    struct s_141945650_32 *v4;
    void *v6, *v9, *v11, *v14, *v16, *v36, *v38, *v40, *v43;
    uint32_t v31, v32, v42, v47;
    uint8_t local_88[16];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x10_f32;
    v2 = a4;
    if (!f32_lessgreater(v1, 0.0f)) {
        return (uint64_t)ret_addr;
    }
    v3 = a1->f0x48_64 - a1->f0x40_64;
    if ((uint32_t)(v3 / 12) == a3) {
        a1->f0x24_32 = 0x7f7fffff;
        a1->f0x28_32 = 0x7f7fffff;
        a1->f0x2c_32 = 0x7f7fffff;
        a1->f0x30_32 = 0xff7fffff;
        a1->f0x34_32 = 0xff7fffff;
        a1->f0x38_32 = 0xff7fffff;
        if (a3 == 0) {
            return (uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
        }
        v4 = (struct s_141945650_32 *)a5;
        v5 = 0;
        v6 = (void *)a2 + 8;
        v7 = a3;
        do {
            v8 = v5 + a1->f0x40_64;
            v9 = (void *)(v8 + 4);
            v10 = *(float_u *)v9;
            *(float_u *)v8 = *(float_u *)v8 - v4->f0x0_f32;
            v11 = (void *)(v8 + 8);
            v12 = *(float_u *)v11;
            *(float_u *)v9 = v10 - v4->f0x4_f32;
            *(float_u *)v11 = v12 - v4->f0x8_f32;
            v13 = a1->f0x40_64;
            v14 = v6 - 8;
            v15 = *(float_u *)v14;
            v16 = v6 - 4;
            v17 = *(float_u *)v16;
            v18 = *(float_u *)v6;
            v19 = v5 + v13;
            v20 = *(float_u *)v19 - v15;
            v21 = *(float_u *)(v19 + 4) - v17;
            v22 = *(float_u *)(v19 + 8) - v18;
            v23 = v21 * v21 + v20 * v20 + v22 * v22;
            if (!(v23 > v1 * v1)) goto continue_141945910;
            v24 = f32_sqrt(v23);
            if (f32_lessgreater(v24, 0.0f)) {
                v25 = 1.0f / v24;
                v20 = v20 * v25;
                v21 = v21 * v25;
                v22 = v22 * v25;
            }
            v26 = v24 - v1;
            *(float_u *)v14 = v15 + v20 * v26;
            *(float_u *)v16 = v17 + v21 * v26;
            *(float_u *)v6 = v18 + v22 * v26;
        continue_141945910:
            v27 = a1->f0x34_f32;
            a1->f0x30_f32 = f32_max_x86(*(float_u *)v14, a1->f0x30_f32);
            v28 = a1->f0x38_f32;
            a1->f0x34_f32 = f32_max_x86(v27, *(float_u *)v16);
            a1->f0x38_f32 = f32_max_x86(v28, *(float_u *)v6);
            v29 = a1->f0x28_f32;
            a1->f0x24_f32 = f32_min_x86(a1->f0x24_f32, *(float_u *)v14);
            v30 = a1->f0x2c_f32;
            a1->f0x28_f32 = f32_min_x86(v29, *(float_u *)v16);
            a1->f0x2c_f32 = f32_min_x86(v30, *(float_u *)v6);
            v5 = v5 + 12;
            v6 = v6 + v2;
            v7 = v7 - 1;
        } while (v7 != 0);
    } else {
        v13 = sub_14174f580((void *)a1 + 64, a3, local_88);
        if (a3 < 4) {
            v31 = 0;
        } else {
            v32 = ((a3 - 4) >> 2) + 1;
            v33 = 0;
            v34 = v32;
            do {
                v33 = v33 + 48;
                v35 = v33 + a1->f0x40_64;
                *(uint32_u *)(v35 - 48) = a2->f0x0_32;
                *(uint32_u *)(v35 - 44) = a2->f0x4_32;
                v36 = (void *)a2 + v2;
                *(uint32_u *)(v35 - 40) = a2->f0x8_32;
                v37 = v33 + a1->f0x40_64;
                *(uint32_u *)(v37 - 36) = *(uint32_u *)v36;
                *(uint32_u *)(v37 - 32) = *(uint32_u *)(v36 + 4);
                v38 = v36 + v2;
                *(uint32_u *)(v37 - 28) = *(uint32_u *)(v36 + 8);
                v39 = v33 + a1->f0x40_64;
                *(uint32_u *)(v39 - 24) = *(uint32_u *)v38;
                *(uint32_u *)(v39 - 20) = *(uint32_u *)(v38 + 4);
                v40 = v38 + v2;
                *(uint32_u *)(v39 - 16) = *(uint32_u *)(v38 + 8);
                v41 = v33 + a1->f0x40_64;
                *(uint32_u *)(v41 - 12) = *(uint32_u *)v40;
                *(uint32_u *)(v41 - 8) = *(uint32_u *)(v40 + 4);
                v42 = *(uint32_u *)(v40 + 8);
                a2 = v40 + v2;
                *(uint32_u *)(v41 - 4) = v42;
                v34 = v34 - 1;
            } while (v34 != 0);
            v31 = v32 << 2;
            v13 = v42;
        }
        if (v31 < a3) {
            v43 = (void *)a2 + 8;
            v44 = (uint64_t)v31 * 12;
            v45 = a3 - v31;
            do {
                v44 = v44 + 12;
                v46 = v44 + a1->f0x40_64;
                *(uint32_u *)(v46 - 12) = *(uint32_u *)(v43 - 8);
                *(uint32_u *)(v46 - 8) = *(uint32_u *)(v43 - 4);
                v47 = *(uint32_u *)v43;
                *(uint32_u *)(v46 - 4) = v47;
                v43 = v43 + v2;
                v45 = v45 - 1;
            } while (v45 != 0);
            v13 = v47;
        }
    }
    return v13;
}
