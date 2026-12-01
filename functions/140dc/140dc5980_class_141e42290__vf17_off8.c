/* class_141e42290::vf17_off8 @ 0x140dc5980
 * name: class_141e42290::vf17_off8 (vtable); C name class_141e42290__vf17_off8
 * 86 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc5991 (indirect)
 *   0x140dc59ab (indirect)
 *   0x140dc59ba (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e42290 (slot 17 of its table at +0x8, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const)
 * vtable slots:
 *   slot 17 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: i32@rax class_141e42290__vf17_off8(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

// 0x140dc5980 class_141e42290__vf17_off8 (86 bytes)
// likely: the result (heuristic)
int32_t class_141e42290__vf17_off8(struct class_141c4b9c0 *this)
{
    uint64_t v1, v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    this->vt->vf18__purecall(this, &shadow_0) /* likely */;
    if ((int32_t)shadow_0 >= 0) {
        if ((int32_t)shadow_0_4 >= 0) {
            v1 = this->vt->vf2__purecall(this) /* likely */;
            if ((int32_t)shadow_0 < (int32_t)v1) {
                v2 = this->vt->vf3__purecall(this) /* likely */;
                return (int32_t)shadow_0_4 < (int32_t)v2;
            }
        }
    }
    return 0;
}
