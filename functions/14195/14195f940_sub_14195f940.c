/* sub_14195f940 @ 0x14195f940
 * 1212 bytes, 28 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195faef cosf (import)
 *   0x14195fb00 sinf (import)
 *   0x14195fd38 sub_14194ce50
 *   0x14195fd69 sub_14194ce50
 *   0x14195fdb0 sub_14194ce50
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14195f940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14195f050_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14195f940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14195f940_32 * */
    uint8_t _pad_0x8[96];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f940_0) == 112, "");

struct s_14195f940_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f940_2) == 8, "");

struct s_14195f940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[34];
    uint8_t f0xbe_8;
    uint8_t _pad_0xbf[1];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[60];
    uint64_t f0x100_64; /* pointer */
    uint16_t f0x108_16;
    uint16_t f0x10a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f940_1) == 268, "");

struct s_14195f940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8924];
    uint32_t f0x22dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f940_32) == 8928, "");

// 0x14195f940 sub_14195f940 (1212 bytes)
// likely: that there is no result (heuristic)
void sub_14195f940(struct s_14195f940_0 *a1, struct s_14195f940_1 *a2, struct s_14195f940_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint128_t v10, v11, v12, v24, v26;
    uint64_t v36, v39, v41, v43;
    uint16_t v37, v40, v42;
    uint32_t v38;

    v1 = a1->f0x68_f32;
    v2 = v1 * a2->f0x68_f32 + a2->f0x80_f32;
    v3 = v1 * a2->f0x6c_f32 + a2->f0x84_f32;
    a2->f0x88_f32 = v1 * a2->f0x70_f32 + a2->f0x88_f32;
    a2->f0x80_f32 = v2;
    a2->f0x84_f32 = v3;
    v4 = a2->f0x78_f32;
    v5 = a2->f0x74_f32;
    v6 = a2->f0x7c_f32;
    v7 = v6 * v6;
    v8 = v5 * v5 + v4 * v4 + v7;
    if (f32_lessgreater(v8, 0.0f)) {
        v9 = f32_sqrt(v8);
        if (a2->f0xbe_8 == 0) {
            if (!(v9 > 1e18f)) {
                v10 = (uint128_t)as_u32(v9);
                v11 = (uint128_t)as_u32(v7);
                v12 = 0x5d5e0b6b;
            } else {
                v13 = 1e18f / v9;
                v14 = v13 * a2->f0x78_f32;
                v15 = v13 * a2->f0x74_f32;
                a2->f0x7c_f32 = v13 * a2->f0x7c_f32;
                a2->f0x78_f32 = v14;
                a2->f0x74_f32 = v15;
                v16 = a2->f0x74_f32;
                v17 = a2->f0x7c_f32;
                v18 = v17 * v17;
                v19 = v16 * v16 + v14 * v14 + v18;
                v10 = (uint128_t)as_u32(f32_sqrt(v19));
                v11 = (uint128_t)as_u32(v18);
                v12 = (uint128_t)as_u32(v19);
            }
        } else {
            v20 = v9 * a1->f0x68_f32;
            if (!(v20 > 1.5704823f)) {
                v10 = (uint128_t)as_u32(v9);
                v11 = (uint128_t)as_u32(v7);
                v12 = (uint128_t)as_u32(v8);
            } else {
                v21 = 1.5704823f / v20;
                v22 = v21 * a2->f0x78_f32;
                v23 = v21 * a2->f0x7c_f32;
                a2->f0x74_f32 = v21 * a2->f0x74_f32;
                a2->f0x78_f32 = v22;
                a2->f0x7c_f32 = v23;
                v10 = (uint128_t)as_u32(a1->f0x6c_f32 * 1.5704823f);
                v11 = insert128(0x3fc90590, as_u32(v22), 0, 32);
                v12 = insert128(0x3fc90590, as_u32(v23), 0, 32);
            }
        }
        if (f32_lessgreater(as_f32((uint32_t)v10), 0.0f)) {
            v24 = insert128(v10, as_u32(as_f32((uint32_t)v10) * a1->f0x68_f32 * 0.5f), 0, 32);
            v25 = as_f32((uint32_t)cosf(v24, v11, v12) /* likely */);
            v26 = sinf(v24) /* likely */;
            v27 = a2->f0x94_f32;
            v28 = a2->f0x98_f32;
            v29 = a2->f0x8c_f32;
            v30 = as_f32((uint32_t)v26) / as_f32((uint32_t)v10);
            v31 = a2->f0x90_f32;
            v32 = v30 * a2->f0x74_f32;
            v33 = v30 * a2->f0x78_f32;
            v34 = v30 * a2->f0x7c_f32;
            v35 = v28 * 0.0f - (v33 * v31 + v32 * v29 + v34 * v27) + v25 * a2->f0x98_f32;
            a2->f0x8c_f32 = v33 * v27 - v34 * v31 + v29 * 0.0f + v32 * v28 + v25 * v29;
            a2->f0x90_f32 = v34 * v29 - v32 * v27 + v31 * 0.0f + v33 * v28 + v25 * v31;
            a2->f0x94_f32 = v32 * v31 - v33 * v29 + v27 * 0.0f + v34 * v28 + v25 * v27;
            a2->f0x98_f32 = v35;
        }
    }
    if (!f32_lessgreater(0.0f, a1->f0x68_f32) || (!f32_lessgreater(0.0f, a2->f0x68_f32) && !f32_lessgreater(0.0f, a2->f0x6c_f32) && !f32_lessgreater(0.0f, a2->f0x70_f32) && !f32_lessgreater(0.0f, a2->f0x74_f32) && !f32_lessgreater(0.0f, a2->f0x78_f32) && !f32_lessgreater(0.0f, a2->f0x7c_f32))) {
        return;
    }
    a2->f0xc0_32 = *(uint32_u *)(a1->f0x0_64 + 8924);
    if (a2->f0x100_64 != 0) {
        if (a2->f0x108_16 != 0) {
            v36 = 0;
            do {
                v37 = *(uint16_u *)(a2->f0x100_64 + (v36 << 1));
                sub_14194ce50(a3, v37);
                v38 = (uint32_t)v36 + 1;
                v39 = a3->f0x0_64 + ((uint64_t)v37 >> 5 << 2);
                *(uint32_u *)v39 = *(uint32_u *)v39 | shl32(1, (uint8_t)((uint32_t)v37 & 0x1f));
                v36 = v38;
            } while (v38 < a2->f0x108_16);
        }
    } else {
        v40 = a2->f0x108_16;
        if (v40 != 0xffff) {
            sub_14194ce50(a3, v40);
            v41 = a3->f0x0_64 + ((uint64_t)v40 >> 5 << 2);
            *(uint32_u *)v41 = *(uint32_u *)v41 | shl32(1, (uint8_t)((uint32_t)v40 & 0x1f));
        }
        v42 = a2->f0x10a_16;
        if (v42 != 0xffff) {
            sub_14194ce50(a3, v42);
            v43 = a3->f0x0_64 + ((uint64_t)v42 >> 5 << 2);
            *(uint32_u *)v43 = *(uint32_u *)v43 | shl32(1, (uint8_t)((uint32_t)v42 & 0x1f));
        }
    }
    return;
}
