/* class_1420296e8::vf24 @ 0x14157caf0
 * name: class_1420296e8::vf24 (vtable); C name class_1420296e8__vf24
 * 184 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157cb07 class_1420296e8::vf28
 *   0x14157cb41 (indirect)
 *   0x14157cb58 (indirect)
 *   0x14157cb93 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf24(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

// 0x14157caf0 class_1420296e8__vf24 (184 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_1420296e8__vf24(struct class_1420296e8 *this, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if ((uint8_t)class_1420296e8__vf28(this) == 0) {
        this->vt->vf25(this, a2, a3, 0, 0) /* likely */;
        return;
    }
    v1 = this->f0x90_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(this->f0x88_64 + (v2 << 3));
        if ((uint32_t)VCALL(v3, 26)(v3) /* likely */ == 2) {
            VCALL(v3, 24)(v3, a2, a3) /* likely */;
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
