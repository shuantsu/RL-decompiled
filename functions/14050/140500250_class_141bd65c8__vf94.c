/* class_141bd65c8::vf94 @ 0x140500250
 * name: class_141bd65c8::vf94 (vtable); C name class_141bd65c8__vf94
 * 156 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140500274 (indirect)
 *   0x1405002a1 sub_1404f66c0
 *   0x1405002b7 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd65c8 (slot 94, overrides sub_1405002f0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 94 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 94 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf94(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050bf4d, through class_141bd65c8::vf94
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050bfca, through class_141bd65c8::vf94
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050c054, through class_141bd65c8::vf94
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050c106, through class_141bd65c8::vf94
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050c26e, through class_141bd65c8::vf94
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8 */

struct s_140500250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500250_32) == 684, "");

// 0x140500250 class_141bd65c8__vf94 (156 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141bd65c8__vf94(struct class_141bd65c8 *this, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x2a8_8 & 4) != 0) {
        return;
    }
    if ((uint32_t)this->vt->vf87_Bytes(this, a2, a3) /* likely */ == 1) {
        return;
    }
    if (this->f0x280_64 != 0) {
        sub_1404f66c0(&shadow_0, this);
        v1 = (void *)this->f0x280_64;
        VCALL(v1, 94)(v1, a2, a3) /* likely */;
        v2 = shadow_0 + 680;
        *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfffffffb;
        return;
    }
    return;
}
