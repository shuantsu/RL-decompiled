/* class_141b93f48::vf15 @ 0x140453c30
 * name: class_141b93f48::vf15 (vtable); C name class_141b93f48__vf15
 * 57 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140453c43 (indirect)
 *   0x140453c52 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b93f48 (slot 15, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 15 of 0x141b93f48 vtable_141b93f48 [code]
 * interface:
 *   signature: i32@rax class_141b93f48__vf15(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93f48; /* likely: a class, its layout is in types.h; fields used here: f0x120_64 */

// 0x140453c30 class_141b93f48__vf15 (57 bytes)
// likely: the result (heuristic)
int32_t class_141b93f48__vf15(struct class_141b93f48 *this)
{
    void *v1, *v2;

    v1 = (void *)this->f0x120_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
        if ((uint32_t)VCALL(v2, 16)(v2) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
