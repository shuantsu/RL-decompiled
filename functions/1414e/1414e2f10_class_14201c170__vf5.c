/* class_14201c170::vf5 @ 0x1414e2f10
 * name: class_14201c170::vf5 (vtable); C name class_14201c170__vf5
 * 194 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e2f57 sub_14145e190
 *   0x1414e2f5f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1414e2fa0 (indirect)
 * tail calls:
 *   sub_14138e380
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf5(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414e2f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2f10_32) == 104, "");

struct s_14145e190_1; /* likely: accessed elsewhere (types.h) */

// 0x1414e2f10 class_14201c170__vf5 (194 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf5(struct class_14201c170 *this)
{
    uint64_t v1, v2, v4, v5;
    struct s_14145e190_1 *v3;
    void *v6, *v7;

    v1 = *(uint64_u *)(this->f0x10_64 + 96);
    v2 = v1 << 4;
    while (v1 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)(this->f0x10_64 + 88) + v2 - 8);
        sub_14145e190((void *)v3 + 216, v3);
        AK__TempAlloc__DumpTempAllocsToFile();
        v2 = v2 - 16;
        v1 = v1 - 1;
    }
    v4 = *(uint64_u *)(this->f0x10_64 + 96);
    v5 = v4 << 4;
    while (v4 != 0) {
        v6 = *(ptr_u *)(*(uint64_u *)(this->f0x10_64 + 88) + v5 - 8);
        VCALL(v6, 60)(v6) /* likely */;
        v5 = v5 - 16;
        v4 = v4 - 1;
    }
    v7 = (void *)(this->f0x10_64 + 88);
    sub_14138e380(v7, v7, 0); return;
}
