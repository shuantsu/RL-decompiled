/* class_141c18950::vf211 @ 0x140806030
 * name: class_141c18950::vf211 (vtable); C name class_141c18950__vf211
 * 42 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140806040 sub_140867f40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c18950 (slot 211, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 211 of 0x141c18950 vtable_141c18950 [code]
 * interface:
 *   signature: i32@rax class_141c18950__vf211(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c18950; /* likely: a class, its layout is in types.h; fields used here: f0x388_64 */

struct s_140867f40_1; /* likely: accessed elsewhere (types.h) */

struct s_140867f40_0; /* likely: accessed elsewhere (types.h) */

// 0x140806030 class_141c18950__vf211 (42 bytes)
// likely: the result (heuristic)
int32_t class_141c18950__vf211(struct class_141c18950 *this, struct s_140867f40_1 *a2)
{
    struct s_140867f40_0 *v1;

    v1 = (struct s_140867f40_0 *)this->f0x388_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_140867f40(v1, a2) != 0) {
            return 1;
        }
    }
    return 0;
}
