/* class_142023d60::vf2 @ 0x14153dab0
 * name: class_142023d60::vf2 (vtable); C name class_142023d60__vf2
 * 153 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153daf7 sub_14135f720
 *   0x14153daff class_14201a638::class_14201a638 (2)
 *   0x14153db1d (indirect)
 *   0x14153db36 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142023d60 g_142023d60 stored
 *   0x142023da8 g_142023da8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142023d60 (slot 2, overrides class_14201a758::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x142023d60 vtable_142023d60 [code]
 * interface:
 *   signature: i64@rax class_142023d60__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142023d60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_64 */

struct s_14153dab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14153dab0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dab0_32) == 64, "");

struct s_14153dab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dab0_33) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14153dab0 class_142023d60__vf2 (153 bytes)
// likely: the result (heuristic)
struct class_142023d60 *class_142023d60__vf2(struct class_142023d60 *this, uint8_t a2)
{
    struct s_14153dab0_32 *v1;
    struct s_14153dab0_33 *v2;
    struct s_14135f720_0 *v3;
    void *v4;

    this->vt = (void *)&g_142023d60;
    this->f0x20_64 = (uint64_t)&g_142023da8;
    v1 = (struct s_14153dab0_32 *)this->f0x70_64;
    if (v1 != NULL) {
        v2 = (struct s_14153dab0_33 *)v1->f0x38_64;
        if (v2 != NULL) {
            v2->f0x8_64 = 0;
        }
    }
    v3 = (struct s_14135f720_0 *)this->f0x68_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    class_14201a638__ctor_2((struct class_14201a638 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
