/* class_141e71590::vf91 @ 0x140e40a20
 * name: class_141e71590::vf91 (vtable); C name class_141e71590__vf91
 * 244 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e40a66 sub_140324820
 *   0x140e40aa5 sub_140324c10
 *   0x140e40ab1 sub_140e61550
 *   0x140e40abb sub_1403378d0
 *   0x140e40acb sub_140e5b8d0
 *   0x140e40ad3 class_141d094e0::vf91
 *   0x140e40afb (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142513148 g_142513148 read 8
 * class: class_141e71590 (slot 91, introduced)
 * vtable slots:
 *   slot 91 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: void class_141e71590__vf91(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71590; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_32, f0xfc_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e40a20 class_141e71590__vf91 (244 bytes)
// likely: that there is no result (heuristic)
void class_141e71590__vf91(struct class_141e71590 *this)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    void *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xf8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = this->f0xf0_64 + v2;
            *(uint64_u *)(v4 + 16) = 0;
            v5 = (void *)(v4 + 8);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    this->f0xf8_32 = 0;
    if (this->f0xfc_32 != 0) {
        this->f0xfc_32 = 0;
        v7 = this->f0xf0_64;
        if (v7 != 0) {
            this->f0xf0_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    v8 = sub_1403378d0(sub_140e61550(), 0);
    sub_140e5b8d0(this, v8 + 96, v8 + 112);
    class_141d094e0__vf91((struct class_141d094e0 *)this);
    shadow_0 = (uint64_t)this;
    this->vt->vf69(this, *(uint64_u *)&g_142513148, (void *)this + 1192, &shadow_0, 0) /* likely */;
    return;
}
