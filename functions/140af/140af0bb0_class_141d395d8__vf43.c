/* class_141d395d8::vf43 @ 0x140af0bb0
 * name: class_141d395d8::vf43 (vtable); C name class_141d395d8__vf43
 * 120 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af0bd7 (indirect)
 *   0x140af0bed (indirect)
 *   0x140af0bfc sub_140b29970
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d395d8 (slot 43, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 43 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: i32@rax class_141d395d8__vf43(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x124_32 */

struct s_140af0bb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0bb0_1) == 8, "");

struct s_140af0bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0bb0_32) == 12, "");

// 0x140af0bb0 class_141d395d8__vf43 (120 bytes)
// likely: the result (heuristic)
int32_t class_141d395d8__vf43(struct class_141d395d8 *this, struct s_140af0bb0_1 *a2, uint32_t a3)
{
    if ((int32_t)this->f0x124_32 >= 1) {
        if (*(uint32_u *)(VCALL(a2, 8)(a2) /* likely */ + 8) == 7) {
            if ((uint32_t)this->vt->vf55(this, (void *)a2 + 184) /* likely */ != 0) {
                sub_140b29970(a2, a3);
                return 1;
            }
        }
    }
    return 0;
}
