/* class_1420968c8::vf112 @ 0x14188c750
 * name: class_1420968c8::vf112 (vtable); C name class_1420968c8__vf112
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\HeightFieldShape.cpp
 * 197 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188c797 sub_141748260
 *   0x14188c7f3 sub_14186f750
 * tail calls:
 *   sub_1418f58c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142096db0 "..\\..\\Core\\Common\\src\\HeightFieldShape.cpp"
 *   0x142096f20 "HeightFieldShape::setHoleMaterial: Only the lower seven bits..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420968c8 (slot 112, overrides _purecall) [likely]
 * vtable slots:
 *   slot 112 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void class_1420968c8__vf112(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0xec_32, f0x1d8_64, f0x1ee_16, f0x1f0_16 */

struct s_14188c750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188c750_32) == 68, "");

// 0x14188c750 class_1420968c8__vf112 (197 bytes)
// likely: that there is no result (heuristic)
void class_1420968c8__vf112(struct class_1420968c8 *this, uint16_t a2)
{
    struct s_14188c750_32 *v1;
    uint16_t v2, v3, v4, v5;

    this->f0x1ee_16 = a2;
    if ((a2 & 0x7f) != a2) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\HeightFieldShape.cpp", 270, 0, "HeightFieldShape::setHoleMaterial: Only the lower seven bits may be set!");
    }
    v1 = (struct s_14188c750_32 *)this->f0x1d8_64;
    v2 = this->f0x1ee_16;
    v3 = v1->f0x40_16;
    if (v3 == 0xffff) {
        v4 = v2;
    } else {
        v5 = v1->f0x42_16;
        if (v5 == 0xffff) {
            v4 = v2;
        } else {
            v4 = v5 == v2 ? v3 : (v3 == v2 ? v5 : v2);
        }
    }
    this->f0x1f0_16 = v4;
    sub_14186f750(this, 4, 0, sub_1417eaef0);
    sub_1418f58c0(this->f0xec_32, 17, this->f0x1ee_16, __noarg); return;
}
