/* sub_1417d6e20 @ 0x1417d6e20
 * 141 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d6e55 (indirect)
 *   0x1417d6e75 free (import)
 *   0x1417d6e91 free (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d6e20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfa1e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_64, f0x30_64 */

// 0x1417d6e20 sub_1417d6e20 (141 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d6e20(struct class_141cfa1e0 *a1)
{
    int64_t v1, v4;
    uint64_t v2, v5, v6;
    void *v3;

    v1 = a1->f0x28_64 - a1->f0x20_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        do {
            v3 = *(ptr_u *)(a1->f0x28_64 - 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
            a1->f0x28_64 = a1->f0x28_64 - 8;
            v4 = a1->f0x28_64 - a1->f0x20_64;
        } while ((uint32_t)((uint64_t)v4 >> 3) != 0);
        v2 = v4 >> 3;
    }
    v5 = a1->f0x20_64;
    if (v5 != 0) {
        v2 = free(v5) /* likely */;
    }
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    v6 = (uint64_t)a1->vt;
    if (v6 != 0) {
        v2 = free(v6) /* likely */;
    }
    a1->vt = (void *)0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return v2;
}
