/* sub_140447e80 @ 0x140447e80
 * 334 bytes, 24 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140447ecf sub_140536fc0
 *   0x140447f0d sub_14044c6d0
 *   0x140447f62 sub_140324c10
 *   0x140447f80 sub_14038f5c0
 *   0x140447fa1 sub_14054aae0
 * tail calls:
 *   sub_140557810
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_140447e80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32, f0x31c_32, f0x330_64 */

struct s_140536fc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14044c6d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140447e80 sub_140447e80 (334 bytes)
// likely: that there is no result (heuristic)
void sub_140447e80(struct class_141b900a8 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v8, v10, v13;
    int32_t v3, v6, v7, v9, v12;
    struct s_140536fc0_0 *v5;
    struct s_14044c6d0_0 *v11;
    void *v14;

    if ((int32_t)a1->f0x318_32 < 1) {
        v1 = *(uint32_u *)&g_1423b8e00;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x310_64 + v2;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                sub_140536fc0(v5, a1);
                *(uint64_u *)v4 = 0;
            }
            v6 = a1->f0x318_32;
            v7 = v3 + 1;
            v2 = v2 + 16;
            v3 = v7;
        } while (v3 < v6);
        v1 = *(uint32_u *)&g_1423b8e00;
        if (v6 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = a1->f0x310_64 + v8 + 8;
                v11 = *(ptr_u *)v10;
                if (v11 != NULL) {
                    sub_14044c6d0(v11);
                    *(uint64_u *)v10 = 0;
                }
                v12 = v9 + 1;
                v8 = v8 + 16;
                v9 = v12;
            } while (v9 < (int32_t)a1->f0x318_32);
        }
    }
    a1->f0x318_32 = 0;
    if (a1->f0x31c_32 != 0) {
        a1->f0x31c_32 = 0;
        v13 = a1->f0x310_64;
        if (v13 != 0) {
            a1->f0x310_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    v14 = (void *)a1->f0x330_64;
    if (v14 == NULL) {
        v14 = (void *)sub_14038f5c0(4) /* likely */;
        if (v14 != NULL) {
            *(uint32_u *)v14 = 0;
        }
        a1->f0x330_64 = (uint64_t)v14;
    }
    sub_14054aae0(v14);
    if (v1 == 0) {
        return;
    }
    sub_140557810(a1->f0x330_64, 0); return;
}
