/* class_141d55d48::vf3 @ 0x140b4c240
 * name: class_141d55d48::vf3 (vtable); C name class_141d55d48__vf3
 * 149 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc870
 * calls:
 *   0x140b4c28a sub_1403a6150
 *   0x140b4c2bd (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d55dd8 u"FluidDetailNormal"
 * globals:
 *   0x142509778 g_142509778 read|arg 8
 *   0x142509780 g_142509780 read|write 4
 * class: class_141d55d48 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141d55d48 vtable_141d55d48 [code]
 * interface:
 *   signature: i64@rax class_141d55d48__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55d48; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

// 0x140b4c240 class_141d55d48__vf3 (149 bytes)
// likely: the result (heuristic)
uint64_t class_141d55d48__vf3(struct class_141d55d48 *this, uint64_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_142509780;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142509780 = v1 | 1;
        sub_1403a6150(&g_142509778, u"FluidDetailNormal", 1);
    }
    if (a2 != *(uint64_u *)&g_142509778) {
        v2 = (void *)this->f0xf0_64;
        v3 = VCALL(v2, 3)(v2) /* likely */;
    } else {
        *(ptr_u *)a3 = (void *)this + 248;
        v3 = 1;
    }
    return v3;
}
