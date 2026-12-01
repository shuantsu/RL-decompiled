/* class_141bd65c8::vf92 @ 0x1404ffc00
 * name: class_141bd65c8::vf92 (vtable); C name class_141bd65c8__vf92
 * 156 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ffc24 (indirect)
 *   0x1404ffc51 sub_1404f66c0
 *   0x1404ffc67 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd65c8 (slot 92, overrides sub_1404ffca0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 92 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 92 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd65c8__vf92(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050bf6e, through class_141bd65c8::vf92
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050c026, through class_141bd65c8::vf92
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050c075, through class_141bd65c8::vf92
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050c096, through class_141bd65c8::vf92
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050c0b7, through class_141bd65c8::vf92
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050c0d8, through class_141bd65c8::vf92
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050c143, through class_141bd65c8::vf92
 * virtual caller (likely): class_141bd65c8::vf137 at 0x14050c164, through class_141bd65c8::vf92
 * virtual callers: 18 more (xrefs --function)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8 */

struct s_1404ffc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ffc00_32) == 684, "");

// 0x1404ffc00 class_141bd65c8__vf92 (156 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t class_141bd65c8__vf92(struct class_141bd65c8 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x2a8_8 & 4) != 0) {
        return 0;
    }
    v1 = this->vt->vf84_Bytes(this, a2, a3) /* likely */;
    if ((uint32_t)v1 == 1) {
        return v1;
    }
    if (this->f0x280_64 != 0) {
        sub_1404f66c0(&shadow_0, this);
        v2 = (void *)this->f0x280_64;
        v3 = VCALL(v2, 92)(v2, a2, a3) /* likely */;
        v4 = shadow_0 + 680;
        *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffffb;
        return v3;
    }
    return 0;
}
