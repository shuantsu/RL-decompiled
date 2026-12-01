/* sub_14104c240 @ 0x14104c240
 * 483 bytes, 17 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * globals:
 *   0x14238fe8c g_14238fe8c read 4
 * interface:
 *   signature: void sub_14104c240(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104c240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14104c240_34 * */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_14104c240_32 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c240_0) == 92, "");

struct s_14104c240_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104c240_33 * */
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c240_32) == 12, "");

struct s_14104c240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[328];
    union { uint32_t f0x160_32; float f0x160_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c240_33) == 356, "");

struct s_14104c240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14104c240_34 * */
    uint8_t _pad_0x20[296];
    uint64_t f0x148_64; /* pointer */
    uint8_t _pad_0x150[72];
    union { uint32_t f0x198_32; float f0x198_f32; };
    union { uint32_t f0x19c_32; float f0x19c_f32; };
    uint8_t _pad_0x1a0[8];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c240_34) == 428, "");

// 0x14104c240 sub_14104c240 (483 bytes)
// likely: that there is no result (heuristic)
void sub_14104c240(struct s_14104c240_0 *a1)
{
    struct s_14104c240_32 *v1;
    struct s_14104c240_33 *v2;
    float v3, v4, v5, v7, v9, v10;
    uint32_t v6;
    struct s_14104c240_34 *v8;

    v1 = (struct s_14104c240_32 *)a1->f0x50_64;
    if ((uint64_t)v1 == ((uint64_t)a1->f0x58_32 << 4) + (uint64_t)v1) {
        return;
    }
    do {
        v2 = (struct s_14104c240_33 *)v1->f0x0_64;
        v3 = v2->f0x14_f32 - f32_max_x86(v2->f0x160_f32, v1->f0x8_f32);
        v4 = v3 * 0.05f;
        if (!(v4 >= -37.0f) || v4 > 37.0f) {
            v5 = 0.0f;
        } else if (f32_lessgreater(v4, 0.0f)) {
            v6 = f32_to_i64_trunc(v4 * 27866352.0f + 1065353200.0f);
            v7 = as_f32((v6 & 0x7fffff) + 0x3f800000);
            v5 = ((v7 * 0.32518977f + 0.020805772f) * v7 + 0.65304345f) * as_f32(v6 & 0xff800000);
        } else {
            v5 = 1.0f;
        }
        v8 = (struct s_14104c240_34 *)a1->f0x38_64;
        if (v8 == NULL) goto continue_b13;
        do {
            if (v8->f0x148_64 == (uint64_t)v2) {
                v9 = v3 + v8->f0x19c_f32;
                v8->f0x198_f32 = v5 * v8->f0x198_f32;
                v10 = *(float_u *)&g_14238fe8c;
                v8->f0x19c_f32 = v9;
                v8->f0x1a8_32 = v8->f0x1a8_32 & 0xfffffffe;
                v8->f0x1a8_32 = v8->f0x1a8_32 | (v10 >= v9);
            }
            v8 = (struct s_14104c240_34 *)v8->f0x18_64;
        } while (v8 != NULL);
    continue_b13:
        v1 = (void *)v1 + 16;
    } while ((uint64_t)v1 != ((uint64_t)a1->f0x58_32 << 4) + a1->f0x50_64);
    return;
}
