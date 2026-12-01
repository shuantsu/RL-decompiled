/* class_141b852b0::vf109 @ 0x1409936e0
 * name: class_141b852b0::vf109 (vtable); C name class_141b852b0__vf109
 * 284 bytes, 15 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409937bc sub_1405b0510
 *   0x1409937ce sub_1409b5650
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142500378 g_142500378 read 4
 * class: class_141b852b0 (slot 109, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 109 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 109 of 0x141b86860 vtable_141b86860 [code]
 *   slot 109 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 109 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 109 of 0x141bace08 vtable_141bace08 [code]
 *   slot 109 of 0x141c01358 vtable_141c01358 [code]
 *   slot 109 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 109 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 109 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 109 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 109 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 109 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 109 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 109 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i64@rax class_141b852b0__vf109(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x288_64 */

struct s_1409936e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409936e0_1) == 12, "");

struct s_1409936e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_1409936e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409936e0_32) == 256, "");

struct s_1409936e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409936e0_33) == 292, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b5650_0; /* likely: accessed elsewhere (types.h) */

// 0x1409936e0 class_141b852b0__vf109 (284 bytes)
// likely: the result (heuristic)
uint64_t class_141b852b0__vf109(struct class_141b852b0 *this, struct s_1409936e0_1 *a2)
{
    struct s_1409936e0_32 *v1;
    struct s_1409936e0_33 *v2;
    int32_t v3, v8;
    float v4, v5, v6;
    void *v7;
    int64_t v9;
    uint128_t v10, v11;
    struct s_1405b0510_0 *v12;
    struct s_1409b5650_0 *v13;
    uint64_t v14;

    v1 = (struct s_1409936e0_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1409936e0_33 *)v1->f0xf8_64;
    if (v2 != NULL && v2->f0x120_32 == *(uint32_u *)&g_142500378) {
        v3 = v2->f0x108_32;
        if ((uint32_t)v3 == v2->f0x118_32) {
            if (v3 >= 1) {
                v4 = a2->f0x0_f32;
                v5 = a2->f0x4_f32;
                v6 = a2->f0x8_f32;
                v7 = (void *)v2->f0x100_64;
                v8 = 0;
                v9 = 0;
                do {
                    v10 = (uint128_t)as_u32(*(float_u *)(v7 + 4) - v5);
                    v11 = (uint128_t)as_u32(*(float_u *)(v7 + 8) - v6);
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v7 - v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b9;
                    if (!(0.0001f > as_f32((uint32_t)(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b9;
                    if (0.0001f > as_f32((uint32_t)(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        return ((int64_t)v8 << 4) + v2->f0x110_64;
                    }
                continue_b9:
                    v9 = v9 + 1;
                    v7 = v7 + 12;
                    v8 = v8 + 1;
                } while (v9 < v3);
            }
        }
    }
    v12 = (struct s_1405b0510_0 *)this->f0x90_64;
    if (v12 != NULL) {
        v13 = (struct s_1409b5650_0 *)sub_1405b0510(v12);
        v14 = sub_1409b5650(v13, this->f0x288_64, a2);
        return v14;
    }
    return 0;
}
