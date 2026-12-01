/* sub_140e69f80 @ 0x140e69f80
 * 68 bytes, 7 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140e1a850
 *   sub_140e55090
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140e69f80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb7720; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_64, f0x2b0_32 */

// 0x140e69f80 sub_140e69f80 (68 bytes)
// likely: that there is no result (heuristic)
void sub_140e69f80(struct class_141eb7720 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x2a8_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x2b0_32 << 3);
    if (v1 >= v2) {
        sub_140e1a850(a1, a2); return;
    }
    v3 = (void *)v1;
    while (*(uint64_u *)v3 != a2) {
        v3 = v3 + 8;
        if ((uint64_t)v3 >= v2) {
            sub_140e1a850(a1, a2); return;
        }
    }
    if ((uint32_t)(((uint64_t)v3 - v1) >> 3) != -1) {
        sub_140e55090(a1, a2); return;
    }
    sub_140e1a850(a1, a2); return;
}
