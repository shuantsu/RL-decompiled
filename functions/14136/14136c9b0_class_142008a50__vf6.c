/* class_142008a50::vf6 @ 0x14136c9b0
 * name: class_142008a50::vf6 (vtable); C name class_142008a50__vf6
 * 194 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136c9c9 sub_141374040
 *   0x14136c9dc (indirect)
 *   0x14136ca04 (indirect)
 *   0x14136ca17 (indirect)
 *   0x14136ca28 (indirect)
 *   0x14136ca31 (indirect)
 *   0x14136ca3d (indirect)
 *   0x14136ca46 (indirect)
 *   0x14136ca52 (indirect)
 *   0x14136ca5f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008a50 (slot 6, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 6 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 6 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct class_141dff640; /* likely: a class, its layout is in types.h */

// 0x14136c9b0 class_142008a50__vf6 (194 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf6(struct class_142008a50 *this)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6, *v7, *v8;
    uint32_t v5;
    struct class_141dff640 *v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = sub_141374040(shadow_0, 0);
    v2 = (void *)this->vt->vf57(this, 1) /* likely */;
    v3 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    if ((uint8_t)(this->f0x10_32 & 3) == 3) {
        v7 = (void *)this->vt->vf19(this) /* likely */;
        if (v7 != NULL) {
            VCALL(v7, 3)(v7) /* likely */;
        }
        v8 = (void *)this->vt->vf59__purecall(this) /* likely */;
        VCALL(v8, 4)(v8) /* likely */;
        v9 = (struct class_141dff640 *)this->vt->vf58__purecall(this) /* likely */;
        v9->vt->vf10(v9) /* likely */;
        this->f0x10_32 = this->f0x10_32 & 0xfffffffd;
    }
    VCALL(v2, 3)(v2) /* likely */;
    return;
}
