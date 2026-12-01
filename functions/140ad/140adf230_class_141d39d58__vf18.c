/* class_141d39d58::vf18 @ 0x140adf230
 * name: class_141d39d58::vf18 (vtable); C name class_141d39d58__vf18
 * 129 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adf23d sub_1403b22b0
 *   0x140adf261 sub_1402d7bd0
 *   0x140adf287 sub_140324c10
 *   0x140adf2a1 sub_140330b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39d58 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d39d58 vtable_141d39d58 [code]
 * interface:
 *   signature: void class_141d39d58__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39d58; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x80_64, f0x88_32, f0x8c_32 */

// 0x140adf230 class_141d39d58__vf18 (129 bytes)
// likely: that there is no result (heuristic)
void class_141d39d58__vf18(struct class_141d39d58 *this)
{
    uint32_t v1, v2, v4;
    int32_t v3;
    uint64_t v5, v6;

    sub_1403b22b0(this);
    v1 = this->f0x78_32;
    v2 = this->f0x88_32;
    v3 = v2 - v1;
    if (v3 < 1) {
        if (v3 <= -1) {
            sub_140330b40((void *)this + 128, v1 - v2);
        }
    } else {
        v4 = this->f0x8c_32;
        this->f0x88_32 = v1;
        v5 = sub_1402d7bd0(v1, v4, 8);
        if ((uint32_t)v5 != this->f0x8c_32) {
            this->f0x8c_32 = v5;
            v6 = this->f0x80_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                this->f0x80_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
                return;
            }
        }
    }
    return;
}
