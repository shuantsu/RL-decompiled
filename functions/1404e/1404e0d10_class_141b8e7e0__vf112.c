/* class_141b8e7e0::vf112 @ 0x1404e0d10
 * name: class_141b8e7e0::vf112 (vtable); C name class_141b8e7e0__vf112
 * 148 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e0d19 sub_1404fe800
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 112, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 112 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 112 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf112(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf104 at 0x1404dc0d1, through class_141b8e7e0::vf112
 * virtual caller (likely): class_141b8e7e0::vf99 at 0x1404e24d9, through class_141b8e7e0::vf112
 * virtual caller (likely): class_141b8e7e0::vf8 at 0x1404ea569, through class_141b8e7e0::vf112
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_8 */

struct s_1404e0d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e0d10_32) == 168, "");

struct s_1404e0d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e0d10_33) == 168, "");

// 0x1404e0d10 class_141b8e7e0__vf112 (148 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf112(struct class_141b8e7e0 *this)
{
    int32_t v1;
    struct s_1404e0d10_32 *v2;
    bool v3;
    struct s_1404e0d10_33 *v4;
    uint32_t v5;

    v1 = (uint32_t)sub_1404fe800(this);
    if ((this->f0xa0_8 & 1) == 0) {
        return v1;
    }
    v2 = *(ptr_u *)((void *)this + ((int64_t)v1 << 3) + 2032);
    if (v2 != NULL && (v2->f0xa4_32 | v2->f0xa0_32 | v2->f0x9c_32 | v2->f0x98_32) != 0) {
        return v1;
    }
    v3 = v1 == 0;
    if (v2 == NULL) {
        return v3;
    }
    v4 = *(ptr_u *)((void *)this + ((uint64_t)v3 << 3) + 2032);
    if (v4 == NULL) {
        v5 = v1;
    } else {
        v5 = (v4->f0xa4_32 | v4->f0xa0_32 | v4->f0x9c_32 | v4->f0x98_32) != 0 ? (uint32_t)v3 : (uint32_t)v1;
    }
    return v5;
}
