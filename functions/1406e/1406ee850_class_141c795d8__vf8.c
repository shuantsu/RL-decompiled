/* class_141c795d8::vf8 @ 0x1406ee850
 * name: class_141c795d8::vf8 (vtable); C name class_141c795d8__vf8
 * 101 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ee859 sub_1403b2430
 *   0x1406ee864 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c795d8 (slot 8, overrides class_141c79330::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141c795d8 vtable_141c795d8 [code]
 * interface:
 *   signature: i64@rax class_141c795d8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c795d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_1406ee850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[202];
    uint8_t f0xe2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee850_32) == 227, "");

// 0x1406ee850 class_141c795d8__vf8 (101 bytes)
// likely: the result (heuristic)
uint64_t class_141c795d8__vf8(struct class_141c795d8 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_1406ee850_32 *v3;

    sub_1403b2430(this);
    this->vt->vf79(this) /* likely */;
    if ((int32_t)this->f0x78_32 < 1) {
        return this->vt->vf79(this) /* likely */;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x70_64);
        if (v3 != NULL) {
            v3->f0x10_64 = v3->f0x10_64 | 0x400000000;
            v3->f0xe2_8 = 16;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x78_32);
    return this->vt->vf79(this) /* likely */;
}
