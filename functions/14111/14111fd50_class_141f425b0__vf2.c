/* class_141f425b0::vf2 @ 0x14111fd50
 * name: class_141f425b0::vf2 (vtable); C name class_141f425b0__vf2
 * 84 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111fd74 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f425e0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\AudioLinkBusSe..."
 * globals:
 *   0x141f425b0 g_141f425b0 stored
 * class: class_141f425b0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f425b0 vtable_141f425b0 [code]
 * interface:
 *   signature: void class_141f425b0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f425b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64 */

// 0x14111fd50 class_141f425b0__vf2 (84 bytes)
// likely: that there is no result (heuristic)
void class_141f425b0__vf2(struct class_141f425b0 *this, void *a2)
{
    struct class_141f425b0 *v1;

    v1 = (struct class_141f425b0 *)VCALL(a2, 1)(a2, 24, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\AudioLinkBusSend\\AudioLinkBusSend\\SoundEnginePlugin\\AudioLinkBusSendFXParams.cpp", 48) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f425b0;
    v1->f0x8_32 = this->f0x8_32;
    v1->f0xc_64 = this->f0xc_64;
    return;
}
