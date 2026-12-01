/* class_141b852b0::vf144 @ 0x140934fe0
 * name: class_141b852b0::vf144 (vtable); C name class_141b852b0__vf144
 * 94 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0cc0
 * calls:
 *   0x140934ff2 sub_14038f5c0
 *   0x140935007 class_141b9cd78::class_141b9cd78
 *   0x14093502a (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141b852b0 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 144 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 144 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 144 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 144 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 144 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 144 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 144 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i64@rax class_141b852b0__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h */

struct class_141b9cd78; /* likely: a class, its layout is in types.h */

// 0x140934fe0 class_141b852b0__vf144 (94 bytes)
// likely: the result (heuristic)
struct class_141b9cd78 *class_141b852b0__vf144(struct class_141b852b0 *this)
{
    struct class_141b9cd78 *v1;
    struct class_141b9cd78 *v2;

    v1 = (struct class_141b9cd78 *)sub_14038f5c0(368) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141b9cd78 *)class_141b9cd78__ctor(v1, this);
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && v2 != NULL) {
        this->vt->vf167(this, v2) /* likely */;
    }
    return v2;
}
