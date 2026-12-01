/* class_14207d4d0::vf100 @ 0x1417de860
 * name: class_14207d4d0::vf100 (vtable); C name class_14207d4d0__vf100
 * 96 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417de8ac memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 100, introduced)
 * vtable slots:
 *   slot 100 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i32@rax class_14207d4d0__vf100(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x3d0_32, f0x3e8_64 */

// 0x1417de860 class_14207d4d0__vf100 (96 bytes)
// likely: the result (heuristic)
uint32_t class_14207d4d0__vf100(struct class_14207d4d0 *this, uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)a4;
    v2 = this->f0x3d0_32;
    if (v1 < v2) {
        v3 = v2 - v1;
        v4 = a3 < v3 ? a3 : v3;
        memcpy(a2, this->f0x3e8_64 + (uint64_t)v1 * 12, (uint64_t)v4 << 3) /* likely */;
        *(uint32_u *)a4 = *(uint32_u *)a4 + v4;
        return v4;
    }
    return 0;
}
