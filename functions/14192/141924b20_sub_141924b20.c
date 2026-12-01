/* sub_141924b20 @ 0x141924b20
 * 658 bytes, 26 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141924d3d sub_14177bcf0
 * structure: 17 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141924b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419248f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141924b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_141924b20_32 * */
    uint64_t f0x20_64; /* struct s_141924b20_36 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* struct s_141924b20_33 * */
    uint64_t f0x60_64; /* struct s_141924b20_34 * */
    uint64_t f0x68_64; /* struct s_141924b20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924b20_0) == 112, "");

struct s_141924b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924b20_32) == 40, "");

struct s_141924b20_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924b20_33) == 12, "");

struct s_141924b20_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924b20_34) == 12, "");

struct s_141924b20_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924b20_35) == 12, "");

struct s_141924b20_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924b20_36) == 16, "");

// 0x141924b20 sub_141924b20 (658 bytes)
// likely: that there is no result (heuristic)
void sub_141924b20(struct s_141924b20_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    bool v1;
    uint32_t v2, v7, v8, v13, v22, v24;
    void *v3, *v9, *v14;
    float v4, v5, v6, v16, v17, v18, v21;
    int32_t v10;
    struct s_141924b20_32 *v11;
    uint64_t v12;
    struct s_141924b20_33 *v15;
    struct s_141924b20_34 *v19;
    struct s_141924b20_35 *v20;
    struct s_141924b20_36 *v23;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = a4 == 0;
        if (!v1) {
            v2 = 1;
            v3 = (void *)a1->f0x50_64;
            do {
                if ((a4 & v2) == 0) goto continue_b5;
                v4 = *(float_u *)(v3 + 4);
                v5 = *(float_u *)v3;
                v6 = *(float_u *)(v3 + 8);
                if (!(as_f32(as_u32(v4) & 0x7fffffff) * *(float_u *)(a2 + 16) + as_f32((uint32_t)((uint128_t)as_u32(v5) & 0x7fffffff)) * *(float_u *)(a2 + 12) + as_f32(as_u32(v6) & 0x7fffffff) * *(float_u *)(a2 + 20) >= v5 * *(float_u *)a2 + v4 * *(float_u *)(a2 + 4) + v6 * *(float_u *)(a2 + 8) + *(float_u *)(v3 + 12))) {
                    v7 = 0;
                    goto L_b7;
                }
            continue_b5:
                v8 = v2 << 1;
                v2 = v8;
                v3 = v3 + 16;
            } while (v2 <= a4);
        }
        v7 = 1;
    L_b7:
        v9 = a2 + 24;
        v10 = *(uint32_u *)v9;
        if (v10 <= -1) {
            if (v7 == 0) goto L_b19;
            v11 = (struct s_141924b20_32 *)a1->f0x18_64;
            v12 = v11->f0x18_64 + (uint64_t)((uint32_t)v10 & 0x3fffffff) * 12;
            a1->f0x58_64 = v11->f0x20_64 + (uint64_t)*(uint32_u *)v12 * 12;
            a1->f0x60_64 = v11->f0x20_64 + (uint64_t)*(uint32_u *)(v12 + 4) * 12;
            a1->f0x68_64 = v11->f0x20_64 + (uint64_t)*(uint32_u *)(v12 + 8) * 12;
            a1->f0x44_32 = a1->f0x44_32 + 1;
            if (!v1) {
                v13 = 1;
                v14 = (void *)a1->f0x50_64;
                do {
                    if ((a4 & v13) == 0) goto continue_b14;
                    v15 = (struct s_141924b20_33 *)a1->f0x58_64;
                    v16 = *(float_u *)(v14 + 4);
                    v17 = *(float_u *)v14;
                    v18 = *(float_u *)(v14 + 8);
                    v19 = (struct s_141924b20_34 *)a1->f0x60_64;
                    v20 = (struct s_141924b20_35 *)a1->f0x68_64;
                    v21 = *(float_u *)(v14 + 12);
                    if (!(v16 * v15->f0x4_f32 + v17 * v15->f0x0_f32 + v18 * v15->f0x8_f32 + v21 > 0.0f)) goto continue_b14;
                    if (v16 * v19->f0x4_f32 + v17 * v19->f0x0_f32 + v18 * v19->f0x8_f32 + v21 > 0.0f) {
                        if (v16 * v20->f0x4_f32 + v17 * v20->f0x0_f32 + v18 * v20->f0x8_f32 + v21 > 0.0f) goto L_b18;
                    }
                continue_b14:
                    v22 = v13 << 1;
                    v13 = v22;
                    v14 = v14 + 16;
                } while (v13 <= a4);
            }
            a1->f0x8_32 = a1->f0x8_32 | 4;
            v23 = (struct s_141924b20_36 *)a1->f0x20_64;
            v24 = *(uint32_u *)v9 & 0x3fffffff;
            if (v23->f0x4_32 == v23->f0x0_32) {
                sub_14177bcf0(v23, 1);
            }
            *(uint32_u *)(v23->f0x8_64 + ((uint64_t)v23->f0x4_32 << 2)) = v24;
            v23->f0x4_32 = v23->f0x4_32 + 1;
        }
    L_b18:
        if (v7 != 0) goto continue_b21;
    L_b19:
        if (v10 >= 0) {
            a2 = a2 + (uint64_t)*(uint32_u *)(a2 + 32) * 36;
        }
    continue_b21:
        a2 = a2 + 36;
    } while ((uint64_t)a2 < a3);
    return;
}
