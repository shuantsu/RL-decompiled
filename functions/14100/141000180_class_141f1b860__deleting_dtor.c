/* class_141f1b860::~class_141f1b860 (deleting) @ 0x141000180
 * name: class_141f1b860::~class_141f1b860 (deleting) (vtable); C name class_141f1b860__deleting_dtor
 * 177 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1410001c7 virtual CAkEmitter::~CAkEmitter(void)
 *   0x1410001f2 sub_1417096b8
 *   0x14100020b virtual CAkEmitter::~CAkEmitter(void)
 *   0x14100021e sub_1417096b8
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141000180: likely: the text leaves out a computation its likely facts hide: add at 0x1410001ee from shl at 0x1410001ea (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1410001f2
 * class: class_141f1b860 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1b860 vtable_141f1b860 [code]
 * interface:
 *   signature: i64@rax class_141f1b860__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140fd6530 at 0x140fd66a8, through class_141f1b860::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140fdb750 at 0x140fdb7ad, through class_141f1b860::vf0 (vf0_deleting_dtor)
 */
struct class_141f1b860; /* likely: a class, its layout is in types.h */

// 0x141000180 class_141f1b860__deleting_dtor (177 bytes)
// likely: the result (heuristic)
void *class_141f1b860__deleting_dtor(struct class_141f1b860 *this, uint8_t a2)
{
    uint128_t xmm0; // = xmm0 at entry
    void *v1;
    uint64_t v2;
    struct class_141f1b860 *v3;

    if ((a2 & 2) == 0) {
        CAkEmitter__dtor(this);
        if ((a2 & 1) != 0) {
            sub_14038f780();
        }
        return (void *)this;
    }
    v1 = (void *)this - 16;
    v2 = *(uint64_u *)v1;
    v3 = (void *)this + (v2 << 7);
    while (v2 != 0) {
        v3 = (void *)v3 - 128;
        CAkEmitter__dtor(v3, /*out xmm0*/ &xmm0);
        v2 = v2 - 1;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780(v1, (*(uint64_u *)v1 << 7) + 16, xmm0);
    }
    return v1;
}
