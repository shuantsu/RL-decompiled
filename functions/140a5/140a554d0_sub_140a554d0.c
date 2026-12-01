/* sub_140a554d0 @ 0x140a554d0
 * 368 bytes, 3 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8ac0
 * calls:
 *   0x140a554f1 sub_14038f5c0
 *   0x140a5550d class_141ba3ad8::class_141ba3ad8
 *   0x140a55557 sub_140437a00
 *   0x140a5557a sub_140567530
 *   0x140a5559c sub_140567530
 *   0x140a555b9 sub_1405674f0
 *   0x140a555d6 sub_1405674f0
 *   0x140a555f3 sub_1405674f0
 *   0x140a55610 sub_1405674f0
 *   0x140a55620 sub_1409ae9a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b94110 u"SceneColorTexture"
 *   0x141c09398 u"ScreenPositionScaleBias"
 *   0x141d27268 u"SceneDepthTexture"
 *   0x141d27290 u"MinZ_MaxZRatio"
 *   0x141d272b0 u"ScreenToLight"
 *   0x141d272d0 u"LightFunctionParameters"
 * globals:
 *   0x141d271f0 g_141d271f0 stored
 *   0x141d27258 g_141d27258 stored
 * interface:
 *   signature: void sub_140a554d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140a554d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a554d0_0) == 32, "");

struct class_141d271f0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x124_64, f0x12c_64, f0x134_64 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a554d0 sub_140a554d0 (368 bytes)
// likely: that there is no result (heuristic)
void sub_140a554d0(struct s_140a554d0_0 *a1)
{
    struct class_141d271f0 *v1;
    void *v2;

    v1 = (struct class_141d271f0 *)sub_14038f5c0(952) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141d271f0;
        v1->f0x28_64 = (uint64_t)&g_141d27258;
        v1->f0x11a_16 = 0;
        v1->f0x120_16 = 0;
        v1->f0x124_64 = 0;
        v1->f0x12c_64 = 0;
        v1->f0x134_64 = 0;
        v2 = (void *)v1 + 320;
        sub_140437a00(v2);
        sub_140567530((void *)v1 + 280, a1->f0x18_64, u"SceneColorTexture");
        sub_140567530((void *)v1 + 286, a1->f0x18_64, u"SceneDepthTexture");
        sub_1405674f0((void *)v1 + 292, a1->f0x18_64, u"MinZ_MaxZRatio");
        sub_1405674f0((void *)v1 + 298, a1->f0x18_64, u"ScreenPositionScaleBias");
        sub_1405674f0((void *)v1 + 304, a1->f0x18_64, u"ScreenToLight");
        sub_1405674f0((void *)v1 + 310, a1->f0x18_64, u"LightFunctionParameters");
        sub_1409ae9a0(v2, a1->f0x18_64);
    }
    return;
}
