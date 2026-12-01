/* sub_14033a520 @ 0x14033a520
 * 177 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033a53d sub_1403ad9a0
 *   0x14033a549 sub_1403ae6f0
 *   0x14033a56b sub_1403ad9a0
 *   0x14033a577 sub_1403ae6f0
 *   0x14033a59a sub_14030ec60
 *   0x14033a5a3 sub_1403ab660
 *   0x14033a5b0 sub_14030ec60
 *   0x14033a5c0 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3a8 g_1423de3a8 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_14033a520()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x80_64, f0x1f0_64 */

// 0x14033a520 sub_14033a520 (177 bytes)
// likely: that there is no result (heuristic)
void sub_14033a520(void)
{
    void *v1, *v3;
    struct class_141b5e8a8 *v2;
    uint64_t v4;

    v1 = *(ptr_u *)&g_142471e78;
    if (v1 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(ptr_u *)&g_142471e78;
    }
    v2 = *(ptr_u *)&g_1423de3a8;
    if (v1 != NULL) {
        v3 = v1;
    } else {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v3 = *(ptr_u *)&g_142471e78;
    }
    v2->f0x80_64 = v3 == v2 ? 0 : (uint64_t)v3;
    v2->f0x1f0_64 = (uint64_t)v1;
    v2->f0x50_64 = sub_14030ec60();
    if ((uint32_t)sub_1403ab660() != 0) {
        v4 = v2->f0x50_64;
        if (v4 == sub_14030ec60()) {
            v2->vt->vf35(v2) /* likely */;
        }
    }
    return;
}
