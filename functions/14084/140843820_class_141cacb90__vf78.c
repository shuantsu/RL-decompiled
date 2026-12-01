/* class_141cacb90::vf78 @ 0x140843820
 * name: class_141cacb90::vf78 (vtable); C name class_141cacb90__vf78
 * 328 bytes, 16 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408438f6 sub_14080b030
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141cacb90 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141cacb90 vtable_141cacb90 [code]
 * interface:
 *   signature: i32@rax class_141cacb90__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cacb90; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_64 */

struct s_140843820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* struct s_140843820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843820_1) == 128, "");

struct s_140843820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[628];
    uint64_t f0x310_64; /* struct s_14080b030_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843820_32) == 792, "");

struct s_14080b030_0; /* likely: accessed elsewhere (types.h) */

struct s_140843820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843820_33) == 108, "");

// 0x140843820 class_141cacb90__vf78 (328 bytes)
// likely: the result (heuristic)
int32_t class_141cacb90__vf78(struct class_141cacb90 *this, struct s_140843820_1 *a2, uint64_t a3, void *a4)
{
    float v1, v3, v4, v5, v6, v12;
    struct s_140843820_32 *v2, *v7;
    struct s_14080b030_0 *v8;
    uint32_t v9;
    void *v10;
    struct s_140843820_33 *v11;
    int32_t v13;

    if (a2->f0x50_64 != this->f0x80_64) {
        return 1;
    }
    v1 = this->f0x74_f32;
    if (0.0001f > as_f32(as_u32(v1) & 0x7fffffff) && 0.0001f > as_f32(this->f0x78_32 & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)this->f0x7c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b5;
    }
    v2 = (struct s_140843820_32 *)a2->f0x78_64;
    v3 = this->f0x70_f32;
    v4 = this->f0x78_f32 - v2->f0x94_f32;
    v5 = v1 - v2->f0x90_f32;
    v6 = this->f0x7c_f32 - v2->f0x98_f32;
    if (v3 * v3 > v4 * v4 + v5 * v5 + v6 * v6) {
        *(uint32_u *)a4 = *(uint32_u *)a4 + 0x2710;
        return 1;
    }
L_b5:
    v7 = (struct s_140843820_32 *)a2->f0x78_64;
    v8 = (struct s_14080b030_0 *)v7->f0x310_64;
    v9 = 0;
    v10 = (void *)v7 + 784;
    while (v8 != NULL) {
        v11 = (struct s_140843820_33 *)sub_14080b030(v8, v7, 0);
        v12 = this->f0x70_f32;
        v13 = v9 + v11->f0x68_32;
        if (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13)) > v12) {
            return 1;
        }
        if (v11->f0x50_64 == this->f0x80_64) {
            if (v13 >= (int32_t)f32_to_i32_trunc(v12)) {
                return 1;
            }
            *(uint32_u *)a4 = *(uint32_u *)a4 + 0x2710;
            return 1;
        }
        v7 = *(ptr_u *)v10;
        v8 = (struct s_14080b030_0 *)v7->f0x310_64;
        v9 = v13;
        v10 = (void *)v7 + 784;
    }
    return 1;
}
