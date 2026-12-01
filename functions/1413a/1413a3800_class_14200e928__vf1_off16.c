/* class_14200e928::vf1_off16 @ 0x1413a3800
 * name: class_14200e928::vf1_off16 (vtable); C name class_14200e928__vf1_off16
 * 208 bytes, 16 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a3821 sub_141377ea0
 *   0x1413a3858 sub_14135f680
 *   0x1413a3877 sub_1414464c0
 *   0x1413a3889 sub_14135f680
 *   0x1413a3891 sub_14135f700
 *   0x1413a38a4 sub_1413a5280
 * tail calls:
 *   sub_14135f700
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e928 (slot 1 of its table at +0x10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 1 of 0x14200e938 vtable_14200e938 [code]
 * interface:
 *   signature: void class_14200e928__vf1_off16(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c528; /* likely: a class, its layout is in types.h */

struct s_141377ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413a3800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413a3800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3800_32) == 32, "");

// 0x1413a3800 class_14200e928__vf1_off16 (208 bytes)
// likely: that there is no result (heuristic)
void class_14200e928__vf1_off16(struct class_14200c528 *this)
{
    struct s_141377ea0_0 *v1;
    uint64_t v2;
    void *v3;
    struct s_1413a3800_32 *v4, *v5;

    v1 = *(ptr_u *)((void *)this + 32);
    if (v1 != NULL) {
        sub_141377ea0(v1);
    }
    v2 = (uint64_t)this == 0xfffffffffffffe78 ? 0 : (uint64_t)this + 376;
    v3 = (void *)this + 400;
    if (*(uint64_u *)v3 == v2) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_14135f680(v4);
        }
        for (;;) {
            v5 = (struct s_1413a3800_32 *)v4->f0x18_64;
            sub_1414464c0(v4);
            if ((uint64_t)v5 == v2) break;
            if (v5 != NULL) {
                sub_14135f680(v5);
            }
            sub_14135f700(v4);
            v4 = v5;
        }
    }
    sub_1413a5280((void *)this - 16);
    if (v4 == NULL) {
        return;
    }
    sub_14135f700(v4); return;
}
