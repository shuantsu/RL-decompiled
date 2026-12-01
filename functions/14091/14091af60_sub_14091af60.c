/* sub_14091af60 @ 0x14091af60
 * 490 bytes, 26 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091afd8 sub_1402d7bd0
 *   0x14091b000 sub_140324c10
 *   0x14091b05c sub_140324c10
 *   0x14091b094 sub_140324c10
 *   0x14091b0cb sub_140324c10
 *   0x14091b0f5 sub_1402dae00
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425000a0 g_1425000a0 read|write 8
 *   0x1425000a8 g_1425000a8 read|write 4
 *   0x1425000ac g_1425000ac read|write 4
 * interface:
 *   signature: void sub_14091af60(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x268_32, f0x26c_32, f0x270_64, f0x278_32, f0x27c_32, f0x390_64, f0x398_32, f0x39c_32, f0x3b8_32, f0x3bc_32, f0x3c0_64, f0x3d0_64, f0x3d8_32 */

// 0x14091af60 sub_14091af60 (490 bytes)
// likely: that there is no result (heuristic)
void sub_14091af60(struct class_141ce1b48 *a1)
{
    uint64_t v1, v6, v8, v10, v11, v12, v16;
    int32_t v2, v3, v4, v5, v9, v13, v14, v15, v17, v18;
    void *v7;

    if ((int32_t)a1->f0x268_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint32_u *)&g_1425000a8;
            v4 = *(uint32_u *)&g_1425000ac;
            v5 = v3 + 1;
            v6 = *(uint64_u *)(v1 + a1->f0x260_64);
            *(uint32_u *)&g_1425000a8 = v5;
            if (v5 <= v4) {
                v7 = *(ptr_u *)&g_1425000a0;
            } else {
                v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
                v7 = *(ptr_u *)&g_1425000a0;
                *(uint32_u *)&g_1425000ac = v8;
                if (v7 != NULL || (int32_t)v8 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1425000a0 = v7;
                }
            }
            v9 = v2 + 1;
            *(uint64_u *)(v7 + ((int64_t)v3 << 3)) = v6;
            v1 = v1 + 8;
            v2 = v9;
        } while (v2 < (int32_t)a1->f0x268_32);
    }
    a1->f0x268_32 = 0;
    if (a1->f0x26c_32 != 0) {
        a1->f0x26c_32 = 0;
        v10 = a1->f0x260_64;
        if (v10 != 0) {
            a1->f0x260_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    a1->f0x278_32 = 0;
    if (a1->f0x27c_32 != 0) {
        a1->f0x27c_32 = 0;
        v11 = a1->f0x270_64;
        if (v11 != 0) {
            a1->f0x270_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    a1->f0x398_32 = 0;
    if (a1->f0x39c_32 != 0) {
        a1->f0x39c_32 = 0;
        v12 = a1->f0x390_64;
        if (v12 != 0) {
            a1->f0x390_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    a1->f0x3c0_64 = 0;
    a1->f0x3b8_32 = 0;
    if (a1->f0x3bc_32 != 0) {
        a1->f0x3bc_32 = 0;
        sub_1402dae00((void *)a1 + 928, 0);
    }
    v13 = a1->f0x3d8_32;
    if (v13 != 0 && v13 >= 1) {
        v14 = v13;
        v15 = 0;
        do {
            v16 = a1->f0x3d0_64;
            v17 = v15 + 1;
            *(uint32_u *)(((v16 == 0 ? (uint64_t)a1 + 968 : 0) | v16) + ((((int64_t)v14 - 1) & v15) << 2)) = 0xffffffff;
            v18 = a1->f0x3d8_32;
            v14 = v18;
            v15 = v17;
        } while (v15 < v14);
    }
    return;
}
