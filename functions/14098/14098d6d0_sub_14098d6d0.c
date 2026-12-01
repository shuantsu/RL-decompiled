/* sub_14098d6d0 @ 0x14098d6d0
 * 317 bytes, 19 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098d73d sub_1402d7bd0
 *   0x14098d765 sub_140324c10
 *   0x14098d7c1 sub_140324c10
 *   0x14098d7f9 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500020 g_142500020 read|write 8
 *   0x142500028 g_142500028 read|write 4
 *   0x14250002c g_14250002c read|write 4
 * interface:
 *   signature: void sub_14098d6d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x120_64, f0x128_32, f0x12c_32, f0x130_64, f0x138_32, f0x13c_32 */

// 0x14098d6d0 sub_14098d6d0 (317 bytes)
// likely: that there is no result (heuristic)
void sub_14098d6d0(struct class_141c7a0e0 *a1)
{
    uint64_t v1, v3, v8, v10, v11;
    int32_t v2, v4, v5, v6, v9;
    void *v7;

    if ((int32_t)a1->f0x128_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint64_u *)(v1 + a1->f0x120_64);
            if (v3 == 0) goto continue_b9;
            v4 = *(uint32_u *)&g_142500028;
            v5 = *(uint32_u *)&g_14250002c;
            v6 = v4 + 1;
            *(uint32_u *)&g_142500028 = v6;
            if (v6 <= v5) {
                v7 = *(ptr_u *)&g_142500020;
            } else {
                v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
                v7 = *(ptr_u *)&g_142500020;
                *(uint32_u *)&g_14250002c = v8;
                if (v7 != NULL || (int32_t)v8 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 3), 8) /* likely */;
                    *(ptr_u *)&g_142500020 = v7;
                }
            }
            *(uint64_u *)(v7 + ((int64_t)v4 << 3)) = v3;
        continue_b9:
            v9 = v2 + 1;
            v1 = v1 + 8;
            v2 = v9;
        } while (v2 < (int32_t)a1->f0x128_32);
    }
    a1->f0x128_32 = 0;
    if (a1->f0x12c_32 != 0) {
        a1->f0x12c_32 = 0;
        v10 = a1->f0x120_64;
        if (v10 != 0) {
            a1->f0x120_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    a1->f0x138_32 = 0;
    if (a1->f0x13c_32 != 0) {
        a1->f0x13c_32 = 0;
        v11 = a1->f0x130_64;
        if (v11 != 0) {
            a1->f0x130_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    return;
}
