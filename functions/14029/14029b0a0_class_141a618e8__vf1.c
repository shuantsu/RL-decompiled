/* class_141a618e8::vf1 @ 0x14029b0a0
 * name: class_141a618e8::vf1 (vtable); C name class_141a618e8__vf1
 * 196 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029b112 sub_140287000
 * tail calls:
 *   sub_14028d360
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a618e8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141a618e8 vtable_141a618e8 [code]
 * interface:
 *   signature: void class_141a618e8__vf1(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64 */

struct class_141a618e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14029b0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3];
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[36];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029b0a0_32) == 284, "");

// 0x14029b0a0 class_141a618e8__vf1 (196 bytes)
// likely: that there is no result (heuristic)
void class_141a618e8__vf1(struct class_141a618e8 *this, struct class_141a62750 *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v6;
    int32_t v3, v5, v7, v8;
    struct s_14029b0a0_32 *v4;

    if ((int32_t)a2->f0xc_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + a2->f0x18_64);
            if ((v4->f0xe8_8 & 3) == 0) {
                v4->f0xec_32 = v1;
                v1 = v1 + 1;
            }
            v5 = v3 + 1;
            v4->f0xf0_32 = 0xffffffff;
            v4->f0x118_32 = 0x3f800000;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < (int32_t)a2->f0xc_32);
    }
    sub_140287000((void *)this + 8, v1);
    if ((int32_t)v1 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v6 = v6 + 8;
            *(uint32_u *)(v6 + this->f0x18_64 - 8) = v7;
            v8 = v7 + 1;
            *(uint32_u *)(v6 + this->f0x18_64 - 4) = 1;
            v7 = v8;
        } while (v7 < (int32_t)v1);
    }
    sub_14028d360(this, a3, a2); return;
}
