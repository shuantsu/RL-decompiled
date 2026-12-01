/* class_142008a50::vf65 @ 0x140cd7f50
 * name: class_142008a50::vf65 (vtable); C name class_142008a50__vf65
 * 65 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd7f69 sub_14135f680
 *   0x140cd7f7a sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008a50 (slot 65, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 65 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 65 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf65(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_140cd7f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7f50_32) == 656, "");

// 0x140cd7f50 class_142008a50__vf65 (65 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf65(struct class_142008a50 *this, struct s_14135f680_0 *a2)
{
    struct s_140cd7f50_32 *v1;
    struct s_14135f680_0 *v2;

    v1 = (struct s_140cd7f50_32 *)this->f0x28_64;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v2 = (struct s_14135f680_0 *)v1->f0x288_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v1->f0x288_64 = (uint64_t)a2;
    return;
}
