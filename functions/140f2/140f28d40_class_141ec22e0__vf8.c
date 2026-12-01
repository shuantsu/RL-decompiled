/* class_141ec22e0::vf8 @ 0x140f28d40
 * name: class_141ec22e0::vf8 (vtable); C name class_141ec22e0__vf8
 * 82 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f28d66 sub_14070da90
 *   0x140f28d72 sub_140713780
 * tail calls:
 *   sub_1403b2430
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fd8e8 g_1424fd8e8 read|write 8
 * class: class_141ec22e0 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141ec22e0 vtable_141ec22e0 [code]
 * interface:
 *   signature: void class_141ec22e0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec22e0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f28d40 class_141ec22e0__vf8 (82 bytes)
// likely: that there is no result (heuristic)
void class_141ec22e0__vf8(struct class_141ec22e0 *this)
{
    uint64_t v1;

    if (this->f0xa0_64 == 0) {
        v1 = *(uint64_u *)&g_1424fd8e8;
        if (v1 == 0) {
            *(uint64_u *)&g_1424fd8e8 = sub_14070da90(u"Engine");
            sub_140713780();
            v1 = *(uint64_u *)&g_1424fd8e8;
        }
        this->f0xa0_64 = v1;
    }
    sub_1403b2430(this); return;
}
