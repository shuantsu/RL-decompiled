/* sub_1402c2650 @ 0x1402c2650
 * 176 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c26d3 sub_1402aab60
 *   0x1402c26e7 (indirect)
 *   0x1402c26f2 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141a62750 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1402c2650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c2650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[47];
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint8_t _pad_0x11c[252];
    uint64_t f0x218_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c2650_1) == 544, "");

struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x170_32, f0x174_32, f0x1a4_8 */

// 0x1402c2650 sub_1402c2650 (176 bytes)
// likely: the result (heuristic)
uint64_t sub_1402c2650(struct class_141a62750 *this, struct s_1402c2650_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    float v3;
    void *v4;
    uint8_t local_88[48];
    uint8_t local_58[64];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_88;
    if (a2->f0x218_64 == 0) {
        return v1;
    }
    if ((a2->f0xe8_8 & 3) != 0) {
        return v1;
    }
    if (this->f0x1a4_8 == 0) {
        v2 = (uint128_t)as_u32(this->f0x170_f32 * a2->f0x118_f32);
    } else {
        v3 = this->f0x174_f32;
        if (f32_unordered(v3, 0.0f) || f32_lessgreater(v3, 0.0f)) {
            v2 = (uint128_t)as_u32(this->f0x170_f32 - v3);
        } else {
            v2 = (uint128_t)as_u32(this->f0x170_f32 * a2->f0x118_f32);
        }
    }
    sub_1402aab60((void *)a2 + 80, (void *)a2 + 144, (void *)a2 + 160, v2, local_58);
    v4 = (void *)a2->f0x218_64;
    v1 = VCALL(v4, 2)(v4, local_58) /* likely */;
    return v1;
}
