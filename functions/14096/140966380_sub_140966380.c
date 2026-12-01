/* sub_140966380 @ 0x140966380
 * 710 bytes, 38 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409663ba sub_1402d35a0
 *   0x1409663f4 sub_140324c10
 *   0x140966480 sub_1402d7bd0
 *   0x1409664ab sub_140324c10
 *   0x1409664f1 sub_1402d7bd0
 *   0x14096651e sub_140324c10
 *   0x140966549 (indirect)
 *   0x14096656e free (import)
 *   0x14096658e sub_1417096b8
 *   0x1409665fb sub_140324c10
 *   0x140966632 sub_140324c10
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500010 g_142500010 read|write 8
 *   0x142500018 g_142500018 read|write 4
 *   0x14250001c g_14250001c read|write 4
 *   0x142500040 g_142500040 read|write 8
 *   0x142500048 g_142500048 read|write 4
 *   0x14250004c g_14250004c read|write 4
 * interface:
 *   signature: void sub_140966380(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf3d78; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_32, f0xec_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x110_64, f0x118_32, f0x11c_32 */

struct s_140966380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966380_32) == 144, "");

struct s_140966380_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966380_33) == 144, "");

// 0x140966380 sub_140966380 (710 bytes)
// likely: that there is no result (heuristic)
void sub_140966380(struct class_141cf3d78 *a1)
{
    int32_t v1, v6, v11, v12, v13, v16, v17, v18, v20, v22;
    uint64_t v2, v3, v4, v5, v15, v23, v24;
    struct s_140966380_32 *v7;
    void *v8, *v14, *v19;
    uint32_t v9, v21;
    struct s_140966380_33 *v10;

    v1 = a1->f0x118_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = (uint32_t)v1;
        do {
            sub_1402d35a0(a1->f0x110_64 + v2);
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x118_32 = 0;
    if (a1->f0x11c_32 != 0) {
        a1->f0x11c_32 = 0;
        v4 = a1->f0x110_64;
        if (v4 != 0) {
            a1->f0x110_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0xe8_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + a1->f0xe0_64);
            if (v7 == NULL) goto continue_b28;
            v8 = (void *)v7->f0x78_64;
            if ((uint32_t)((v7->f0x80_64 - (uint64_t)v8) >> 3) != 0) {
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v8 + ((uint64_t)v9 << 3));
                    if (v10->f0x48_64 != 0) {
                        v11 = *(uint32_u *)&g_142500048;
                        v12 = *(uint32_u *)&g_14250004c;
                        v13 = v11 + 1;
                        *(uint32_u *)&g_142500048 = v13;
                        if (v13 <= v12) {
                            v14 = *(ptr_u *)&g_142500040;
                        } else {
                            v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
                            v14 = *(ptr_u *)&g_142500040;
                            *(uint32_u *)&g_14250004c = v15;
                            if (v14 != NULL || (int32_t)v15 >= 1) {
                                v14 = (void *)sub_140324c10(v14, (uint32_t)(v15 << 3), 8) /* likely */;
                                *(ptr_u *)&g_142500040 = v14;
                            }
                        }
                        *(uint64_u *)(v14 + ((int64_t)v11 << 3)) = v10->f0x48_64;
                    }
                    if (v10->f0x8_32 != 5) goto continue_b24;
                    v16 = *(uint32_u *)&g_142500018;
                    v17 = *(uint32_u *)&g_14250001c;
                    v18 = v16 + 1;
                    *(uint32_u *)&g_142500018 = v18;
                    if (v18 <= v17) {
                        v19 = *(ptr_u *)&g_142500010;
                    } else {
                        v20 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
                        *(uint32_u *)&g_14250001c = v20;
                        v19 = *(ptr_u *)&g_142500010;
                        if (v19 != NULL || v20 >= 1) {
                            v19 = (void *)sub_140324c10(v19, (uint32_t)(v20 << 3), 8) /* likely */;
                            *(ptr_u *)&g_142500010 = v19;
                        }
                    }
                    *(uint64_u *)(v19 + ((int64_t)v16 << 3)) = v10->f0x88_64;
                continue_b24:
                    VCALL(v10, 0)(v10, 1) /* likely */;
                    v8 = (void *)v7->f0x78_64;
                    v21 = v9 + 1;
                    v9 = v21;
                } while (v9 < (uint32_t)((v7->f0x80_64 - (uint64_t)v8) >> 3));
            }
            if (v8 != NULL) {
                free(v8) /* likely */;
            }
            v7->f0x78_64 = 0;
            v7->f0x80_64 = 0;
            v7->f0x88_64 = 0;
            sub_14038f780();
            *(uint64_u *)(v5 + a1->f0xe0_64) = 0;
        continue_b28:
            v22 = v6 + 1;
            v5 = v5 + 8;
            v6 = v22;
        } while (v6 < (int32_t)a1->f0xe8_32);
    }
    a1->f0xe8_32 = 0;
    if (a1->f0xec_32 != 0) {
        a1->f0xec_32 = 0;
        v23 = a1->f0xe0_64;
        if (v23 != 0) {
            a1->f0xe0_64 = sub_140324c10(v23, 0, 8) /* likely */;
        }
    }
    a1->f0xf8_32 = 0;
    if (a1->f0xfc_32 != 0) {
        a1->f0xfc_32 = 0;
        v24 = a1->f0xf0_64;
        if (v24 != 0) {
            a1->f0xf0_64 = sub_140324c10(v24, 0, 8) /* likely */;
        }
    }
    return;
}
