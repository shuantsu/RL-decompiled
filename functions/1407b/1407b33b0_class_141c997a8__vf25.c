/* class_141c997a8::vf25 @ 0x1407b33b0
 * name: class_141c997a8::vf25 (vtable); C name class_141c997a8__vf25
 * 136 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b33e9 sub_1402d7bd0
 *   0x1407b3411 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c997a8 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x141c997a8 vtable_141c997a8 [code]
 * interface:
 *   signature: void class_141c997a8__vf25(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b33b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b33b0_1) == 176, "");

struct class_141c997a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1407b33b0 class_141c997a8__vf25 (136 bytes)
// likely: that there is no result (heuristic)
void class_141c997a8__vf25(struct class_141c997a8 *this, struct s_1407b33b0_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    this->f0x8_64 = (uint64_t)a2;
    v1 = a2->f0xa8_32;
    v2 = v1 + 1;
    a2->f0xa8_32 = v2;
    v3 = a2->f0xac_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
        a2->f0xac_32 = v4;
        v5 = a2->f0xa0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0xa0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0xa0_64 + ((int64_t)v1 << 3)) = this;
    return;
}
