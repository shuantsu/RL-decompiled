/* sub_140613370 @ 0x140613370
 * 254 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406133a8 sub_1402d7bd0
 *   0x1406133d0 sub_140324c10
 *   0x140613422 sub_1402d7bd0
 *   0x140613452 sub_140324c10
 * tail calls:
 *   memset
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140613370(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c497e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x90_64, f0x98_32, f0x9c_32 */

// 0x140613370 sub_140613370 (254 bytes)
// likely: that there is no result (heuristic)
void sub_140613370(struct class_141c497e8 *a1)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v7, v8;
    uint32_t v6;

    v1 = a1->f0x98_32;
    v2 = a1->f0x70_32;
    if (v1 < v2) {
        v3 = a1->f0x9c_32;
        a1->f0x98_32 = v2;
        if (v2 > v3) {
            v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 4);
            a1->f0x9c_32 = v4;
            v5 = a1->f0x90_64;
            if (v5 != 0 || (int32_t)v4 >= 1) {
                a1->f0x90_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
            }
        }
        memset(a1->f0x90_64 + ((int64_t)v1 << 2), 0, (int64_t)(v2 - v1) << 2) /* likely */; return;
    }
    if (v1 <= v2) {
        return;
    }
    v6 = a1->f0x9c_32;
    a1->f0x98_32 = a1->f0x98_32 + (v2 - v1);
    v7 = sub_1402d7bd0(a1->f0x98_32, v6, 4);
    if ((uint32_t)v7 != a1->f0x9c_32) {
        a1->f0x9c_32 = v7;
        v8 = a1->f0x90_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x90_64 = sub_140324c10(v8, (uint32_t)(v7 << 2), 8) /* likely */;
        }
    }
    return;
}
