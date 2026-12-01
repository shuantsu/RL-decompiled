/* sub_14173d9e0 @ 0x14173d9e0
 * 378 bytes, 18 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173da1f sub_140fa33a0
 *   0x14173db12 sub_14173d5f0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14173d9e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14173d350_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14173d9e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64; /* pointer */
            uint64_t f0x30_64; /* pointer */
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[6];
            uint8_t f0x4a_8;
            uint8_t _pad_0x4b[5];
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t _pad_0x5c[16];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d9e0_0) == 112, "");

// 0x14173d9e0 sub_14173d9e0 (378 bytes)
// likely: the result (heuristic)
int32_t sub_14173d9e0(struct s_14173d9e0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    void *v2;
    float v5, v6;
    uint64_t v7;

    a1->f0x6c_32 = a1->f0x6c_32 & 0xfffffffc;
    if (a2 != 0) {
        if (a3 != 0) {
            a1->f0x8_64 = a2;
            a1->f0x10_32 = a3;
            if ((uint8_t)sub_140fa33a0((void *)a1 + 8, (void *)a1 + 16) != 0) {
                v1 = a1->f0x6c_32;
                if (((uint8_t)v1 & 1) == 0) {
                    v2 = (void *)a1->f0x8_64;
                    if (v2 != NULL) {
                        v3 = a1->f0x10_32;
                        if (v3 != 0) {
                            a1->f0x6c_32 = (v1 & 0xfffffffd) | 1;
                            a1->f0x14_64 = 0;
                            a1->f0x1c_32 = 0;
                            v4 = ((uint32_t)*(uint8_t *)v2 << 8) | *(uint8_t *)(v2 + 1);
                            a1->f0x1c_32 = v4;
                            if (v4 != 0) {
                                v5 = as_f32(((((((uint32_t)*(uint8_t *)(v2 + 5) << 8) | *(uint8_t *)(v2 + 4)) << 8) | *(uint8_t *)(v2 + 3)) << 8) | *(uint8_t *)(v2 + 2));
                                a1->f0x50_f32 = v5;
                                if (!(v5 >= 0.0f) || v5 >= 10000.0f) {
                                    a1->f0x6c_32 = a1->f0x6c_32 & 0xfffffffd;
                                } else {
                                    a1->f0x6c_32 = a1->f0x6c_32 | 2;
                                    a1->f0x20_8 = 0;
                                    a1->f0x38_64 = 0;
                                    a1->f0x40_32 = 0;
                                    a1->f0x4a_8 = 0;
                                    a1->f0x28_64 = (uint64_t)v2 + 6;
                                    a1->f0x30_64 = (uint64_t)v2 + v3;
                                    v6 = (float)(int64_t)(uint64_t)v4 * v5;
                                    a1->f0x54_f32 = 60000.0f / v6;
                                    a1->f0x58_f32 = v6 * 1.6666667e-5f;
                                }
                            }
                        }
                    }
                }
                if ((a1->f0x6c_8 & 2) != 0) {
                    v7 = sub_14173d5f0(a1);
                    a1->f0x6c_32 = a1->f0x6c_32 & 0xfffffffd;
                    a1->f0x6c_32 = a1->f0x6c_32 | ((uint32_t)(uint8_t)v7 << 1);
                }
            }
        }
    }
    if ((a1->f0x6c_8 & 2) != 0) {
        return 1;
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return 2;
}
