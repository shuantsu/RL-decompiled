/* class_141d55d48::vf1 @ 0x140b4c5c0
 * name: class_141d55d48::vf1 (vtable); C name class_141d55d48__vf1
 * 223 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc890, unwind sub_1419dc8b0
 * calls:
 *   0x140b4c60a sub_1403a6150
 *   0x140b4c63a sub_1403a6150
 *   0x140b4c687 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d55d88 u"DetailCoordOffset"
 *   0x141d55db0 u"DetailCoordScale"
 * globals:
 *   0x142509760 g_142509760 read|arg 8
 *   0x142509768 g_142509768 read|write 4
 *   0x142509770 g_142509770 read|arg 8
 * class: class_141d55d48 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d55d48 vtable_141d55d48 [code]
 * interface:
 *   signature: i64@rax class_141d55d48__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55d48; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

// 0x140b4c5c0 class_141d55d48__vf1 (223 bytes)
// likely: the result (heuristic)
uint64_t class_141d55d48__vf1(struct class_141d55d48 *this, uint64_t a2, void *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_142509768;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_142509768 = v1 | 1;
        sub_1403a6150(&g_142509760, u"DetailCoordOffset", 1);
        v2 = *(uint32_u *)&g_142509768;
    }
    if (((uint8_t)v2 & 2) == 0) {
        *(uint32_u *)&g_142509768 = v2 | 2;
        sub_1403a6150(&g_142509770, u"DetailCoordScale", 1);
    }
    if (a2 != *(uint64_u *)&g_142509760) {
        if (a2 != *(uint64_u *)&g_142509770) {
            v3 = (void *)this->f0xf0_64;
            v4 = VCALL(v3, 1)(v3) /* likely */;
        } else {
            *(uint128_u *)a3 = *(uint128_u *)((void *)this + 360);
            v4 = 1;
        }
    } else {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 344);
        v4 = 1;
    }
    return v4;
}
