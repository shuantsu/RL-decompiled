/* class_141d479f8::vf86 @ 0x140b37cc0
 * name: class_141d479f8::vf86 (vtable); C name class_141d479f8__vf86
 * 179 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b37d2f (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d479f8 (slot 86, overrides class_141c52f60::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141d479f8 vtable_141d479f8 [code]
 * interface:
 *   signature: void class_141d479f8__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c52f60::vf83 at 0x140658dda, through class_141c52f60::vf86
 */
struct class_141d479f8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xb4_8 */

struct s_140b37cc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b37cc0_1) == 12, "");

// 0x140b37cc0 class_141d479f8__vf86 (179 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141d479f8__vf86(struct class_141d479f8 *this, struct s_140b37cc0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v7;
    int32_t v3, v6;
    uint32_t v5;
    uint64_t local_28;
    uint32_t local_20;

    if ((this->f0xb4_8 & 1) != 0) {
        return;
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = this->f0xa0_64 + v1;
            local_28 = *(uint64_u *)(v4 + 12);
            local_20 = *(uint32_u *)(v4 + 20);
            this->vt->vf87(this, a3, *(uint64_u *)v4, &local_28) /* likely */;
            v2 = v2 + 68;
            v5 = local_20;
            v6 = v3 + 1;
            v7 = a2->f0x0_64 + v2;
            *(uint64_u *)(v7 - 64) = local_28;
            *(uint32_u *)(v7 - 56) = v5;
            v1 = v1 + 52;
            v3 = v6;
        } while (v3 < (int32_t)a2->f0x8_32);
    }
    return;
}
