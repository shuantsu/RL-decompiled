/* sub_1416b1d90 @ 0x1416b1d90
 * 200 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b1de2 (indirect)
 *   0x1416b1dfa (indirect)
 *   0x1416b1e40 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416b1d90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x90_64, f0x158_64, f0x160_64 */

// 0x1416b1d90 sub_1416b1d90 (200 bytes)
// likely: that there is no result (heuristic)
void sub_1416b1d90(struct class_14205a5d0 *a1)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v6, v9;
    void *v3, *v5, *v8;

    if (a1->f0x160_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)&g_14251f348;
            v4 = v1 * 24;
            VCALL(v3, 12)(v3, *(uint64_u *)(a1->f0x158_64 + v4 + 8)) /* likely */;
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, *(uint64_u *)(a1->f0x158_64 + v4)) /* likely */;
            v1 = v2 + 1;
            v2 = v1;
        } while (v1 < a1->f0x160_64);
    }
    if (a1->f0x80_32 == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = *(uint64_u *)(((uint64_t)v6 << 5) + a1->f0x90_64);
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v7) /* likely */;
        }
        v9 = v6 + 1;
        v6 = v9;
    } while (v6 < a1->f0x80_32);
    return;
}
