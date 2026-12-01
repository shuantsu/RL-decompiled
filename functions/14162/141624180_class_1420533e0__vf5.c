/* class_1420533e0::vf5 @ 0x141624180
 * name: class_1420533e0::vf5 (vtable); C name class_1420533e0__vf5
 * 107 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162419f sub_14145e190
 *   0x1416241a7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1416241b7 (indirect)
 *   0x1416241c8 (indirect)
 * tail calls:
 *   sub_14138e380
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533e0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141624180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141624180_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624180_32) == 88, "");

struct s_141624180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624180_33) == 8, "");

// 0x141624180 class_1420533e0__vf5 (107 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf5(struct class_1420533e0 *this)
{
    struct s_141624180_33 *v1, *v2, *v3;
    void *v4;

    v1 = *(ptr_u *)(this->f0x10_64 + 80);
    sub_14145e190((void *)v1 + 216, v1);
    AK__TempAlloc__DumpTempAllocsToFile();
    v2 = *(ptr_u *)(this->f0x10_64 + 80);
    VCALL(v2, 76)(v2) /* likely */;
    v3 = *(ptr_u *)(this->f0x10_64 + 80);
    VCALL(v3, 60)(v3) /* likely */;
    v4 = (void *)(this->f0x10_64 + 88);
    sub_14138e380(v4, v4, 0); return;
}
