/* class_141bd73a8::vf3 @ 0x140501220
 * name: class_141bd73a8::vf3 (vtable); C name class_141bd73a8__vf3
 * 95 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140501248 (indirect)
 *   0x140501257 cosf (import)
 *   0x14050126b sinf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 * class: class_141bd73a8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd73a8 vtable_141bd73a8 [code]
 * interface:
 *   signature: void class_141bd73a8__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd73a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

// 0x140501220 class_141bd73a8__vf3 (95 bytes)
// likely: that there is no result (heuristic)
void class_141bd73a8__vf3(struct class_141bd73a8 *this, uint64_t a2, void *a3)
{
    void *v1;
    uint128_t v2;
    uint8_t local_18[16];

    v1 = (void *)this->f0x10_64;
    *(uint128_u *)local_18 = *(uint128_u *)&g_1422b1540;
    VCALL(v1, 3)(v1, a2, local_18) /* likely */;
    v2 = *(uint32_u *)local_18;
    if (this->f0x18_32 == 0) {
        *(uint32_u *)a3 = (uint32_t)sinf(v2) /* likely */;
        return;
    }
    *(uint32_u *)a3 = (uint32_t)cosf(v2) /* likely */;
    return;
}
