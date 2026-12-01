/* sub_1404159f0 @ 0x1404159f0
 * 246 bytes, 3 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be6b0
 * calls:
 *   0x1404159fb sub_14038f5c0
 *   0x140415a14 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85e68 g_141b85e68 stored
 *   0x141b85f78 g_141b85f78 stored
 *   0x1422b5ce0 g_1422b5ce0 read 16
 *   0x1422b5cf0 g_1422b5cf0 read 16
 *   0x1422b5d40 g_1422b5d40 read 16
 *   0x1422b5d50 g_1422b5d50 read 16
 * interface:
 *   signature: void sub_1404159f0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b85f78; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x15c_16, f0x162_16, f0x168_16, f0x16c_64, f0x174_64, f0x17c_16, f0x180_16, f0x184_64, f0x18c_32, f0x192_16, f0x198_16, f0x19c_64, f0x1a4_64, f0x1ac_64, f0x1b4_32, … (17 in all) */

// 0x1404159f0 sub_1404159f0 (246 bytes)
// likely: that there is no result (heuristic)
void sub_1404159f0(void)
{
    struct class_141b85f78 *v1;

    v1 = (struct class_141b85f78 *)sub_14038f5c0(448) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141b85f78;
    v1->f0x28_64 = (uint64_t)&g_141b85e68;
    v1->f0x15c_16 = 0;
    v1->f0x162_16 = 0;
    v1->f0x168_16 = 0;
    v1->f0x16c_64 = 0;
    v1->f0x174_64 = 0;
    v1->f0x17c_16 = 0;
    v1->f0x180_16 = 0;
    v1->f0x184_64 = 0;
    v1->f0x18c_32 = 0;
    v1->f0x192_16 = 0;
    v1->f0x198_16 = 0;
    v1->f0x19c_64 = 0;
    v1->f0x1a4_64 = 0;
    v1->f0x1ac_64 = 0;
    v1->f0x1b4_32 = 0;
    v1->f0x1b8_16 = 0;
    *(uint128_u *)((void *)v1 + 280) = *(uint128_u *)&g_1422b5ce0;
    *(uint128_u *)((void *)v1 + 296) = *(uint128_u *)&g_1422b5cf0;
    *(uint128_u *)((void *)v1 + 312) = *(uint128_u *)&g_1422b5d40;
    *(uint128_u *)((void *)v1 + 328) = *(uint128_u *)&g_1422b5d50;
    return;
}
