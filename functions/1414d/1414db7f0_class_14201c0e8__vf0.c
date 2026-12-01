/* class_14201c0e8::vf0 @ 0x1414db7f0
 * name: class_14201c0e8::vf0 (vtable); C name class_14201c0e8__vf0
 * 144 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414db812 sub_14135f720
 *   0x1414db820 sub_14135f720
 *   0x1414db82e sub_14135f700
 *   0x1414db836 class_1420122c8::class_1420122c8 (2)
 *   0x1414db854 (indirect)
 *   0x1414db86d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201c0e8 g_14201c0e8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c0e8 (slot 0, overrides class_1420122c8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x14201c0e8 vtable_14201c0e8 [code]
 * interface:
 *   signature: i64@rax class_14201c0e8__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c0e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x40_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414db7f0 class_14201c0e8__vf0 (144 bytes)
// likely: the result (heuristic)
struct class_14201c0e8 *class_14201c0e8__vf0(struct class_14201c0e8 *this, uint8_t a2)
{
    struct s_14135f720_0 *v1;
    struct s_14135f720_0 *v2;
    struct s_14135f700_0 *v3;
    void *v4;

    this->vt = (void *)&g_14201c0e8;
    v1 = (struct s_14135f720_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    v2 = (struct s_14135f720_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    v3 = (struct s_14135f700_0 *)this->f0x28_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    class_1420122c8__ctor_2((struct class_1420122c8 *)this);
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
