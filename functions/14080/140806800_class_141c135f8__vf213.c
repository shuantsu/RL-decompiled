/* class_141c135f8::vf213 @ 0x140806800
 * name: class_141c135f8::vf213 (vtable); C name class_141c135f8__vf213
 * 97 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080684f sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c135f8 (slot 213, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 213 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 213 of 0x141c16648 vtable_141c16648 [code]
 *   slot 213 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 213 of 0x141c17450 vtable_141c17450 [code]
 *   slot 213 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 213 of 0x141c18250 vtable_141c18250 [code]
 *   slot 213 of 0x141c18950 vtable_141c18950 [code]
 *   slot 213 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 213 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 213 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: i64@rax class_141c135f8__vf213(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_32, f0x2bc_32, f0x2f8_64, f0x300_64, f0x308_64, f0x310_64 */

// 0x140806800 class_141c135f8__vf213 (97 bytes)
// likely: the result (heuristic)
uint64_t class_141c135f8__vf213(struct class_141c135f8 *this)
{
    uint64_t v1, v2;

    this->f0x2f8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x2b8_32 = 0;
    if (this->f0x2bc_32 == 0) {
        v1 = 0;
    } else {
        this->f0x2bc_32 = 0;
        v2 = this->f0x2b0_64;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_140324c10(v2, 0, 8) /* likely */;
            this->f0x2b0_64 = v1;
        }
    }
    return v1;
}
