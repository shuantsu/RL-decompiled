/* sub_140415880 @ 0x140415880
 * 353 bytes, 5 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be690
 * calls:
 *   0x14041588b sub_14038f5c0
 *   0x1404158a4 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85d78 g_141b85d78 stored
 *   0x141b85de8 g_141b85de8 stored
 *   0x1422b5d00 g_1422b5d00 read 16
 *   0x1422b5d10 g_1422b5d10 read 16
 *   0x1422b5d20 g_1422b5d20 read 16
 *   0x1422b5d30 g_1422b5d30 read 16
 *   0x1422b5ec0 g_1422b5ec0 addr
 * interface:
 *   signature: void sub_140415880()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b85d78; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x25c_16, f0x262_16, f0x268_16, f0x26c_64, f0x274_64, f0x27c_16, f0x280_16, f0x284_64, f0x28c_32, f0x292_16, f0x298_16, f0x29c_64, f0x2a4_64, f0x2ac_64, f0x2b4_32, … (17 in all) */

// 0x140415880 sub_140415880 (353 bytes)
// likely: that there is no result (heuristic)
void sub_140415880(void)
{
    struct class_141b85d78 *v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = (struct class_141b85d78 *)sub_14038f5c0(704) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141b85d78;
    v1->f0x28_64 = (uint64_t)&g_141b85de8;
    v1->f0x25c_16 = 0;
    v1->f0x262_16 = 0;
    v1->f0x268_16 = 0;
    v1->f0x26c_64 = 0;
    v1->f0x274_64 = 0;
    v1->f0x27c_16 = 0;
    v1->f0x280_16 = 0;
    v1->f0x284_64 = 0;
    v1->f0x28c_32 = 0;
    v1->f0x292_16 = 0;
    v1->f0x298_16 = 0;
    v1->f0x29c_64 = 0;
    v1->f0x2a4_64 = 0;
    v1->f0x2ac_64 = 0;
    v1->f0x2b4_32 = 0;
    v1->f0x2b8_16 = 0;
    *(uint128_u *)((void *)v1 + 280) = *(uint128_u *)&g_1422b5d00;
    *(uint128_u *)((void *)v1 + 296) = *(uint128_u *)&g_1422b5d10;
    *(uint128_u *)((void *)v1 + 312) = *(uint128_u *)&g_1422b5d20;
    *(uint128_u *)((void *)v1 + 328) = *(uint128_u *)&g_1422b5d30;
    v2 = (void *)&g_1422b5ec0;
    v3 = (void *)v1 + 344;
    v4 = 2;
    do {
        *(uint128_u *)v3 = *(uint128_u *)v2;
        *(uint128_u *)(v3 + 16) = *(uint128_u *)(v2 + 16);
        *(uint128_u *)(v3 + 32) = *(uint128_u *)(v2 + 32);
        *(uint128_u *)(v3 + 48) = *(uint128_u *)(v2 + 48);
        *(uint128_u *)(v3 + 64) = *(uint128_u *)(v2 + 64);
        *(uint128_u *)(v3 + 80) = *(uint128_u *)(v2 + 80);
        *(uint128_u *)(v3 + 96) = *(uint128_u *)(v2 + 96);
        *(uint128_u *)(v3 + 112) = *(uint128_u *)(v2 + 112);
        v2 = v2 + 128;
        v3 = v3 + 128;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
