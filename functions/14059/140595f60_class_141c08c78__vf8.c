/* class_141c08c78::vf8 @ 0x140595f60
 * name: class_141c08c78::vf8 (vtable); C name class_141c08c78__vf8
 * 54 bytes, 5 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140595f69 class_141c07340::vf8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2084 g_1422c2084 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c08c78 (slot 8, overrides class_141c07340::vf8; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 8 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 8 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 8 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 8 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: i64@rax class_141c08c78__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08c78; /* likely: a class, its layout is in types.h; fields used here: f0x160_8 */

// 0x140595f60 class_141c08c78__vf8 (54 bytes)
// likely: the result (heuristic)
uint64_t class_141c08c78__vf8(struct class_141c08c78 *this)
{
    uint64_t v1;

    v1 = class_141c07340__vf8((struct class_141c07340 *)this);
    if (*(uint32_u *)&g_1423c1728 != 0 && *(uint32_u *)&g_1422c2084 == 0) {
        if (this->f0x160_8 == 3) {
            this->f0x160_8 = 2;
        }
    }
    return v1;
}
