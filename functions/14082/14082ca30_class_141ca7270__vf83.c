/* class_141ca7270::vf83 @ 0x14082ca30
 * name: class_141ca7270::vf83 (vtable); C name class_141ca7270__vf83
 * 99 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082ca88 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fbb90 g_1424fbb90 read 8
 * class: class_141ca7270 (slot 83, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 83 of 0x141ca7270 vtable_141ca7270 [code]
 *   slot 83 of 0x141e67ef8 vtable_141e67ef8 [code]
 *   slot 83 of 0x141ebc6c0 vtable_141ebc6c0 [code]
 * interface:
 *   signature: void class_141ca7270__vf83(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7270; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x130_32 */

// 0x14082ca30 class_141ca7270__vf83 (99 bytes)
// likely: that there is no result (heuristic)
void class_141ca7270__vf83(struct class_141ca7270 *this, int32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t local_c;

    if (a2 >= 0 && a2 < (int32_t)this->f0x130_32) {
        v1 = this->f0x128_64 + ((int64_t)a2 << 3);
        if (*(uint8_t *)v1 != a3) {
            *(uint8_t *)v1 = a3;
            v2 = (void *)(uint64_t)this->vt;
            local_10 = a2;
            v3 = *(uint64_u *)&g_1424fbb90;
            local_c = a3;
            local_18 = (uint64_t)this;
            ((struct class_141ca7270_vtbl *)v2)->vf69(this, v3, (void *)this + 552, &local_18, 0) /* likely */;
        }
    }
    return;
}
