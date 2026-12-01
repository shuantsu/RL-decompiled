/* class_141e7ac88::vf79 @ 0x140e2a1d0
 * name: class_141e7ac88::vf79 (vtable); C name class_141e7ac88__vf79
 * 269 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2a211 sub_1403a9c70
 *   0x140e2a224 (indirect)
 *   0x140e2a235 (indirect)
 *   0x140e2a244 (indirect)
 *   0x140e2a255 (indirect)
 *   0x140e2a270 (indirect)
 *   0x140e2a28b (indirect)
 *   0x140e2a2b8 sub_1403a9c70
 *   0x140e2a2cb (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2858 g_1424f2858 read 8
 *   0x142512b40 g_142512b40 read 8
 *   0x142512ba8 g_142512ba8 read 8
 * class: class_141e7ac88 (slot 79, overrides class_141e7aa08::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141e7ac88 vtable_141e7ac88 [code]
 * interface:
 *   signature: void class_141e7ac88__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7aa08::vf9 at 0x140e2819c, through class_141e7aa08::vf79
 */
struct class_141e7ac88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x70_64, f0x78_64, f0x80_64 */

// 0x140e2a1d0 class_141e7ac88__vf79 (269 bytes)
// likely: that there is no result (heuristic)
void class_141e7ac88__vf79(struct class_141e7ac88 *this)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9;
    uint64_t v2, v3, v10, v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x10_64 & 0x200000200) == 0) {
        v1 = (void *)(uint64_t)this->vt;
        v2 = *(uint64_u *)&g_142512b40;
        shadow_0 = 0;
        v3 = *(uint64_u *)(v1 + 536);
        ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
    }
    v4 = (void *)this->f0x80_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    v5 = (void *)this->f0x78_64;
    if (v5 != NULL) {
        VCALL(v5, 5)(v5) /* likely */;
        v6 = *(ptr_u *)&g_1424f2858;
        VCALL(v6, 1)(v6, this->f0x78_64) /* likely */;
        this->f0x78_64 = 0;
    }
    v7 = (void *)this->f0x80_64;
    if (v7 != NULL) {
        VCALL(v7, 4)(v7, 1) /* likely */;
        this->f0x80_64 = 0;
    }
    v8 = (void *)this->f0x70_64;
    if (v8 != NULL) {
        VCALL(v8, 3)(v8, 1) /* likely */;
        this->f0x70_64 = 0;
    }
    if ((this->f0x10_64 & 0x200000200) == 0) {
        v9 = (void *)(uint64_t)this->vt;
        v10 = *(uint64_u *)&g_142512ba8;
        shadow_0 = 0;
        v11 = *(uint64_u *)(v9 + 536);
        ((fn_t)v11)(this, sub_1403a9c70(this, v10, 0), &shadow_0, 0) /* likely */;
    }
    return;
}
