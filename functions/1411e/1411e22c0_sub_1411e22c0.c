/* sub_1411e22c0 @ 0x1411e22c0
 * source (likely, from 1 reporter call): crypto\init.c:367
 * 262 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e22c5 __chkstk
 *   0x1411e22f6 sub_1412317e0
 *   0x1411e2307 (indirect)
 *   0x1411e231d sub_1411e1720
 *   0x1411e2337 sub_1411ecb70
 *   0x1411e234a sub_1411ecaa0
 *   0x1411e234f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1411e235c sub_141200f70
 *   0x1411e2369 sub_1411e93e0
 *   0x1411e236e sub_141204700
 *   0x1411e2373 sub_14120c930
 *   0x1411e2378 sub_141234ca0
 *   0x1411e237d sub_141235020
 *   0x1411e2382 sub_14120d050
 *   0x1411e2387 sub_141231ca0
 *   0x1411e238c sub_1411e35c0
 *   0x1411e2391 sub_1411f9b40
 *   0x1411e2396 sub_1411f2fd0
 *   0x1411e239b sub_1411e9160
 *   0x1411e23a0 sub_1411ee770
 *   0x1411e23a5 sub_141235040
 *   0x1411e23aa void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1411e23af sub_14122e0b0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f648d8 "crypto\\init.c"
 * globals:
 *   0x142519f08 g_142519f08 read|write 4
 *   0x142519f0c g_142519f0c arg
 *   0x142519f18 g_142519f18 read|write 8
 *   0x142519f20 g_142519f20 read|write 8
 *   0x142519f2c g_142519f2c read|write 4
 *   0x142519f48 g_142519f48 read 4
 *   0x142519f78 g_142519f78 read 4
 * interface:
 *   signature: i32@rax sub_1411e22c0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e22c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411e22c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e22c0_32) == 16, "");

// 0x1411e22c0 sub_1411e22c0 (262 bytes)
// likely: the result (heuristic)
int32_t sub_1411e22c0(void)
{
    struct s_1411e22c0_32 *v1;
    uint64_t v2;

    __chkstk();
    if (*(uint32_u *)&g_142519f2c == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_142519f08 != 0) {
        return 0;
    }
    *(uint32_u *)&g_142519f08 = 1;
    sub_1412317e0();
    v1 = *(ptr_u *)&g_142519f18;
    while (v1 != NULL) {
        ((fn_t)v1->f0x0_64)() /* likely */;
        v1 = (struct s_1411e22c0_32 *)v1->f0x8_64;
        sub_1411e1720();
    }
    v2 = *(uint64_u *)&g_142519f20;
    *(uint64_u *)&g_142519f18 = 0;
    sub_1411ecb70(v2);
    *(uint64_u *)&g_142519f20 = 0;
    sub_1411ecaa0(&g_142519f0c);
    AK__TempAlloc__DumpTempAllocsToFile();
    if (*(uint32_u *)&g_142519f78 != 0) {
        sub_141200f70();
    }
    if (*(uint32_u *)&g_142519f48 != 0) {
        sub_1411e93e0();
    }
    sub_141204700();
    sub_14120c930();
    sub_141234ca0();
    sub_141235020();
    sub_14120d050();
    sub_141231ca0();
    sub_1411e35c0();
    sub_1411f9b40();
    sub_1411f2fd0();
    sub_1411e9160();
    sub_1411ee770();
    sub_141235040();
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14122e0b0();
    *(uint32_u *)&g_142519f2c = 0;
    return 0;
}
