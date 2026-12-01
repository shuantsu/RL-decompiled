/* sub_14104a180 @ 0x14104a180
 * 560 bytes, 28 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104a1e5 sub_1410473a0
 *   0x14104a20d sub_141060990
 *   0x14104a21a sub_1410608d0
 *   0x14104a246 memset (import)
 *   0x14104a254 memset (import)
 *   0x14104a309 sub_140fa9fa0
 *   0x14104a319 sub_140fa8530
 *   0x14104a360 memcpy (import)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104a180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa8530_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14104a180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a180_0) == 308, "");

struct s_14104a180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a180_1) == 29, "");

struct s_14104a180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a180_32) == 40, "");

// 0x14104a180 sub_14104a180 (560 bytes)
// likely: that there is no result (heuristic)
void sub_14104a180(struct s_14104a180_0 *a1, struct s_14104a180_1 *a2, void *a3)
{
    uint64_t rsi; // = rsi at entry
    uint64_t v1, v8, v10, v11, v20;
    struct s_14104a180_32 *v2;
    uint32_t v3, v6, v9, v21, v23;
    uint8_t v4, v7, v17, v18, v22;
    void *v5, *v12, *v13, *v14, *v15, *v16, *v19;

    v1 = a1->f0x128_64;
    if (v1 == (uint64_t)a1->f0x130_32 * 264 + v1) {
        return;
    }
    v2 = (struct s_14104a180_32 *)(v1 + 224);
    for (;;) {
        v3 = v2->f0x24_32;
        v4 = 0;
        v5 = (void *)v2 - 40;
        if ((uint8_t)v3 != *(uint8_t *)v5) {
            if ((uint32_t)sub_1410473a0(v5, v3) != 1) {
                rsi = v4;
                goto continue_b25;
            }
            v6 = *(uint32_u *)((void *)v2 - 48);
            if ((v6 & 0xf00) != 768) {
                v7 = v6;
            } else {
                v7 = *(uint32_u *)v5;
            }
            v8 = v7;
            sub_141060990(v2);
            if ((uint32_t)sub_1410608d0(v2, (uint8_t)v3, v8) != 1) {
                rsi = v4;
                goto continue_b25;
            }
            v9 = ((uint32_t)(v8 + 7) & 0xfffffff8) * (uint8_t)v3;
            if (v9 != 0) {
                v10 = (uint64_t)v9 << 2;
                memset(v2->f0x18_64, 0, v10) /* likely */;
                memset(v2->f0x10_64, 0, v10) /* likely */;
            }
            v4 = 1;
        }
        if (v2->f0x0_64 == 0) {
            rsi = v4;
            goto continue_b25;
        }
        v11 = v2->f0x10_64;
        v2->f0x10_64 = v2->f0x18_64;
        v2->f0x18_64 = v11;
        v12 = (void *)v2 - 136;
        *(float_u *)v12 = a2->f0x4_f32 * *(float_u *)v12;
        v13 = (void *)v2 - 132;
        *(float_u *)v13 = a2->f0x8_f32 + *(float_u *)v13;
        v14 = (void *)v2 - 128;
        *(float_u *)v14 = a2->f0xc_f32 + *(float_u *)v14;
        v15 = (void *)v2 - 124;
        *(float_u *)v15 = a2->f0x10_f32 + *(float_u *)v15;
        v16 = (void *)v2 - 120;
        *(float_u *)v16 = a2->f0x14_f32 * *(float_u *)v16;
        v17 = a2->f0x19_8;
        if (v17 != 0) {
            v18 = v17;
        } else {
            v18 = *(uint8_t *)((void *)v2 - 115);
        }
        *(uint8_t *)((void *)v2 - 115) = v18;
        v19 = (void *)v2 - 114;
        *(uint8_t *)v19 = *(uint8_t *)v19 & a2->f0x1a_8;
        if (a2->f0x1c_8 != 0 || v4 != 0) {
            v20 = (v11 & 0xffffffffffffff00) | 1;
        } else {
            v20 = 0;
        }
        sub_140fa9fa0(v20, *(uint32_u *)v5, a1, (void *)v2 - 224);
        if (a3 != NULL) {
            sub_140fa8530(a3, a1);
        }
        if (v4 == 0 || v2->f0x20_8 == 0) {
            rsi = v4;
            goto continue_b25;
        }
        v21 = *(uint32_u *)((void *)v2 - 48);
        if ((v21 & 0xf00) != 768) {
            v22 = v21;
        } else {
            v22 = *(uint32_u *)v5;
        }
        v23 = (((uint32_t)v22 + 7) & 0xfffffff8) * *(uint8_t *)v5;
        if (v23 == 0) {
            rsi = v4;
        } else {
            memcpy(v2->f0x18_64, v2->f0x10_64, (uint64_t)v23 << 2) /* likely */;
            rsi = v4;
        }
    continue_b25:
        if ((uint64_t)v2 + 40 != (uint64_t)a1->f0x130_32 * 264 + a1->f0x128_64) {
            v2 = (void *)v2 + 264;
        } else {
            break;
        }
    }
    return;
}
