/* class_141c36140::vf9 @ 0x1405d5680
 * name: class_141c36140::vf9 (vtable); C name class_141c36140__vf9
 * 66 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d569a sub_140644fc0
 * tail calls:
 *   sub_1403a7810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c36140 (slot 9, overrides sub_1403a7810; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141c36140 vtable_141c36140 [code]
 *   slot 9 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 9 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 9 of 0x141e79150 vtable_141e79150 [code]
 *   slot 9 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: i64@rax class_141c36140__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x178_64 */

struct s_1405d5680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5680_32) == 120, "");

// 0x1405d5680 class_141c36140__vf9 (66 bytes)
// likely: the result (heuristic)
uint64_t class_141c36140__vf9(struct class_141c36140 *this)
{
    struct s_1405d5680_32 *v1;
    uint64_t v2;

    v1 = (struct s_1405d5680_32 *)this->f0x178_64;
    if (v1 != NULL) {
        sub_140644fc0(v1, 1);
        v2 = this->f0x178_64 + 116;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 4;
        this->f0x178_64 = 0;
    }
    return sub_1403a7810(this);
}
