/* class_141cb45a0::vf2 @ 0x14089e5b0
 * name: class_141cb45a0::vf2 (vtable); C name class_141cb45a0__vf2
 * 379 bytes, 26 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089e5d0 sub_14058ff30
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 * class: class_141cb45a0 (slot 2, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 2 of 0x141cb45a0 vtable_141cb45a0 [code]
 *   slot 2 of 0x141cb45f0 vtable_141cb45f0 [code]
 *   slot 2 of 0x141cb4640 vtable_141cb4640 [code]
 *   slot 2 of 0x141cb4690 vtable_141cb4690 [code]
 *   slot 2 of 0x141cb4730 vtable_141cb4730 [code]
 * interface:
 *   signature: i32@rax class_141cb45a0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cb45f0::vf1 at 0x140868017, through class_141cb45f0::vf2
 * virtual caller (likely): class_141cb4690::vf1 at 0x140868f20, through class_141cb4690::vf2
 * virtual caller (likely): class_141cb4730::vf1 at 0x1408695e6, through class_141cb4730::vf2
 */
struct class_141cb45a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x54_32, f0x58_32, f0x60_32, f0x64_32, f0x68_32 */

struct s_14089e5b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e5b0_1) == 64, "");

struct s_14058ff30_0; /* likely: accessed elsewhere (types.h) */

struct s_14089e5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint64_t f0x38_64; double f0x38_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e5b0_32) == 64, "");

struct s_14089e5b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[164];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e5b0_33) == 324, "");

struct s_14089e5b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e5b0_34) == 972, "");

// 0x14089e5b0 class_141cb45a0__vf2 (379 bytes)
// likely: the result (heuristic)
int32_t class_141cb45a0__vf2(struct class_141cb45a0 *this, struct s_14089e5b0_1 *a2)
{
    struct s_14058ff30_0 *v1;
    struct s_14089e5b0_32 *v2;
    float v3, v5, v7, v8, v9, v13, v14, v15, v16;
    struct s_14089e5b0_33 *v4;
    int32_t v6;
    void *v10;
    int64_t v11;
    struct s_14089e5b0_34 *v12;
    uint32_t v17;

    v1 = (struct s_14058ff30_0 *)this->f0x20_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14089e5b0_32 *)sub_14058ff30(v1);
    }
    if (this->f0x54_32 != 0 && v2 != NULL && (*(uint32_u *)&g_1423b8e00 == 0 || a2->f0x3c_32 != 0)) {
        if (*(double_u *)&g_1423d18b8 - v2->f0x38_f64 > 1.0) {
            return 0;
        }
    }
    v3 = f32_min_x86(a2->f0x30_f32, this->f0x60_f32);
    v4 = (struct s_14089e5b0_33 *)this->f0x8_64;
    this->f0x60_f32 = v3;
    if (v4 != NULL) {
        if (this->f0x58_32 != 0) {
            if (a2->f0x30_f32 - v4->f0x140_f32 > 1.0f) {
                return 0;
            }
        }
        v5 = this->f0x68_f32;
        if (v5 > 0.0f) {
            v6 = a2->f0x8_32;
            if (v6 < 1) {
                return 0;
            }
            v7 = v4->f0x90_f32;
            v8 = v4->f0x94_f32;
            v9 = v4->f0x98_f32;
            v10 = (void *)a2->f0x0_64;
            v11 = 0;
            for (;;) {
                v12 = *(ptr_u *)v10;
                v13 = v8 - v12->f0x3c4_f32;
                v14 = v7 - v12->f0x3c0_f32;
                v15 = v9 - v12->f0x3c8_f32;
                if (v5 >= v13 * v13 + v14 * v14 + v15 * v15) break;
                v11 = v11 + 1;
                if (v11 >= v6) {
                    return 0;
                }
                v10 = v10 + 8;
            }
        }
    }
    v16 = this->f0x64_f32;
    if (!f32_unordered(v16, 0.0f) && !f32_lessgreater(v16, 0.0f)) {
        if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
            v17 = 1;
            return v17;
        }
    }
    if (!(v16 > 0.0f)) {
        v17 = 0;
        return v17;
    }
    if (!(a2->f0x30_f32 - v3 >= v16)) {
        v17 = 0;
        return v17;
    }
    v17 = 1;
    return v17;
}
