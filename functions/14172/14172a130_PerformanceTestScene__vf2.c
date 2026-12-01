/* PerformanceTestScene::vf2 @ 0x14172a130
 * name: PerformanceTestScene::vf2 (vtable); C name PerformanceTestScene__vf2
 * 47 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172a14e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: PerformanceTestScene (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14206e578 PerformanceTestScene [msvc]
 * interface:
 *   signature: void PerformanceTestScene__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct PerformanceTestScene; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64 */

// 0x14172a130 PerformanceTestScene__vf2 (47 bytes)
// likely: that there is no result (heuristic)
void PerformanceTestScene__vf2(struct PerformanceTestScene *this)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            VCALL(v1, 5)(v1, v2) /* likely */;
            this->f0x20_64 = 0;
        }
    }
    return;
}
