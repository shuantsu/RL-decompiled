/* class_141b55c28::vf7 @ 0x140314460
 * name: class_141b55c28::vf7 (vtable); C name class_141b55c28__vf7
 * 118 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031448b (indirect)
 *   0x14031449d sub_140307700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55c28 (slot 7, overrides sub_1402d4060) [likely]
 * vtable slots:
 *   slot 7 of 0x141b55c28 vtable_141b55c28 [code]
 * interface:
 *   signature: i64@rax class_141b55c28__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55c28; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140307700_0; /* likely: accessed elsewhere (types.h) */

// 0x140314460 class_141b55c28__vf7 (118 bytes)
// likely: the result (heuristic)
struct class_141b55c28 *class_141b55c28__vf7(struct class_141b55c28 *this, void *a2)
{
    uint64_t v1, v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = *(uint64_u *)a2;
    this->vt->vf1_DumpTempAllocsToFile(this, &shadow_0, 8) /* likely */;
    v1 = shadow_0;
    v2 = sub_140307700(this->f0x90_64, v1);
    if (v2 == 0) {
        *(uint64_u *)a2 = v1;
        return this;
    }
    *(uint64_u *)a2 = *(uint64_u *)v2;
    return this;
}
