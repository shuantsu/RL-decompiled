/* sub_140f23b20 @ 0x140f23b20
 * 215 bytes, 15 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f23b70 (indirect)
 *   0x140f23bc0 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f23b20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_32, f0x200_64, f0x208_32, f0x210_32 */

// 0x140f23b20 sub_140f23b20 (215 bytes)
// likely: that there is no result (heuristic)
void sub_140f23b20(struct class_141eb45c0 *a1)
{
    uint32_t v1;
    int32_t v2, v5, v6, v9;
    uint64_t v3, v7;
    void *v4, *v8;

    v1 = a1->f0x1b8_32 & 2;
    a1->f0x210_32 = 0;
    if ((int32_t)a1->f0x208_32 < 1) {
        a1->f0x210_32 = 0xffffffff;
        return;
    }
    if (v1 == 0) {
        v2 = 0;
        do {
            v3 = a1->f0x200_64 + ((int64_t)v2 << 4);
            if (*(uint64_u *)v3 == 0) {
                v4 = NULL;
            } else {
                v4 = *(ptr_u *)(v3 + 8);
            }
            VCALL(v4, 3)(v4) /* likely */;
            a1->f0x210_32 = a1->f0x210_32 + 1;
            v5 = a1->f0x210_32;
            v2 = v5;
        } while (v2 < (int32_t)a1->f0x208_32);
        a1->f0x210_32 = 0xffffffff;
        return;
    }
    v6 = 0;
    do {
        v7 = a1->f0x200_64 + ((int64_t)v6 << 4);
        if (*(uint64_u *)v7 == 0) {
            v8 = NULL;
        } else {
            v8 = *(ptr_u *)(v7 + 8);
        }
        VCALL(v8, 2)(v8) /* likely */;
        a1->f0x210_32 = a1->f0x210_32 + 1;
        v9 = a1->f0x210_32;
        v6 = v9;
    } while (v6 < (int32_t)a1->f0x208_32);
    a1->f0x210_32 = 0xffffffff;
    return;
}
