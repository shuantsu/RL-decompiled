/* class_141f173a8::~class_141f173a8 (deleting) @ 0x140fa5850
 * name: class_141f173a8::~class_141f173a8 (deleting) (vtable); C name class_141f173a8__deleting_dtor
 * 210 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140fa58a7 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa58d1 sub_1417096b8
 *   0x140fa58fe void AK::MemoryMgr::Free(int, void*)
 *   0x140fa5911 sub_1417096b8
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140fa5850: likely: the text leaves out a computation its likely facts hide: add at 0x140fa58cd from shl at 0x140fa58c9 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140fa58d1
 * globals:
 *   0x141f173a8 g_141f173a8 stored
 * class: class_141f173a8 (slot 7 * destructor of class_141f173a8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 7 of 0x141f173a8 vtable_141f173a8 [code]
 * interface:
 *   signature: i64@rax class_141f173a8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f173a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x1c_32 */

// 0x140fa5850 class_141f173a8__deleting_dtor (210 bytes)
// likely: the result (heuristic)
void *class_141f173a8__deleting_dtor(struct class_141f173a8 *this, uint8_t a2)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;

    if ((a2 & 2) == 0) {
        v1 = this->f0x10_64;
        this->vt = (void *)&g_141f173a8;
        if (v1 != 0) {
            AK__MemoryMgr__Free(this->f0x1c_32) /* likely */;
        }
        if ((a2 & 1) != 0) {
            sub_14038f780();
        }
        return (void *)this;
    }
    v2 = (void *)this - 8;
    v3 = *(uint64_u *)v2;
    v4 = (void *)this + (v3 << 5);
    while (v3 != 0) {
        v5 = *(uint64_u *)(v4 - 16);
        v6 = v4 - 32;
        *(ptr_u *)v6 = (void *)&g_141f173a8;
        if (v5 != 0) {
            AK__MemoryMgr__Free(*(uint32_u *)(v4 - 4), /*out xmm0*/ &xmm0) /* likely */;
        }
        v4 = v6;
        v3 = v3 - 1;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780(v2, (*(uint64_u *)v2 << 5) + 8, xmm0);
    }
    return v2;
}
