/* class_141e3f268::vf89 @ 0x140dc00c0
 * name: class_141e3f268::vf89 (vtable); C name class_141e3f268__vf89
 * 96 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc00d6 sub_140db95b0
 *   0x140dc00fd sub_140db0700
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 89, overrides _purecall) [likely]
 * vtable slots:
 *   slot 89 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf89(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0xc8_32 */

struct s_140db0700_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc00c0 class_141e3f268__vf89 (96 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf89(struct class_141e3f268 *this)
{
    uint64_t v1;
    int32_t v2, v3;

    if (this->f0xc8_32 != 0) {
        sub_140db95b0(this);
    }
    if ((int32_t)this->f0xb8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140db0700(*(uint64_u *)(this->f0xb0_64 + v1), 0);
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)this->f0xb8_32);
    }
    return;
}
