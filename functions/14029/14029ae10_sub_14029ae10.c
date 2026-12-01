/* sub_14029ae10 @ 0x14029ae10
 * 466 bytes, 27 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 2 loops, 4 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14029ae10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, xmm0}; writes {rax, xmm0}; preserves {rcx, r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028fb00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14029ae10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[4];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ae10_0) == 140, "");

// 0x14029ae10 sub_14029ae10 (466 bytes)
// likely: the result (heuristic)
int8_t sub_14029ae10(struct s_14029ae10_0 *a1)
{
    int32_t v1, v2, v8;
    float v3, v4, v5;
    void *v6;
    int64_t v7;

    v1 = a1->f0x34_32;
    v2 = 0;
    do {
        if (v2 != 0) {
            if (v2 != 1) {
                if (v2 != 2) {
                    if (v2 != 3) {
                        if (v2 == 4) {
                            v3 = a1->f0x70_f32 - a1->f0x80_f32;
                            v4 = a1->f0x74_f32 + a1->f0x84_f32;
                            v5 = a1->f0x78_f32 + a1->f0x88_f32;
                            goto L_b20;
                        }
                        if (v2 == 5) {
                            v3 = a1->f0x70_f32 - a1->f0x80_f32;
                            v4 = a1->f0x74_f32 + a1->f0x84_f32;
                            v5 = a1->f0x78_f32 - a1->f0x88_f32;
                            goto L_b20;
                        }
                        if (v2 == 6) {
                            v3 = a1->f0x70_f32 - a1->f0x80_f32;
                            v4 = a1->f0x74_f32 - a1->f0x84_f32;
                            v5 = a1->f0x78_f32 + a1->f0x88_f32;
                            goto L_b20;
                        }
                        if (v2 != 7) {
                            v3 = 0.0f;
                            v4 = 0.0f;
                            v5 = 1.0f;
                            goto L_b20;
                        }
                        v3 = a1->f0x70_f32 - a1->f0x80_f32;
                    } else {
                        v3 = a1->f0x80_f32 + a1->f0x70_f32;
                    }
                    v4 = a1->f0x74_f32 - a1->f0x84_f32;
                    v5 = a1->f0x78_f32 - a1->f0x88_f32;
                } else {
                    v3 = a1->f0x80_f32 + a1->f0x70_f32;
                    v4 = a1->f0x74_f32 - a1->f0x84_f32;
                    v5 = a1->f0x78_f32 + a1->f0x88_f32;
                }
            } else {
                v3 = a1->f0x80_f32 + a1->f0x70_f32;
                v4 = a1->f0x74_f32 + a1->f0x84_f32;
                v5 = a1->f0x78_f32 - a1->f0x88_f32;
            }
        } else {
            v3 = a1->f0x80_f32 + a1->f0x70_f32;
            v4 = a1->f0x74_f32 + a1->f0x84_f32;
            v5 = a1->f0x78_f32 + a1->f0x88_f32;
        }
    L_b20:
        if (v1 < 1) goto continue_b24;
        v6 = (void *)(a1->f0x40_64 + 36);
        v7 = 0;
        do {
            if (v3 * *(float_u *)(v6 - 4) + v4 * *(float_u *)v6 + v5 * *(float_u *)(v6 + 4) + *(float_u *)(v6 + 8) > 0.0f) {
                return 0;
            }
            v7 = v7 + 1;
            v6 = v6 + 48;
        } while (v7 < v1);
    continue_b24:
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 < 8);
    return 1;
}
