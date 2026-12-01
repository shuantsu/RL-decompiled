/* class_142008a50::vf10 @ 0x14136ca80
 * name: class_142008a50::vf10 (vtable); C name class_142008a50__vf10
 * 185 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136ca99 sub_141374040
 *   0x14136caac (indirect)
 *   0x14136cad4 (indirect)
 *   0x14136caec (indirect)
 *   0x14136caf5 (indirect)
 *   0x14136cb06 (indirect)
 *   0x14136cb12 (indirect)
 *   0x14136cb22 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008a50 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: i8@rax class_142008a50__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf12 at 0x14136e808, through class_142008a50::vf10
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct class_141dff640; /* likely: a class, its layout is in types.h */

// 0x14136ca80 class_142008a50__vf10 (185 bytes)
// likely: the result (heuristic)
int8_t class_142008a50__vf10(struct class_142008a50 *this)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6;
    uint32_t v5;
    struct class_141dff640 *v7;
    uint8_t v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = sub_141374040(shadow_0, 0);
    v2 = (void *)this->vt->vf57(this, 2) /* likely */;
    v3 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    if ((uint8_t)(this->f0x10_32 & 6) == 6) {
        this->vt->vf8(this) /* likely */;
        if (this->vt->vf58__purecall(this) /* likely */ != 0) {
            v7 = (struct class_141dff640 *)this->vt->vf58__purecall(this) /* likely */;
            v7->vt->vf12_DumpTempAllocsToFile(v7) /* likely */;
        }
        this->f0x10_32 = this->f0x10_32 & 0xfffffffb;
        v8 = 1;
    } else {
        v8 = 0;
    }
    VCALL(v2, 3)(v2) /* likely */;
    return v8;
}
