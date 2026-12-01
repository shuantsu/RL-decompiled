/* class_141ea1110::vf81 @ 0x140eedb30
 * name: class_141ea1110::vf81 (vtable); C name class_141ea1110__vf81
 * 76 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eedb57 sub_140efbad0
 *   0x140eedb65 sub_140f02970
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea1110 (slot 81, overrides sub_140eedd40) [likely]
 * vtable slots:
 *   slot 81 of 0x141ea1110 vtable_141ea1110 [code]
 * interface:
 *   signature: i8@rax class_141ea1110__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea0bf0::vf79 at 0x140eede27, through class_141ea0bf0::vf81
 */
struct class_141ea1110; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x90_64 */

struct s_140efbad0_0; /* likely: accessed elsewhere (types.h) */

struct s_140efbad0_1; /* likely: accessed elsewhere (types.h) */

// 0x140eedb30 class_141ea1110__vf81 (76 bytes)
// likely: the result (heuristic)
int8_t class_141ea1110__vf81(struct class_141ea1110 *this)
{
    struct s_140efbad0_0 *v1;
    struct s_140efbad0_1 *v2;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    v1 = (struct s_140efbad0_0 *)this->f0x78_64;
    v2 = (struct s_140efbad0_1 *)this->f0x90_64;
    local_78 = (uint64_t)v1;
    local_70 = (uint64_t)v2;
    local_68 = 0;
    local_64 = (uint32_t)sub_140efbad0(v1, v2);
    sub_140f02970(&local_78);
    return local_60 == 0;
}
