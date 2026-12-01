/* class_142008a50::vf12 @ 0x14136e790
 * name: class_142008a50::vf12 (vtable); C name class_142008a50__vf12
 * 159 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136e7a9 sub_141374040
 *   0x14136e7bc (indirect)
 *   0x14136e7e4 (indirect)
 *   0x14136e7f3 (indirect)
 *   0x14136e808 (indirect)
 *   0x14136e81c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008a50 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32 */

// 0x14136e790 class_142008a50__vf12 (159 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf12(struct class_142008a50 *this)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6;
    uint32_t v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = sub_141374040(shadow_0, 0);
    v2 = (void *)this->vt->vf57(this, 4) /* likely */;
    v3 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    if ((this->f0x10_8 & 8) != 0) {
        this->vt->vf75(this) /* likely */;
        if ((this->f0x10_32 & 0x200) != 0) {
            this->vt->vf10(this) /* likely */;
            this->f0x10_32 = this->f0x10_32 & 0xfffffdff;
        }
        this->f0x10_32 = this->f0x10_32 & 0xfffffff7;
    }
    VCALL(v2, 3)(v2) /* likely */;
    return;
}
