/* sub_140b7b320 @ 0x140b7b320
 * 486 bytes, 23 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7b367 sub_1402d7bd0
 *   0x140b7b388 sub_140324c10
 *   0x140b7b464 sub_140b75270
 *   0x140b7b499 sub_1402d7bd0
 *   0x140b7b4ba sub_140324c10
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b7b320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b7b320_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b320_3) == 16, "");

struct s_140b7b320_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b320_2) == 212, "");

struct s_140b7b320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[52];
    uint64_t f0x128_64; /* struct s_140b7b320_32 * */
    uint8_t _pad_0x130[192];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b320_0) == 504, "");

struct s_140b7b320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b320_1) == 972, "");

struct s_140b7b320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[8];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b320_32) == 120, "");

// 0x140b7b320 sub_140b7b320 (486 bytes)
// likely: that there is no result (heuristic)
void sub_140b7b320(struct s_140b7b320_0 *a1, struct s_140b7b320_1 *a2, struct s_140b7b320_2 *a3, struct s_140b7b320_3 *a4)
{
    int32_t v1, v2, v3, v4, v7, v12, v14, v16, v18, v20, v21, v22, v25, v26, v27;
    uint64_t v5, v6, v19, v23, v24;
    struct s_140b7b320_32 *v8;
    float v9, v10, v11, v13;
    uint32_t v15, v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    if ((int32_t)a1->f0x1f0_32 >= 0) {
        if ((int32_t)a3->f0xd0_32 < 1) {
            return;
        }
        v1 = 0;
        do {
            v2 = a4->f0x8_32;
            v3 = a4->f0xc_32;
            v4 = v2 + 1;
            a4->f0x8_32 = v4;
            if (v4 <= v3) goto continue_b7;
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 4);
            a4->f0xc_32 = v5;
            v6 = a4->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a4->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 2), 8) /* likely */;
            }
        continue_b7:
            *(uint32_u *)(a4->f0x0_64 + ((int64_t)v2 << 2)) = v1;
            v7 = v1 + 1;
            v1 = v7;
        } while (v1 < (int32_t)a3->f0xd0_32);
        return;
    }
    v8 = (struct s_140b7b320_32 *)a1->f0x128_64;
    v9 = a2->f0x3c0_f32;
    v10 = a2->f0x3c4_f32;
    v11 = a2->f0x3c8_f32;
    v12 = a1->f0xf0_32;
    v13 = v10 * v8->f0x54_f32 + v9 * v8->f0x44_f32 + v11 * v8->f0x64_f32 + v8->f0x74_f32;
    shadow_0 = as_u32(v10 * v8->f0x50_f32 + v9 * v8->f0x40_f32 + v11 * v8->f0x60_f32 + v8->f0x70_f32);
    shadow_0_4 = as_u32(v13);
    if (v12 < 1) {
        return;
    }
    v14 = v12;
    v15 = 0;
    do {
        if (v14 < 1) {
            v16 = v14;
            goto continue_b18;
        }
        v17 = 0;
        do {
            v18 = a1->f0x1f4_32;
            v19 = sub_140b75270(a1, v17, v15, &shadow_0);
            v20 = a4->f0xc_32;
            v21 = a4->f0x8_32;
            v22 = v21 + 1;
            a4->f0x8_32 = v22;
            if (v22 <= v20) goto continue_b17;
            v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v20, 4);
            a4->f0xc_32 = v23;
            v24 = a4->f0x0_64;
            if (v24 != 0 || (int32_t)v23 >= 1) {
                a4->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 << 2), 8) /* likely */;
            }
        continue_b17:
            v25 = v17 + 1;
            *(uint32_u *)(a4->f0x0_64 + ((int64_t)v21 << 2)) = ((uint32_t)v19 * v14 + v15) * v14 - (v18 > -1 ? v18 : 0) + v17;
            v26 = a1->f0xf0_32;
            v17 = v25;
            v14 = v26;
        } while ((int32_t)v17 < v14);
        v16 = v26;
    continue_b18:
        v27 = v15 + 1;
        v14 = v16;
        v15 = v27;
    } while ((int32_t)v15 < v14);
    return;
}
