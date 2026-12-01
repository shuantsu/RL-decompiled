/* sub_1418f6f20 @ 0x1418f6f20
 * 887 bytes, 35 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f7126 sub_1418f7500
 *   0x1418f7241 sub_14176caa0
 * tail calls:
 *   sub_14176caa0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x14255abb4 g_14255abb4 read 4
 *   0x14255abb8 g_14255abb8 read 4
 * interface:
 *   signature: void sub_1418f6f20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f6f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6f20_0) == 824, "");

struct s_1418f6f20_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6f20_3) == 12, "");

struct s_1418f6f20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417bd820_0 * */
    uint64_t f0x8_64; /* struct s_1417bd820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6f20_1) == 16, "");

struct s_1418f6f20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[16];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6f20_32) == 40, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f6f20_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6f20_33) == 32, "");

struct s_1418f6f20_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6f20_34) == 12, "");

struct s_1418f6f20_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6f20_35) == 12, "");

// 0x1418f6f20 sub_1418f6f20 (887 bytes)
// likely: that there is no result (heuristic)
void sub_1418f6f20(struct s_1418f6f20_0 *a1, struct s_1418f6f20_1 *a2, uint32_t a3, struct s_1418f6f20_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1418f6f20_35 *v1;
    struct s_1418f6f20_34 *v2;
    struct s_1418f6f20_33 *v3;
    uint16_t v4;
    uint64_t v5, v12;
    void *v6, *v8;
    struct s_1418f6f20_32 *v7, *v9;
    uint32_t v10;
    struct s_1417bd820_0 *v11;
    float v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32,
        v34, v35, v36, v38, v40, v41, v42, v43;
    int32_t v31, v33, v37, v39;

    v1 = (struct s_1418f6f20_35 *)a6;
    v2 = (struct s_1418f6f20_34 *)a7;
    v3 = (struct s_1418f6f20_33 *)a5;
    if ((uint16_t)a3 < (uint32_t)((a1->f0x330_64 - a1->f0x328_64) >> 3)) {
        v4 = a3;
    } else {
        v4 = 0;
    }
    v5 = a1->f0x328_64;
    v6 = *(ptr_u *)(v5 + ((uint64_t)v4 << 3));
    v7 = (struct s_1418f6f20_32 *)(v6 == NULL ? 0 : (uint64_t)v6 + 8);
    v8 = *(ptr_u *)(v5 + ((uint64_t)(a3 >> 16 < (uint32_t)((a1->f0x330_64 - v5) >> 3) ? (uint16_t)(a3 >> 16) : 0) << 3));
    v9 = (struct s_1418f6f20_32 *)(v8 == NULL ? 0 : (uint64_t)v8 + 8);
    v3->f0x1c_32 = (v9->f0x20_32 | v7->f0x20_32) & 0x30;
    v10 = v7->f0x20_32;
    if (((uint8_t)v10 & 1) != 0 || (v9->f0x20_8 & 1) != 0) {
        if (v9->f0x20_32 != 0) {
            if (v10 == 0 || !(as_f32(as_u32(v7->f0x0_f32 - v7->f0xc_f32) & 0x7fffffff) > as_f32(as_u32(v9->f0x0_f32 - v9->f0xc_f32) & 0x7fffffff))) {
                v11 = (struct s_1417bd820_0 *)a2->f0x8_64;
                v12 = (uint64_t)v9;
                v9 = v7;
                v7 = (struct s_1418f6f20_32 *)v12;
            } else {
                v11 = (struct s_1417bd820_0 *)a2->f0x0_64;
            }
        } else {
            v11 = (struct s_1417bd820_0 *)a2->f0x0_64;
        }
        sub_1418f7500(v11, v7, v9, v3);
        v13 = a4->f0x8_f32;
        v14 = a4->f0x0_f32;
        v15 = v3->f0x10_f32;
        v16 = v14 * v3->f0x14_f32;
        v17 = a4->f0x4_f32;
        v18 = v13 * v3->f0x14_f32 - v17 * v3->f0x18_f32;
        v19 = v14 * v3->f0x18_f32 - v15 * v13;
        v1->f0x0_f32 = v18;
        v20 = v15 * v17 - v16;
        v1->f0x4_f32 = v19;
        v1->f0x8_f32 = v20;
        v21 = f32_sqrt(v19 * v19 + v18 * v18 + v20 * v20);
        if (!(v21 > 0.01f)) {
            sub_14176caa0(a4, v1, v2);
            v22 = (v3->f0xc_f32 + v3->f0x8_f32) * 0.5f;
            v3->f0xc_f32 = v22;
            v3->f0x8_f32 = v22;
            v23 = (v3->f0x0_f32 + v3->f0x4_f32) * 0.5f;
            v3->f0x4_f32 = v23;
            v3->f0x0_f32 = v23;
        } else {
            v24 = 1.0f / v21;
            v25 = v19 * v24;
            v26 = v20 * v24;
            v1->f0x4_f32 = v25;
            v27 = v18 * v24;
            v1->f0x8_f32 = v26;
            v1->f0x0_f32 = v27;
            v28 = v26 * a4->f0x0_f32;
            v29 = v27 * a4->f0x8_f32;
            v30 = v25 * a4->f0x0_f32 - v27 * a4->f0x4_f32;
            v2->f0x0_f32 = v26 * a4->f0x4_f32 - v25 * a4->f0x8_f32;
            v2->f0x8_f32 = v30;
            v2->f0x4_f32 = v29 - v28;
            v3->f0x1c_32 = v3->f0x1c_32 | 1;
        }
        return;
    }
    v31 = v7->f0x24_32;
    v32 = v9->f0x0_f32;
    v33 = v31 < (int32_t)v9->f0x24_32 ? v9->f0x24_32 : (uint32_t)v31;
    v34 = v7->f0x0_f32;
    if (v33 == 0) {
        v35 = (v34 + v32) * 0.5f;
    } else if (v33 == 1) {
        v35 = f32_min_x86(v34, v32);
    } else if (v33 == 2) {
        v35 = v34 * v32;
    } else {
        v35 = f32_max_x86(v34, v32);
    }
    v36 = *(float_u *)&g_14255abb4 * v35;
    v3->f0x8_f32 = v36;
    if (!(v36 >= 0.0f)) {
        v3->f0x8_32 = 0;
    }
    v37 = v7->f0x24_32;
    v38 = v9->f0x4_f32;
    v39 = v37 < (int32_t)v9->f0x24_32 ? v9->f0x24_32 : (uint32_t)v37;
    v40 = v7->f0x4_f32;
    if (v39 == 0) {
        v41 = (v40 + v38) * 0.5f;
    } else if (v39 == 1) {
        v41 = f32_min_x86(v40, v38);
    } else if (v39 == 2) {
        v41 = v40 * v38;
    } else {
        v41 = f32_max_x86(v40, v38);
    }
    v42 = v41 * *(float_u *)&g_14255abb8;
    v43 = v3->f0x8_f32;
    v3->f0x0_f32 = v42;
    if (!(v42 >= v43)) {
        v3->f0x0_f32 = v43;
    }
    v3->f0xc_32 = v3->f0x8_32;
    v3->f0x4_32 = v3->f0x0_32;
    sub_14176caa0(a4, v1, v2); return;
}
