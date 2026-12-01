/* class_14200c598::vf10 @ 0x14137f450
 * name: class_14200c598::vf10 (vtable); C name class_14200c598__vf10
 * 78 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137f489 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c598 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14200c598 vtable_14200c598 [code]
 * interface:
 *   signature: i32@rax class_14200c598__vf10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c598; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x24_32 */

// 0x14137f450 class_14200c598__vf10 (78 bytes)
// likely: the result (heuristic)
int32_t class_14200c598__vf10(struct class_14200c598 *this, uint64_t a2, uint32_t a3)
{
    int32_t v1, v2;
    uint32_t v3;

    v1 = this->f0x24_32;
    v2 = this->f0x20_32;
    if ((int32_t)(v1 + a3) <= v2) {
        v3 = a3;
    } else {
        v3 = v2 - v1;
    }
    if ((int32_t)v3 >= 1) {
        memcpy(a2, v1 + this->f0x18_64, (int64_t)(int32_t)v3) /* likely */;
        this->f0x24_32 = this->f0x24_32 + v3;
    }
    return v3;
}
