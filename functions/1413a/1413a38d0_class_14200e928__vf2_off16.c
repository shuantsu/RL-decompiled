/* class_14200e928::vf2_off16 @ 0x1413a38d0
 * name: class_14200e928::vf2_off16 (vtable); C name class_14200e928__vf2_off16
 * 102 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a38ed (indirect)
 *   0x1413a391c sub_141446570
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e928 (slot 2 of its table at +0x10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 2 of 0x14200e938 vtable_14200e938 [code]
 * interface:
 *   signature: i64@rax class_14200e928__vf2_off16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c528; /* likely: a class, its layout is in types.h */

struct s_141446060_1; /* likely: accessed elsewhere (types.h) */

struct s_1413a38d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413a38d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a38d0_32) == 32, "");

// 0x1413a38d0 class_14200e928__vf2_off16 (102 bytes)
// likely: the result (heuristic)
uint64_t class_14200e928__vf2_off16(struct class_14200c528 *this, struct s_141446060_1 *a2)
{
    void *v1;
    struct s_1413a38d0_32 *v2, *v4;
    uint64_t v3;

    v1 = (void *)this - 16;
    VCALL(v1, 1)(v1) /* likely */;
    v2 = *(ptr_u *)((void *)this + 400);
    v3 = (uint64_t)this + 392;
    while ((uint64_t)v2 != ((uint64_t)this == 0xfffffffffffffe78 ? 0 : (uint64_t)this + 376)) {
        v4 = (struct s_1413a38d0_32 *)v2->f0x18_64;
        v3 = sub_141446570(v2, a2);
        v2 = v4;
    }
    return v3;
}
