/* class_141ca7270::vf84 @ 0x14082c970
 * name: class_141ca7270::vf84 (vtable); C name class_141ca7270__vf84
 * 179 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082c9c9 (indirect)
 *   0x14082c9d1 (indirect)
 *   0x14082ca0d (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbb88 g_1424fbb88 read 8
 * class: class_141ca7270 (slot 84, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 84 of 0x141ca7270 vtable_141ca7270 [code]
 *   slot 84 of 0x141e67ef8 vtable_141e67ef8 [code]
 *   slot 84 of 0x141ebc6c0 vtable_141ebc6c0 [code]
 * interface:
 *   signature: void class_141ca7270__vf84(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7270; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x130_32 */

// 0x14082c970 class_141ca7270__vf84 (179 bytes)
// likely: that there is no result (heuristic)
void class_141ca7270__vf84(struct class_141ca7270 *this, int32_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (a2 < 0) {
        return;
    }
    if (a2 >= (int32_t)this->f0x130_32) {
        return;
    }
    v1 = this->f0x128_64 + ((int64_t)a2 << 3) + 4;
    v2 = *(uint32_u *)v1;
    if ((v2 & 1) == a3) {
        return;
    }
    *(uint32_u *)v1 = ((v2 ^ a3) & 1) ^ v2;
    v3 = (void *)(uint64_t)this->vt;
    if (a3 == 0) {
        ((struct class_141ca7270_vtbl *)v3)->vf86(this) /* likely */;
    } else {
        ((struct class_141ca7270_vtbl *)v3)->vf85(this) /* likely */;
    }
    v4 = *(uint64_u *)&g_1424fbb88;
    local_18 = (uint64_t)this;
    local_10 = a2;
    local_c = a3 != 0;
    this->vt->vf69(this, v4, (void *)this + 584, &local_18, 0) /* likely */;
    return;
}
