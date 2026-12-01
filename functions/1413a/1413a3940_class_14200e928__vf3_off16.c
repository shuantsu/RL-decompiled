/* class_14200e928::vf3_off16 @ 0x1413a3940
 * name: class_14200e928::vf3_off16 (vtable); C name class_14200e928__vf3_off16
 * 314 bytes, 15 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a3999 sub_14135f680
 *   0x1413a39a5 EnterCriticalSection (import)
 *   0x1413a39e8 LeaveCriticalSection (import)
 *   0x1413a39f6 sub_141445880
 *   0x1413a39fe sub_14135f700
 *   0x1413a3a08 sub_141445520
 *   0x1413a3a10 sub_14135f700
 *   0x1413a3a3f sub_1413a5280
 *   0x1413a3a4d sub_141377650
 * tail calls:
 *   sub_141379000
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e928 (slot 3 of its table at +0x10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 3 of 0x14200e938 vtable_14200e938 [code]
 * interface:
 *   signature: void class_14200e928__vf3_off16(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c528; /* likely: a class, its layout is in types.h */

struct s_1413a3940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413a3940_33 * */
    uint64_t f0x18_64; /* struct s_1413a3940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3940_32) == 32, "");

struct s_1413a3940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3940_33) == 32, "");

struct s_1413a3940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3940_34) == 24, "");

struct s_141377650_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a3940 class_14200e928__vf3_off16 (314 bytes)
// likely: that there is no result (heuristic)
void class_14200e928__vf3_off16(struct class_14200c528 *this, uint8_t a2)
{
    void *v1, *v3, *v4;
    struct s_1413a3940_32 *v2;
    struct s_141377650_0 *v5;

    for (;;) {
        v1 = (void *)this + 400;
        if (*(uint64_u *)v1 == ((uint64_t)this == 0xfffffffffffffe78 ? 0 : (uint64_t)this + 376)) break;
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_14135f680(v2);
        }
        v3 = (void *)this + 328;
        EnterCriticalSection(v3) /* likely */;
        if (v2->f0x18_64 != 0) {
            *(uint64_u *)(v2->f0x10_64 + 24) = v2->f0x18_64;
            *(uint64_u *)(v2->f0x18_64 + 16) = v2->f0x10_64;
            v2->f0x10_64 = 0xffffffffffffffff;
            v2->f0x18_64 = 0xffffffffffffffff;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
        }
        LeaveCriticalSection(v3) /* likely */;
        if (a2 == 0) {
            sub_141445520(v2);
            sub_14135f700(v2);
        } else {
            sub_141445880(v2);
            sub_14135f700(v2);
        }
    }
    *(uint64_u *)((void *)this + 312) = 0;
    v4 = (void *)this + 32;
    if (*(uint64_u *)v4 == 0) {
        return;
    }
    sub_1413a5280((void *)this - 16);
    v5 = *(ptr_u *)v4;
    if (a2 == 0) {
        sub_141379000(v5, 0); return;
    }
    sub_141377650(v5);
    *(uint64_u *)v4 = 0;
    return;
}
