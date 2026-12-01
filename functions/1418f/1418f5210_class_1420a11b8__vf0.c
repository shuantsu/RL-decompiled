/* class_1420a11b8::vf0 @ 0x1418f5210
 * name: class_1420a11b8::vf0 (vtable); C name class_1420a11b8__vf0
 * 161 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f524d (indirect)
 *   0x1418f528a (indirect)
 *   0x1418f5298 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a11b8 g_1420a11b8 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a11b8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x1420a11b8 vtable_1420a11b8 [code]
 * interface:
 *   signature: i64@rax class_1420a11b8__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a11b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x40_32 */

struct s_1418f5210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1418f5210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f5210_32) == 40, "");

// 0x1418f5210 class_1420a11b8__vf0 (161 bytes)
// likely: the result (heuristic)
struct class_1420a11b8 *class_1420a11b8__vf0(struct class_1420a11b8 *this, uint8_t a2)
{
    struct s_1418f5210_32 *v1, *v2;
    void *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a11b8;
    v1 = (struct s_1418f5210_32 *)this->f0x18_64;
    while (v1 != NULL) {
        v2 = (struct s_1418f5210_32 *)v1->f0x20_64;
        VCALL(v1, 0)(v1, 1) /* likely */;
        v1 = v2;
    }
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x40_32 = 0;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v3 = *(ptr_u *)&g_1425578d0;
            VCALL(v3, 5)(v3, this) /* likely */;
        }
    }
    return this;
}
