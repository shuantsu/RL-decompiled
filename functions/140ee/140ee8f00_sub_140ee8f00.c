/* sub_140ee8f00 @ 0x140ee8f00
 * 220 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee8f1d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ee8f4c (indirect)
 *   0x140ee8f63 (indirect)
 *   0x140ee8f6d sub_1402d5360
 *   0x140ee8f81 (indirect)
 *   0x140ee8f8b (indirect)
 *   0x140ee8fa7 (indirect)
 *   0x140ee8fcd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x142515728 g_142515728 read 8
 * interface:
 *   signature: i64@rax sub_140ee8f00(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef02e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x48_32 */

struct class_141eb48b0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

// 0x140ee8f00 sub_140ee8f00 (220 bytes)
// likely: the result (heuristic)
uint64_t sub_140ee8f00(struct class_141ef02e0 *a1)
{
    void *v1, *v2, *v4, *v6, *v7, *v9;
    uint64_t v3, v8;
    struct class_141eb48b0 *v5;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)&g_1423b8e88;
    v2 = *(ptr_u *)v1;
    if (a1->f0x20_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a1->f0x18_64;
    }
    v4 = (void *)VTCALL(v2, 2)(v1, v3, 72, *(uint64_u *)&g_1422b1418) /* likely */;
    a1->f0x30_64 = (uint64_t)v4;
    if (v4 == NULL) {
        v5 = *(ptr_u *)&g_142515728;
        a1->f0x28_64 = v5->f0x80_64;
    } else {
        sub_1402d5360((void *)a1 + 56, VCALL(v4, 12)(v4) /* likely */);
        v6 = (void *)a1->f0x30_64;
        VCALL(v6, 1)(v6, a1->f0x38_64, a1->f0x40_32) /* likely */;
        v7 = (void *)a1->f0x30_64;
        v8 = VCALL(v7, 22)(v7) /* likely */;
        v9 = (void *)a1->f0x30_64;
        if (v9 == NULL) {
            v5 = (struct class_141eb48b0 *)v8;
        } else {
            v5 = (struct class_141eb48b0 *)VCALL(v9, 0)(v9, 1) /* likely */;
        }
        a1->f0x30_64 = 0;
        if ((uint32_t)v8 == 0) {
            v5 = *(ptr_u *)&g_142515728;
            a1->f0x28_64 = v5->f0x80_64;
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    a1->f0x48_32 = a1->f0x48_32 - 1;
    return (uint64_t)v5;
}
