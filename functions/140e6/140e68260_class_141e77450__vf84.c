/* class_141e77450::vf84 @ 0x140e68260
 * name: class_141e77450::vf84 (vtable); C name class_141e77450__vf84
 * 153 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e68298 (indirect)
 *   0x140e682cf (indirect)
 *   0x140e682e9 sub_140e6e620
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e77450 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141e77450 vtable_141e77450 [code]
 * interface:
 *   signature: void class_141e77450__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e77450; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xb0_8, f0xb8_64, f0xc0_64, f0xd0_64 */

// 0x140e68260 class_141e77450__vf84 (153 bytes)
// likely: that there is no result (heuristic)
void class_141e77450__vf84(struct class_141e77450 *this, uint128_t a2)
{
    void *v1, *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((this->f0xb0_8 & 1) != 0) {
        if (this->f0xc0_64 != 0) {
            v1 = (void *)this->f0xb8_64;
            if (v1 != NULL) {
                if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) goto L_b5;
            }
        }
        if (this->f0xd0_64 != 0) {
        L_b5:
            v2 = (void *)(uint64_t)this->vt;
            shadow_0 = a2;
            shadow_2 = 0;
            ((struct class_141e77450_vtbl *)v2)->vf69(this, 0, (void *)this + 184, &shadow_0, 0) /* likely */;
        }
    }
    if ((int32_t)this->f0xa8_32 >= 1) {
        sub_140e6e620(this, a2);
    }
    return;
}
