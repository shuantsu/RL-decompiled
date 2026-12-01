/* class_141bcc6d0::vf24 @ 0x1404e91b0
 * name: class_141bcc6d0::vf24 (vtable); C name class_141bcc6d0__vf24
 * 109 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e91ea sub_1403e2db0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb4990 u"New expression GUID (TLS)"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141bcc6d0 (slot 24, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 24 of 0x141bcc6d0 vtable_141bcc6d0 [code]
 * interface:
 *   signature: void class_141bcc6d0__vf24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcc6d0; /* likely: a class, its layout is in types.h; fields used here: f0x144_32, f0x148_32, f0x14c_32, f0x150_32 */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404e91b0 class_141bcc6d0__vf24 (109 bytes)
// likely: that there is no result (heuristic)
void class_141bcc6d0__vf24(struct class_141bcc6d0 *this)
{
    struct s_1403e2db0_0 *v1;
    void *v2;
    uint8_t local_18[16];

    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        if ((this->f0x150_32 | this->f0x14c_32 | this->f0x148_32 | this->f0x144_32) == 0) {
            v1 = (struct s_1403e2db0_0 *)sub_1403e2db0(local_18);
            v2 = (void *)(uint64_t)this->vt;
            *(uint128_u *)&this->f0x144_32 = *(uint128_u *)v1;
            ((struct class_141bcc6d0_vtbl *)v2)->vf58(this, 1, u"New expression GUID (TLS)") /* likely */; return;
        }
    }
    return;
}
