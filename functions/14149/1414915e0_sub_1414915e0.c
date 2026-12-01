/* sub_1414915e0 @ 0x1414915e0
 * 300 bytes, 15 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141491611 sub_14148ead0
 *   0x14149164c sub_141479870
 *   0x141491666 sub_141479450
 *   0x1414916de sub_141491780
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1414915e0(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x58_32, f0x80_32, f0x84_32, f0x94_8, f0xb0_32, f0xb4_32, f0x14b_8 */

struct s_1414915e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414915e0_32) == 16, "");

// 0x1414915e0 sub_1414915e0 (300 bytes)
// likely: the result (heuristic)
uint64_t sub_1414915e0(struct class_142016588 *this, uint128_t a2, float a3)
{
    void *v1;
    uint128_t v2;
    float v3, v4;
    struct s_1414915e0_32 *v5;
    int32_t v6;
    uint64_t v7, v9;
    uint32_t v8;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    if ((this->f0x14b_8 & 3) != 0) {
        sub_14148ead0(this);
        this->f0x14b_8 = this->f0x14b_8 & 0xfc;
    }
    v1 = (void *)this + 80;
    v2 = insert128(a2, as_u32(as_f32((uint32_t)a2) - (this->f0x80_f32 - this->f0xb0_f32)), 0, 32);
    v3 = a3 - (this->f0x84_f32 - this->f0xb4_f32);
    v4 = (float)(int64_t)(uint64_t)(uint32_t)sub_141479870(v1) + v3;
    sub_141479450(v1, local_68, v4);
    v5 = *(ptr_u *)local_68;
    if (v5 != NULL) {
        v6 = *(uint32_u *)local_58;
        if ((uint32_t)v6 < v5->f0x8_64 && v6 > -1) {
            v7 = (uint32_t)v6;
            goto L_b9;
        }
    }
    *(ptr_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = 0;
    *(uint128_u *)local_68 = *(uint128_u *)local_48;
    if (!(0.0f >= v3)) {
        v8 = this->f0x58_32 - 1;
        *(uint32_u *)&local_38[4] = 0;
        *(uint32_u *)local_38 = v8;
    } else {
        *(uint64_u *)local_38 = 0;
    }
    v5 = *(ptr_u *)local_68;
    *(uint8_t *)&local_38[8] = (this->f0x94_8 >> 2) & 1;
    *(uint128_u *)local_58 = *(uint128_u *)local_38;
    v7 = *(uint32_u *)local_58;
L_b9:
    if (v5 != NULL) {
        if ((uint32_t)v7 < v5->f0x8_64 && (int32_t)v7 >= 0) {
            v9 = sub_141491780(this, v7, v2);
            return v9;
        }
    }
    return -(int32_t)(this->f0x58_32 != 0);
}
