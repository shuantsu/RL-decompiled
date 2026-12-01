/* class_141c4b9c0::vf31 @ 0x140631c70
 * name: class_141c4b9c0::vf31 (vtable); C name class_141c4b9c0__vf31
 * 193 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140631c8e (indirect)
 *   0x140631c97 sub_140647ce0
 *   0x140631cb2 (indirect)
 *   0x140631cd4 (indirect)
 *   0x140631cea sub_140a9d980
 *   0x140631d04 (indirect)
 *   0x140631d1f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 * class: class_141c4b9c0 (slot 31, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 31 of 0x141c4b9c0 vtable_141c4b9c0 [code]
 *   slot 31 of 0x141c4ef18 vtable_141c4ef18 [code]
 *   slot 31 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: void class_141c4b9c0__vf31(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14063ea80 at 0x14063ec4a, through class_141c4ef18::vf31
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

// 0x140631c70 class_141c4b9c0__vf31 (193 bytes)
// likely: that there is no result (heuristic)
void class_141c4b9c0__vf31(struct class_141c4b9c0 *this)
{
    void *v1, *v2, *v4, *v6, *v8;
    uint64_t v3, v5, v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 75)(v1, this->f0x98_64) /* likely */;
    sub_140647ce0(this);
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 80)(v2, &shadow_1, this->f0x98_64) /* likely */;
    v3 = shadow_1;
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 78)(v4, &shadow_0, this->f0x98_64) /* likely */;
    sub_140a9d980(&g_142505eb0, shadow_0, v3) /* likely */;
    v5 = shadow_0;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 227)(v6, v5) /* likely */;
    }
    v7 = shadow_1;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 227)(v8, v7) /* likely */;
    }
    return;
}
