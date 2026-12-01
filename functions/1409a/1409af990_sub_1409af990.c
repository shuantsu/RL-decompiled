/* sub_1409af990 @ 0x1409af990
 * 328 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409afa08 sub_1402d7bd0
 *   0x1409afa30 sub_140324c10
 *   0x1409afa8c sub_140324c10
 *   0x1409afac4 sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425000b0 g_1425000b0 read|write 8
 *   0x1425000b8 g_1425000b8 read|write 4
 *   0x1425000bc g_1425000bc read|write 4
 * interface:
 *   signature: void sub_1409af990(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0x430_64, f0x438_32, f0x43c_32, f0x440_64, f0x448_32, f0x44c_32 */

// 0x1409af990 sub_1409af990 (328 bytes)
// likely: that there is no result (heuristic)
void sub_1409af990(struct class_141ce1b48 *a1)
{
    uint64_t v1, v6, v8, v10, v11;
    int32_t v2, v3, v4, v5, v9;
    void *v7;

    if ((int32_t)a1->f0x438_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint32_u *)&g_1425000b8;
            v4 = *(uint32_u *)&g_1425000bc;
            v5 = v3 + 1;
            v6 = *(uint64_u *)(v1 + a1->f0x430_64);
            *(uint32_u *)&g_1425000b8 = v5;
            if (v5 <= v4) {
                v7 = *(ptr_u *)&g_1425000b0;
            } else {
                v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
                v7 = *(ptr_u *)&g_1425000b0;
                *(uint32_u *)&g_1425000bc = v8;
                if (v7 != NULL || (int32_t)v8 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1425000b0 = v7;
                }
            }
            v9 = v2 + 1;
            *(uint64_u *)(v7 + ((int64_t)v3 << 3)) = v6;
            v1 = v1 + 8;
            v2 = v9;
        } while (v2 < (int32_t)a1->f0x438_32);
    }
    a1->f0x438_32 = 0;
    if (a1->f0x43c_32 != 0) {
        a1->f0x43c_32 = 0;
        v10 = a1->f0x430_64;
        if (v10 != 0) {
            a1->f0x430_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    a1->f0x448_32 = 0;
    if (a1->f0x44c_32 != 0) {
        a1->f0x44c_32 = 0;
        v11 = a1->f0x440_64;
        if (v11 != 0) {
            a1->f0x440_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    return;
}
