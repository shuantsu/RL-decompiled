/* class_141dfa8a0::vf1 @ 0x140cd93b0
 * name: class_141dfa8a0::vf1 (vtable); C name class_141dfa8a0__vf1
 * 182 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd93ea (indirect)
 *   0x140cd940c (indirect)
 *   0x140cd942d (indirect)
 *   0x140cd9447 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfa8a0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dfa8a0 vtable_141dfa8a0 [code]
 * interface:
 *   signature: i8@rax class_141dfa8a0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa8a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64 */

// 0x140cd93b0 class_141dfa8a0__vf1 (182 bytes)
// likely: the result (heuristic)
int8_t class_141dfa8a0__vf1(struct class_141dfa8a0 *this)
{
    void *v1, *v5, *v6, *v7;
    uint64_t v2, v3, v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 23)(v1, &shadow_0, 2, this->f0x20_32, 0, 8) /* likely */;
    v2 = shadow_0;
    v3 = this->f0x40_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 203)(v5, v2) /* likely */;
        v4 = shadow_0;
    }
    this->f0x40_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 229)(v6, v3) /* likely */;
        v4 = shadow_0;
    }
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 229)(v7, v4) /* likely */;
    }
    return this->f0x40_64 != 0;
}
