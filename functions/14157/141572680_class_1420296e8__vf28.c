/* class_1420296e8::vf28 @ 0x141572680
 * name: class_1420296e8::vf28 (vtable); C name class_1420296e8__vf28
 * 101 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415726ae (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i8@rax class_1420296e8__vf28(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

// 0x141572680 class_1420296e8__vf28 (101 bytes)
// likely: the result (heuristic)
int8_t class_1420296e8__vf28(struct class_1420296e8 *this)
{
    uint64_t v1, v2;
    void *v3;

    v1 = this->f0x90_64;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(this->f0x88_64 + (v2 << 3));
            if ((uint32_t)VCALL(v3, 26)(v3) /* likely */ == 1) break;
            v2 = v2 + 1;
            if (v2 >= v1) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
