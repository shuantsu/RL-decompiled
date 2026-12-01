/* class_141a8c1a8::vf89 @ 0x1403cb830
 * name: class_141a8c1a8::vf89 (vtable); C name class_141a8c1a8__vf89
 * 164 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cb8a1 sub_140398300
 *   0x1403cb8af sub_1402d5010
 *   0x1403cb8c8 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b73400 u"True"
 *   0x141b73410 u"true"
 *   0x141b73420 u"False"
 *   0x141b73430 u"false"
 *   0x141b7343c u"%s"
 *   0x1422b1190 u"True"
 *   0x1422b1210 u"False"
 * class: class_141a8c1a8 (slot 89, overrides class_141a8bc00::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 * interface:
 *   signature: void class_141a8c1a8__vf89(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i8 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d5010_0; /* likely: accessed elsewhere (types.h) */

struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32 */

// 0x1403cb830 class_141a8c1a8__vf89 (164 bytes)
// likely: that there is no result (heuristic)
void class_141a8c1a8__vf89(struct class_141a8c1a8 *this, struct s_1402d5010_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    bool v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a7 == 0;
    v2 = this->f0xc8_32 & *(uint32_u *)a3;
    if ((a6 & 1) == 0) {
        v3 = v2 != 0 ? (v1 ? (uint64_t)u"True" : (uint64_t)u"true") : (v1 ? (uint64_t)u"False" : (uint64_t)u"false");
    } else {
        v3 = v2 != 0 ? (uint64_t)&g_1422b1190 : (uint64_t)&g_1422b1210;
    }
    sub_140398300(&local_20, u"%s", v3, v3) /* likely */;
    sub_1402d5010(a2, &local_20);
    local_18 = 0;
    v4 = local_20;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
