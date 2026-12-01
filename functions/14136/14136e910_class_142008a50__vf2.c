/* class_142008a50::vf2 @ 0x14136e910
 * name: class_142008a50::vf2 (vtable); C name class_142008a50__vf2
 * 100 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136e93d (indirect)
 *   0x14136e94b class_141dfa818::class_141dfa818 (2)
 *   0x14136e960 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008a50 (slot 2, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 2 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 2 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf1 at 0x14136e84d, through class_142008a50::vf2
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct class_141dfa818; /* likely: a class, its layout is in types.h */

// 0x14136e910 class_142008a50__vf2 (100 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf2(struct class_142008a50 *this)
{
    void *v1;
    struct class_141dfa818 *v2;
    struct class_141dfa818 *v3, *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 65;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_141dfa818 *)VCALL(v1, 14)(v1, this, 704, &shadow_0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141dfa818 *)class_141dfa818__ctor_2(v2, this);
    }
    v4 = (struct class_141dfa818 *)this->f0x28_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x28_64 = (uint64_t)v3;
    return;
}
