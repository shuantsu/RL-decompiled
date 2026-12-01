/* class_141c95bb0::vf6 @ 0x140774690
 * name: class_141c95bb0::vf6 (vtable); C name class_141c95bb0__vf6
 * 68 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077469f sub_1403b18e0
 *   0x1407746a9 sub_1403e2db0
 *   0x1407746c6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c95bb0 (slot 6, overrides sub_1403b18e0) [likely]
 * vtable slots:
 *   slot 6 of 0x141c95bb0 vtable_141c95bb0 [code]
 * interface:
 *   signature: void class_141c95bb0__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95bb0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x140774690 class_141c95bb0__vf6 (68 bytes)
// likely: that there is no result (heuristic)
void class_141c95bb0__vf6(struct class_141c95bb0 *this, uint32_t a2)
{
    struct s_1403e2db0_0 *v1;
    void *v2;
    uint8_t local_18[16];

    sub_1403b18e0(this, a2);
    v1 = (struct s_1403e2db0_0 *)sub_1403e2db0(local_18);
    v2 = (void *)this->f0x60_64;
    *(uint128_u *)((void *)this + 1268) = *(uint128_u *)v1;
    if (v2 != NULL) {
        VCALL(v2, 6)(v2, a2) /* likely */;
    }
    return;
}
