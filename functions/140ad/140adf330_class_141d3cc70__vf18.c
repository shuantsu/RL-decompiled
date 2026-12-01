/* class_141d3cc70::vf18 @ 0x140adf330
 * name: class_141d3cc70::vf18 (vtable); C name class_141d3cc70__vf18
 * 95 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1403b22b0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141d3cc70 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d3cc70 vtable_141d3cc70 [code]
 * interface:
 *   signature: void class_141d3cc70__vf18(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3cc70; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32 */

// 0x140adf330 class_141d3cc70__vf18 (95 bytes)
// likely: that there is no result (heuristic)
void class_141d3cc70__vf18(struct class_141d3cc70 *this)
{
    uint64_t v1, v3;
    int32_t v2, v4, v6, v7, v8;
    void *v5;

    if ((int32_t)this->f0xd8_32 < 1) {
        sub_1403b22b0(this); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0xd0_64 + v1;
        v4 = *(uint32_u *)v3;
        v5 = (void *)(v3 + 4);
        v6 = *(uint32_u *)v5;
        v7 = v4 < 1 ? 0 : v4;
        *(uint32_u *)v3 = v7;
        if (v6 >= 0) {
            *(uint32_u *)v5 = v7 <= v6 ? v7 : v6;
        }
        v8 = v2 + 1;
        v1 = v1 + 12;
        v2 = v8;
    } while (v2 < (int32_t)this->f0xd8_32);
    sub_1403b22b0(this); return;
}
