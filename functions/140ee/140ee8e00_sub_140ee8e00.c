/* sub_140ee8e00 @ 0x140ee8e00
 * 179 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee8e1d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ee8e4c (indirect)
 *   0x140ee8e6d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ee8e83 (indirect)
 *   0x140ee8e9a (indirect)
 *   0x140ee8ea4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x142515728 g_142515728 read 8
 * interface:
 *   signature: i64@rax sub_140ee8e00(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0270; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_32 */

struct class_141eb48b0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

// 0x140ee8e00 sub_140ee8e00 (179 bytes)
// likely: the result (heuristic)
uint64_t sub_140ee8e00(struct class_141ef0270 *a1)
{
    void *v1, *v2, *v6, *v8;
    uint64_t v3, v4, v7;
    struct class_141eb48b0 *v5;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)&g_1423b8e88;
    v2 = *(ptr_u *)v1;
    if (a1->f0x20_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a1->f0x18_64;
    }
    v4 = VTCALL(v2, 2)(v1, v3, 8, *(uint64_u *)&g_1422b1418) /* likely */;
    a1->f0x30_64 = v4;
    if (v4 == 0) {
        v5 = *(ptr_u *)&g_142515728;
        a1->f0x28_64 = v5->f0x80_64;
        AK__TempAlloc__DumpTempAllocsToFile();
        a1->f0x38_32 = a1->f0x38_32 - 1;
        return (uint64_t)v5;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = VCALL(v6, 80)(v6, v4) /* likely */;
    v8 = (void *)a1->f0x30_64;
    if (v8 != NULL) {
        v7 = VCALL(v8, 0)(v8, 1) /* likely */;
    }
    a1->f0x30_64 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    a1->f0x38_32 = a1->f0x38_32 - 1;
    return v7;
}
