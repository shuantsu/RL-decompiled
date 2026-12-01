/* class_142008530::vf18 @ 0x141365630
 * name: class_142008530::vf18 (vtable); C name class_142008530__vf18
 * 110 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141365660 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008530 (slot 18, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141dff640 vtable_141dff640 [code]
 *   slot 18 of 0x142008530 vtable_142008530 [code]
 * interface:
 *   signature: i64@rax class_142008530__vf18(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dff640::vf3 at 0x140ce995c, through class_141dff640::vf18
 */
struct class_142008530; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

// 0x141365630 class_142008530__vf18 (110 bytes)
// likely: the result (heuristic)
uint64_t class_142008530__vf18(struct class_142008530 *this, uint64_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4;

    if (this->f0x70_64 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(this->f0x68_64 + (v1 << 3));
        if (v4 == NULL) goto continue_b4;
        if ((uint32_t)VCALL(v4, 1)(v4, v2, v1) /* likely */ == (uint32_t)a2) {
            return *(uint64_u *)(this->f0x68_64 + ((uint64_t)v3 << 3));
        }
        v2 = __clobbered_rdx;
    continue_b4:
        v1 = v3 + 1;
        v3 = v1;
    } while (v1 < this->f0x70_64);
    return 0;
}
