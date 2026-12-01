/* class_141bc1160::vf8 @ 0x1404ea6a0
 * name: class_141bc1160::vf8 (vtable); C name class_141bc1160__vf8
 * 114 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ea6a9 class_141bb8ae0::vf8
 *   0x1404ea6df sub_1403e2db0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb3148 u"New expression GUID (F)"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141bc1160 (slot 8, overrides class_141bb8ae0::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141bc1160 vtable_141bc1160 [code]
 * interface:
 *   signature: void class_141bc1160__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc1160; /* likely: a class, its layout is in types.h; fields used here: f0xd8_32, f0xdc_32, f0xe0_32, f0xe4_32 */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404ea6a0 class_141bc1160__vf8 (114 bytes)
// likely: that there is no result (heuristic)
void class_141bc1160__vf8(struct class_141bc1160 *this)
{
    struct s_1403e2db0_0 *v1;
    void *v2;
    uint8_t local_18[16];

    class_141bb8ae0__vf8((struct class_141bb8ae0 *)this);
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        if ((this->f0xe4_32 | this->f0xe0_32 | this->f0xdc_32 | this->f0xd8_32) == 0) {
            v1 = (struct s_1403e2db0_0 *)sub_1403e2db0(local_18);
            v2 = (void *)(uint64_t)this->vt;
            *(uint128_u *)&this->f0xd8_32 = *(uint128_u *)v1;
            ((struct class_141bc1160_vtbl *)v2)->vf58(this, 1, u"New expression GUID (F)") /* likely */; return;
        }
    }
    return;
}
