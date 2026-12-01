/* class_141cc4cd8::vf99 @ 0x140860e50
 * name: class_141cc4cd8::vf99 (vtable); C name class_141cc4cd8__vf99
 * 122 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140860e85 sub_14085ab10
 *   0x140860ea5 sub_140876610
 *   0x140860ebe sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb0f38 u"ObjectListVar"
 * class: class_141cc4cd8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc4cd8 vtable_141cc4cd8 [code]
 * interface:
 *   signature: void class_141cc4cd8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc4cd8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x160_32 */

// 0x140860e50 class_141cc4cd8__vf99 (122 bytes)
// likely: that there is no result (heuristic)
void class_141cc4cd8__vf99(struct class_141cc4cd8 *this)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v1 + 16) & 1) == 0) {
        if ((*(uint8_t *)(v1 + 80) & 1) == 0) {
            if ((*(uint8_t *)(v1 + 144) & 1) != 0) {
                v2 = 2;
                sub_14085ab10(this, v2);
            }
        } else {
            v3 = 1;
            sub_14085ab10(this, v3);
        }
    } else {
        v4 = 0;
        sub_14085ab10(this, v4);
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140876610(this, &local_18, u"ObjectListVar");
    this->f0x160_32 = *(uint32_u *)local_10;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
