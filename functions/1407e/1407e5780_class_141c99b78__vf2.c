/* class_141c99b78::vf2 @ 0x1407e5780
 * name: class_141c99b78::vf2 (vtable); C name class_141c99b78__vf2
 * 140 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e57bc sub_1407874f0
 *   0x1407e57c8 sub_14078ac60
 *   0x1407e57d7 sub_1403ab670
 *   0x1407e57f4 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fddf8 g_1424fddf8 read|write 8
 * class: class_141c99b78 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141c99b78 vtable_141c99b78 [code]
 * interface:
 *   signature: void class_141c99b78__vf2(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99b78; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1407e5780 class_141c99b78__vf2 (140 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141c99b78__vf2(struct class_141c99b78 *this, uint64_t a2, uint64_t a3)
{
    struct s_1403ab670_0 *v1;
    struct s_1403ab670_1 *v2;
    void *v3;

    v1 = (struct s_1403ab670_0 *)this->f0xe8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fddf8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fddf8 = sub_1407874f0(u"Engine");
        sub_14078ac60();
        v2 = *(ptr_u *)&g_1424fddf8;
    }
    v3 = (void *)sub_1403ab670(v1, v2);
    if (v3 != NULL) {
        VCALL(v3, 9)(v3, this, a2, a3) /* likely */;
    }
    return;
}
