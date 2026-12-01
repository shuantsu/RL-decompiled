/* class_1420968c8::vf101 @ 0x14188c3a0
 * name: class_1420968c8::vf101 (vtable); C name class_1420968c8__vf101
 * 93 bytes, 4 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417dec70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420968c8 (slot 101, overrides _purecall) [likely]
 * vtable slots:
 *   slot 101 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void class_1420968c8__vf101(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x1d8_64, f0x1ee_16, f0x1f0_16 */

struct s_14188c3a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188c3a0_1) == 68, "");

struct s_1417dec70_0; /* likely: accessed elsewhere (types.h) */

// 0x14188c3a0 class_1420968c8__vf101 (93 bytes)
// likely: that there is no result (heuristic)
void class_1420968c8__vf101(struct class_1420968c8 *this, struct s_14188c3a0_1 *a2)
{
    uint16_t v1, v2, v3, v4;

    v1 = this->f0x1ee_16;
    this->f0x1d8_64 = (uint64_t)a2;
    v2 = a2->f0x40_16;
    if (v2 == 0xffff) {
        v3 = v1;
    } else {
        v4 = a2->f0x42_16;
        if (v4 == 0xffff) {
            v3 = v1;
        } else {
            v3 = v4 == v1 ? v2 : (v2 == v1 ? v4 : v1);
        }
    }
    this->f0x1f0_16 = v3;
    sub_1417dec70(this->f0x180_64, 8); return;
}
