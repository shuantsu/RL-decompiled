/* class_142023d58::vf0 @ 0x14153da30
 * name: class_142023d58::vf0 (vtable); C name class_142023d58__vf0
 * 123 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153da57 sub_14151f780
 *   0x14153da7f (indirect)
 *   0x14153da98 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142023d50 g_142023d50 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142023d58 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142023d58 vtable_142023d58 [code]
 * interface:
 *   signature: i64@rax class_142023d58__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142023d58; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14153da30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153da30_32) == 28, "");

// 0x14153da30 class_142023d58__vf0 (123 bytes)
// likely: the result (heuristic)
struct class_142023d58 *class_142023d58__vf0(struct class_142023d58 *this, uint8_t a2)
{
    struct s_14153da30_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_14153da30_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if ((v2 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v2 - 1;
            sub_14151f780(v1);
        }
    }
    this->vt = (void *)&g_142023d50;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
