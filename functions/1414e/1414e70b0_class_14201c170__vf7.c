/* class_14201c170::vf7 @ 0x1414e70b0
 * name: class_14201c170::vf7 (vtable); C name class_14201c170__vf7
 * 108 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e70d9 sub_141536960
 *   0x1414e70e9 sub_1414ec310
 *   0x1414e70f3 sub_141536960
 * tail calls:
 *   sub_1414df1d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h */

struct s_1414ec310_0; /* likely: accessed elsewhere (types.h) */

struct s_1414df1d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414df1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e70b0 class_14201c170__vf7 (108 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf7(struct class_14201c170 *this)
{
    struct s_1414ec310_0 *v1;
    struct s_1414df1d0_1 *v2;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    local_20 = (uint64_t)this + 128;
    local_28 = 0;
    local_10 = 0;
    local_18 = 0;
    v1 = (struct s_1414ec310_0 *)sub_141536960(&local_28);
    while (v1 != NULL) {
        sub_1414ec310(v1);
        v1 = (struct s_1414ec310_0 *)sub_141536960(&local_28);
    }
    v2 = (struct s_1414df1d0_1 *)local_18;
    if (v2 == NULL) {
        return;
    }
    sub_1414df1d0(local_20, v2); return;
}
