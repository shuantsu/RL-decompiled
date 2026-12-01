/* sub_141039a80 @ 0x141039a80
 * 443 bytes, 23 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039b59 sub_141039930
 *   0x141039bc1 sub_141039930
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141039a80(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141039a80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039a80_2) == 18, "");

struct s_141039a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[28];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039a80_0) == 72, "");

// 0x141039a80 sub_141039a80 (443 bytes)
// likely: that there is no result (heuristic)
void sub_141039a80(struct s_141039a80_0 *a1, float a2, struct s_141039a80_2 *a3)
{
    uint32_t v1, v3, v9, v12, v13, v15, v16, v18, v22;
    uint16_t v2;
    float v4, v8, v11;
    uint64_t v5, v6, v7, v10, v14, v17, v19, v20;
    uint128_t v21;

    if (!(a2 > 0.0f)) {
        a1->f0x18_32 = 0;
        return;
    }
    v1 = a3->f0x8_32;
    v2 = a3->f0x10_16;
    v3 = v1 & 0xf00;
    if (v3 != 256) {
        if (v3 != 512) {
            if ((uint8_t)v1 == 0) {
                v4 = 0.0f;
                a1->f0x18_f32 = a2 * a2 * 1.0019248f * v4 / (float)(int64_t)(uint64_t)v2;
                return;
            }
            v5 = (uint8_t)v1;
        } else {
            v5 = 1;
        }
        v6 = 0;
        v7 = 0;
        v8 = 0.0f;
        for (;;) {
            v4 = v8 + as_f32((uint32_t)sub_141039930(a1->f0x38_64 + v7, a1->f0x40_64 + v7, a3->f0x0_64 + ((a3->f0x10_16 * v6) << 2), v2));
            if (v5 == 1) {
                a1->f0x18_f32 = a2 * a2 * 1.0019248f * v4 / (float)(int64_t)(uint64_t)v2;
                return;
            }
            v6 = v6 + 1;
            v7 = v7 + 144;
            v5 = v5 - 1;
            v8 = v4;
        }
    }
    v9 = (v1 >> 12) & 0xffff7;
    if (v9 == 0) {
        v4 = 0.0f;
        a1->f0x18_f32 = a2 * a2 * 1.0019248f * v4 / (float)(int64_t)(uint64_t)v2;
        return;
    }
    v10 = 1;
    v11 = 0.0f;
    do {
        if (((uint32_t)v10 & v9) == 0) goto continue_b14;
        if ((uint32_t)v10 != 8) {
            v12 = (uint32_t)(v10 - 1) & v9;
            if (v12 == 0) {
                v13 = 0;
            } else {
                v13 = 0;
                v14 = v12;
                do {
                    v13 = v13 + 1;
                    v15 = (uint32_t)v14 & (uint32_t)(v14 - 1);
                    v14 = v15;
                } while (v15 != 0);
            }
        } else {
            v16 = 0;
            v17 = v9;
            for (;;) {
                v18 = (uint32_t)v17 & (uint32_t)(v17 - 1);
                if (v18 != 0) {
                    v16 = v16 + 1;
                    v17 = v18;
                } else {
                    break;
                }
            }
            v13 = v16;
        }
        v19 = (uint8_t)v13;
        v20 = v19 * 144;
        v21 = sub_141039930(a1->f0x38_64 + v20, a1->f0x40_64 + v20, a3->f0x0_64 + ((a3->f0x10_16 * v19) << 2), v2);
        if (((uint32_t)v10 & 0x600) != 0) {
            v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) * 1.4125375f), 0, 32);
        }
        v11 = v11 + as_f32((uint32_t)v21);
    continue_b14:
        v22 = (uint32_t)v10 << 1;
        v10 = v22;
    } while (v22 <= v9);
    v4 = v11;
    a1->f0x18_f32 = a2 * a2 * 1.0019248f * v4 / (float)(int64_t)(uint64_t)v2;
    return;
}
