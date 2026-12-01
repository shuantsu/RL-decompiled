/* class_141c2fab0::vf81 @ 0x1405d8150
 * name: class_141c2fab0::vf81 (vtable); C name class_141c2fab0__vf81
 * 95 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d817a sub_140878e60
 *   0x1405d8186 sub_140882810
 *   0x1405d8194 sub_1403378d0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff438 g_1424ff438 read|write 8
 * class: class_141c2fab0 (slot 81, introduced; also inherited by 28 classes)
 * vtable slots:
 *   slot 81 of 0x141c2fab0 vtable_141c2fab0 [code]
 *   slot 81 of 0x141c2fd60 vtable_141c2fd60 [code]
 *   slot 81 of 0x141c30000 vtable_141c30000 [code]
 *   slot 81 of 0x141c302a0 vtable_141c302a0 [code]
 *   slot 81 of 0x141c30540 vtable_141c30540 [code]
 *   slot 81 of 0x141c307e0 vtable_141c307e0 [code]
 *   slot 81 of 0x141c30a80 vtable_141c30a80 [code]
 *   slot 81 of 0x141c30d20 vtable_141c30d20 [code]
 *   slot 81 of 0x141c30fc0 vtable_141c30fc0 [code]
 *   slot 81 of 0x141c31260 vtable_141c31260 [code]
 *   slot 81 of 0x141c31500 vtable_141c31500 [code]
 *   slot 81 of 0x141c317a0 vtable_141c317a0 [code]
 *   slot 81 of 0x141c31a40 vtable_141c31a40 [code]
 *   slot 81 of 0x141c31ce0 vtable_141c31ce0 [code]
 *   slot 81 of 0x141c31f80 vtable_141c31f80 [code]
 *   slot 81 of 0x141c32220 vtable_141c32220 [code]
 * interface:
 *   signature: void class_141c2fab0__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2fab0; /* likely: a class, its layout is in types.h */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1405d8150 class_141c2fab0__vf81 (95 bytes)
// likely: that there is no result (heuristic)
void class_141c2fab0__vf81(struct class_141c2fab0 *this)
{
    struct s_1403378d0_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1424ff438;
    v2 = (uint64_t)this->vt->vf80_DumpTempAllocsToFile;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424ff438 = sub_140878e60(u"Engine");
        sub_140882810();
        v1 = *(ptr_u *)&g_1424ff438;
    }
    ((fn_t)v2)(this, sub_1403378d0(v1, 0)) /* likely */; return;
}
