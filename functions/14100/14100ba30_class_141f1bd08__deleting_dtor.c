/* class_141f1bd08::~class_141f1bd08 (deleting) @ 0x14100ba30
 * name: class_141f1bd08::~class_141f1bd08 (deleting) (vtable); C name class_141f1bd08__deleting_dtor
 * 253 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14100baa5 (indirect)
 *   0x14100baaf void AK::MemoryMgr::Free(int, void*)
 *   0x14100baf5 sub_1417096b8
 *   0x14100bb0a virtual CAkGameObject::~CAkGameObject(void)
 *   0x14100bb1d sub_1417096b8
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14100ba30: likely: the text leaves out a computation its likely facts hide: add at 0x14100baf1 from mul at 0x14100baea (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14100baf5
 * globals:
 *   0x141f1bd08 g_141f1bd08 stored
 * class: class_141f1bd08 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1bd08 vtable_141f1bd08 [code]
 * interface:
 *   signature: i64@rax class_141f1bd08__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd08; /* likely: a class, its layout is in types.h */

// 0x14100ba30 class_141f1bd08__deleting_dtor (253 bytes)
// likely: the result (heuristic)
void *class_141f1bd08__deleting_dtor(struct class_141f1bd08 *this, uint8_t a2)
{
    uint128_t xmm0; // = xmm0 at entry
    void *v1, *v3, *v4, *v5, *v7;
    uint64_t v2, v6;

    if ((a2 & 2) == 0) {
        CAkGameObject__dtor(this);
        if ((a2 & 1) != 0) {
            sub_14038f780();
        }
        return (void *)this;
    }
    v1 = (void *)this - 8;
    v2 = *(uint64_u *)v1;
    v3 = (void *)this + v2 * 104;
    while (v2 != 0) {
        v4 = v3 - 104;
        *(ptr_u *)v4 = (void *)&g_141f1bd08;
        v5 = v3 - 96;
        v6 = 10;
        do {
            v7 = *(ptr_u *)v5;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 0) /* likely */;
                AK__MemoryMgr__Free(4, /*out xmm0*/ &xmm0) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v5 = v5 + 8;
            v6 = v6 - 1;
        } while (v6 != 0);
        v3 = v4;
        v2 = v2 - 1;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780(v1, *(uint64_u *)v1 * 104 + 8, xmm0);
    }
    return v1;
}
