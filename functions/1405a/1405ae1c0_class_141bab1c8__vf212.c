/* class_141bab1c8::vf212 @ 0x1405ae1c0
 * name: class_141bab1c8::vf212 (vtable); C name class_141bab1c8__vf212
 * 137 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ae229 sub_140765680
 *   0x1405ae234 (indirect)
 * tail calls:
 *   sub_1405d8590
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bab1c8 (slot 212, introduced; also inherited by 25 classes)
 * vtable slots:
 *   slot 212 of 0x141bab1c8 vtable_141bab1c8 [code]
 *   slot 212 of 0x141bab880 vtable_141bab880 [code]
 *   slot 212 of 0x141babf38 vtable_141babf38 [code]
 *   slot 212 of 0x141bdead8 vtable_141bdead8 [code]
 *   slot 212 of 0x141be84b0 vtable_141be84b0 [code]
 *   slot 212 of 0x141bf0350 vtable_141bf0350 [code]
 *   slot 212 of 0x141c0e2e0 vtable_141c0e2e0 [code]
 *   slot 212 of 0x141c0e998 vtable_141c0e998 [code]
 *   slot 212 of 0x141c0f050 vtable_141c0f050 [code]
 *   slot 212 of 0x141c0f708 vtable_141c0f708 [code]
 *   slot 212 of 0x141c0fdc0 vtable_141c0fdc0 [code]
 *   slot 212 of 0x141c10478 vtable_141c10478 [code]
 *   slot 212 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 212 of 0x141c111f8 vtable_141c111f8 [code]
 *   slot 212 of 0x141c118b8 vtable_141c118b8 [code]
 *   slot 212 of 0x141c72380 vtable_141c72380 [code]
 * interface:
 *   signature: void class_141bab1c8__vf212(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ae1c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae1c0_1) == 196, "");

struct class_141bab1c8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x9c_64, f0xa4_32, f0xb8_64, f0xc0_32, f0x278_64 */

struct s_140765680_0; /* likely: accessed elsewhere (types.h) */

// 0x1405ae1c0 class_141bab1c8__vf212 (137 bytes)
// likely: that there is no result (heuristic)
void class_141bab1c8__vf212(struct class_141bab1c8 *this, struct s_1405ae1c0_1 *a2)
{
    struct s_140765680_0 *v1;

    this->f0x90_64 = a2->f0x90_64;
    this->f0x98_32 = a2->f0x98_32;
    this->f0x9c_64 = a2->f0x9c_64;
    this->f0xa4_32 = a2->f0xa4_32;
    this->f0xb8_64 = a2->f0xb8_64;
    this->f0xc0_32 = a2->f0xc0_32;
    v1 = (struct s_140765680_0 *)this->f0x278_64;
    if (v1 != NULL) {
        sub_140765680(v1);
    }
    this->vt->vf188(this) /* likely */;
    sub_1405d8590(this, 0); return;
}
