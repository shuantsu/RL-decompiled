/* sub_140630820 @ 0x140630820
 * 696 bytes, 45 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063085c (indirect)
 *   0x14063087c (indirect)
 *   0x1406309ff (indirect)
 *   0x140630a0c (indirect)
 *   0x140630a46 (indirect)
 *   0x140630a96 (indirect)
 * structure: 26 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140630820(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140630820_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140630820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140630820_34 * */
    uint64_t f0x68_64; /* struct s_140630820_33 * */
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64; /* struct s_140630820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630820_0) == 184, "");

struct s_140630820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630820_32) == 144, "");

struct s_140630820_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630820_33) == 104, "");

struct s_140630820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630820_34) == 116, "");

// 0x140630820 sub_140630820 (696 bytes)
// likely: that there is no result (heuristic)
void sub_140630820(struct s_140630820_0 *a1, float a2, uint32_t a3)
{
    struct s_140630820_32 *v1;
    void *v2, *v19, *v21;
    struct s_140630820_33 *v3, *v18, *v20, *v26;
    struct s_140630820_34 *v4;
    uint32_t v5, v9, v10, v11, v13;
    float v6, v7, v8, v15, v16, v17, v24, v25;
    uint64_t v12, v22, v23;
    bool v14;

    v1 = (struct s_140630820_32 *)a1->f0xb0_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x88_64;
        if (v2 != NULL) {
            if ((uint32_t)VCALL(v2, 14)(v2) /* likely */ == 0) goto L_b6;
        }
        v3 = (struct s_140630820_33 *)a1->f0x68_64;
        a1->f0xb0_64 = 0;
        if (v3->f0x60_64 != 0) {
            VCALL(v3, 83)(v3, 1) /* likely */;
        }
        a1->f0x74_32 = a1->f0x74_32 | 2;
        a1->f0xa0_64 = 0;
        a1->f0xa8_64 = 0;
        a1->f0xb0_64 = 0;
    }
L_b6:
    v4 = (struct s_140630820_34 *)a1->f0x60_64;
    if (v4 == NULL) {
        return;
    }
    v5 = a1->f0x74_32;
    if (((uint8_t)v5 & 2) != 0) {
        return;
    }
    v6 = a2 * a1->f0x88_f32 + a1->f0x70_f32;
    a1->f0x70_f32 = v6;
    if (((uint8_t)v5 & 8) != 0) {
        a1->f0x80_f32 = a2 + a1->f0x80_f32;
    }
    if (((uint8_t)v5 & 0x10) != 0) {
        a1->f0x84_f32 = a2 + a1->f0x84_f32;
    }
    v7 = v4->f0x70_f32;
    if (((uint8_t)v5 & 1) == 0) {
        if (!(v6 > v7)) {
            v8 = a1->f0x7c_f32;
            if (!(v6 > v7 - v8)) {
                v9 = v5;
                v10 = 0;
            } else {
                v11 = v5 | 0x10;
                a1->f0x74_32 = v11;
                a1->f0x84_f32 = v6 - (v4->f0x70_f32 - v8);
                v9 = v11;
                v10 = 0;
            }
        } else {
            v9 = v5;
            v10 = 1;
        }
    } else if (!(v6 > v7)) {
        v9 = v5;
        v10 = 0;
    } else {
        a1->f0x70_f32 = v6 - v7;
        v9 = v5;
        v10 = 0;
    }
    v12 = v9;
    if (((uint8_t)v9 & 8) != 0) {
        if (a1->f0x80_f32 > a1->f0x78_f32) {
            v13 = v9 & 0xfffffff7;
            a1->f0x74_32 = v13;
            v12 = v13;
        }
    }
    v14 = ((uint32_t)v12 & 0x10) == 0;
    if (!v14) {
        v15 = a1->f0x7c_f32;
        if (a1->f0x84_f32 > v15) {
            a1->f0x84_f32 = v15;
            v10 = 1;
        }
    }
    if (((uint8_t)v12 & 8) == 0) {
        v16 = 1.0f;
    } else {
        v16 = a1->f0x80_f32 / a1->f0x78_f32;
    }
    if (v14) {
        v17 = 1.0f;
    } else {
        v17 = 1.0f - a1->f0x84_f32 / a1->f0x7c_f32;
    }
    v18 = (struct s_140630820_33 *)a1->f0x68_64;
    a1->f0x94_f32 = f32_min_x86(v16, v17) * a1->f0x8c_f32 * a1->f0x90_f32;
    v19 = (void *)v18->f0x60_64;
    VCALL(v19, 78)(v19, v12, v18, 0, a3) /* likely */;
    v20 = (struct s_140630820_33 *)a1->f0x68_64;
    v21 = (void *)VCALL(v20, 78)(v20) /* likely */;
    if (v21 != NULL) {
        v22 = a1->f0xa0_64;
        if (v22 != 0) {
            v23 = a1->f0xa8_64;
            if (v23 != 0) {
                VCALL(v21, 136)(v21, v22, v23, v21, a2) /* likely */;
            }
        }
    }
    if (v10 == 0) {
        v24 = a1->f0x98_f32;
        if (!(v24 > 0.0f)) {
            return;
        }
        v25 = v24 - a2;
        a1->f0x98_f32 = v25;
        if (!(0.0f >= v25)) {
            return;
        }
        if (!(0.0f >= a1->f0x7c_f32)) {
            a1->f0x74_32 = a1->f0x74_32 | 0x10;
            a1->f0x84_32 = 0;
            return;
        }
    }
    v26 = (struct s_140630820_33 *)a1->f0x68_64;
    if (v26->f0x60_64 != 0) {
        VCALL(v26, 83)(v26, 1) /* likely */;
    }
    a1->f0x74_32 = a1->f0x74_32 | 2;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    return;
}
