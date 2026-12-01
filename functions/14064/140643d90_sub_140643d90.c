/* sub_140643d90 @ 0x140643d90
 * 925 bytes, 48 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140643e01 sub_140324c10
 *   0x140643e2b tanf (import)
 *   0x140643ea0 sub_140630450
 *   0x140643ec7 sub_1406bcf00
 *   0x140643efb (indirect)
 *   0x140643f9f sub_140630260
 *   0x140643fff sub_140630260
 *   0x140644092 memcpy (import)
 *   0x1406440b7 sub_1402d7bd0
 *   0x1406440e5 sub_140324c10
 * structure: 26 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141c4a738 g_141c4a738 arg
 *   0x1424fb520 g_1424fb520 read|write|arg 8
 *   0x1424fb528 g_1424fb528 write 4
 *   0x1424fb52c g_1424fb52c read|write 4
 *   0x1424fb530 g_1424fb530 read 8
 *   0x1424fb538 g_1424fb538 read 4
 *   0x1424fb540 g_1424fb540 read|write 8
 *   0x1424fb548 g_1424fb548 read|write 4
 *   0x1424fb54c g_1424fb54c read|write 4
 *   0x1424fb550 g_1424fb550 read 8
 *   0x1424fb558 g_1424fb558 read 4,8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142511828 g_142511828 read 8
 * interface:
 *   signature: void sub_140643d90(i64 a0@rcx (unused), f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_140643d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643d90_32) == 20, "");

// 0x140643d90 sub_140643d90 (925 bytes)
// likely: that there is no result (heuristic)
void sub_140643d90(struct class_141c4b790 *a1, float a2)
{
    int32_t v1, v2, v6, v12, v14, v18, v20, v23, v26, v28, v31, v33, v39, v40, v42, v46, v48;
    uint32_t v3, v17, v25, v30, v36, v38, v41, v44, v45;
    uint64_t v4, v5, v11, v22, v27, v32, v34, v37, v43, v47;
    uint128_t v7, v8, v15;
    struct s_140643d90_32 *v9, *v10;
    void *v13, *v16, *v19, *v21, *v24, *v29;
    float v35;

    v1 = *(uint64_u *)&g_1424fb558;
    v2 = *(uint32_u *)&g_1424fb538 + v1 + *(uint32_u *)&g_1424fb548;
    v3 = *(uint32_u *)&g_1424fb52c;
    *(uint32_u *)&g_1424fb528 = 0;
    if (v3 != (uint32_t)v2) {
        v4 = *(uint64_u *)&g_1424fb520;
        *(uint32_u *)&g_1424fb52c = v2;
        if (v4 != 0 || v2 >= 1) {
            v5 = sub_140324c10(v4, (uint32_t)(v2 << 5), 8) /* likely */;
            v1 = *(uint64_u *)&g_1424fb558;
            *(uint64_u *)&g_1424fb520 = v5;
        }
    }
    v6 = *(uint32_u *)&g_1424fb538;
    v7 = insert128(0x44a00000, as_u32(1280.0f / as_f32((uint32_t)tanf(0.69813174f) /* likely */)), 0, 32);
    if (v6 < 1) {
        if (*(int32_u *)&g_1424fb548 < 1) {
            v8 = 0x44a00000;
        } else {
            v9 = *(ptr_u *)&g_1424fb540;
            v7 = v9->f0x10_32;
            v8 = v9->f0xc_32;
        }
    } else {
        v10 = *(ptr_u *)&g_1424fb530;
        v7 = v10->f0x10_32;
        v8 = v10->f0xc_32;
    }
    if (v1 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = (void *)(*(uint64_u *)&g_1424fb550 + v11);
            sub_140630450(a1, v13, v8, v7, *(uint32_u *)(v13 + 12), *(uint32_u *)(v13 + 20), *(uint32_u *)(v13 + 16));
            v14 = v12 + 1;
            v11 = v11 + 24;
            v12 = v14;
        } while (v12 < *(int32_u *)&g_1424fb558);
    }
    if (*(uint64_u *)&g_1424fb810 == 0) {
        v15 = 0x3f800000;
    } else if ((uint32_t)sub_1406bcf00() == 0 || v6 < 2) {
        v15 = 0x3f800000;
    } else {
        v15 = 0x3f400000;
    }
    v16 = *(ptr_u *)&g_142511828;
    if (v16 == NULL) {
        v17 = 0;
    } else if ((uint32_t)VCALL(v16, 8)(v16, &g_141c4a738) /* likely */ == 0) {
        v17 = 0;
    } else {
        v18 = 0;
        v19 = (void *)(*(uint64_u *)&g_1424fb540 + 28);
        for (;;) {
            if (v18 >= *(int32_u *)&g_1424fb548) {
                v20 = 0;
                v21 = (void *)(*(uint64_u *)&g_1424fb530 + 28);
                for (;;) {
                    if (v20 >= *(int32_u *)&g_1424fb538) {
                        v17 = 0;
                        goto break_b27;
                    }
                    if (*(uint32_u *)v21 != 0) break;
                    v20 = v20 + 1;
                    v21 = v21 + 32;
                }
            } else if (*(uint32_u *)v19 == 0) goto continue_140643f1e;
            v17 = 1;
            break;
        continue_140643f1e:
            v18 = v18 + 1;
            v19 = v19 + 32;
        }
    }
break_b27:
    if (*(int32_u *)&g_1424fb548 >= 1) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = (void *)(*(uint64_u *)&g_1424fb540 + v22);
            v25 = *(uint32_u *)(v24 + 28);
            if (v17 == v25) {
                sub_140630260(&g_1424fb520, v24, insert128(v15, as_u32(as_f32((uint32_t)v15) * *(float_u *)(v24 + 12)), 0, 32), *(uint32_u *)(v24 + 16), *(uint32_u *)(v24 + 20), v25, *(uint32_u *)(v24 + 24));
            }
            v26 = v23 + 1;
            v22 = v22 + 32;
            v23 = v26;
        } while (v23 < *(int32_u *)&g_1424fb548);
    }
    if (*(int32_u *)&g_1424fb538 >= 1) {
        v27 = 0;
        v28 = 0;
        do {
            v29 = (void *)(*(uint64_u *)&g_1424fb530 + v27);
            v30 = *(uint32_u *)(v29 + 28);
            if (v17 == v30) {
                sub_140630260(&g_1424fb520, v29, insert128(v15, as_u32(as_f32((uint32_t)v15) * *(float_u *)(v29 + 12)), 0, 32), *(uint32_u *)(v29 + 16), *(uint32_u *)(v29 + 20), v30, *(uint32_u *)(v29 + 24));
            }
            v31 = v28 + 1;
            v27 = v27 + 32;
            v28 = v31;
        } while (v28 < *(int32_u *)&g_1424fb538);
    }
    if (*(int32_u *)&g_1424fb548 < 1) {
        return;
    }
    v32 = 0;
    v33 = 0;
    do {
        v34 = v32 + *(uint64_u *)&g_1424fb540 + 24;
        v35 = *(float_u *)v34 - a2;
        *(float_u *)v34 = v35;
        if (!(0.0f >= v35)) goto continue_b46;
        v36 = *(uint32_u *)&g_1424fb548;
        v37 = v32 - 32;
        v38 = v33 - 1;
        v39 = v36 - v33 - 1;
        v40 = v39 > 0 ? 1 : v39;
        if (v40 == 0) {
            v41 = v36;
        } else {
            v42 = v36 - v40;
            v43 = *(uint64_u *)&g_1424fb540;
            memcpy(v32 + v43, ((int64_t)v42 << 5) + v43, (int64_t)v40 << 5, (uint32_t)v42) /* likely */;
            v41 = *(uint32_u *)&g_1424fb548;
        }
        v44 = *(uint32_u *)&g_1424fb54c;
        v45 = v41 - 1;
        *(uint32_u *)&g_1424fb548 = v45;
        v46 = (uint32_t)sub_1402d7bd0(v45, v44, 32);
        if ((uint32_t)v46 == *(uint32_u *)&g_1424fb54c) {
            v33 = v38;
            v32 = v37;
            goto continue_b46;
        }
        v47 = *(uint64_u *)&g_1424fb540;
        *(uint32_u *)&g_1424fb54c = v46;
        if (v47 != 0 || v46 >= 1) {
            *(uint64_u *)&g_1424fb540 = sub_140324c10(v47, (uint32_t)(v46 << 5), 8) /* likely */;
            v33 = v38;
            v32 = v37;
        } else {
            v33 = v38;
            v32 = v37;
        }
    continue_b46:
        v48 = v33 + 1;
        v32 = v32 + 32;
        v33 = v48;
    } while (v33 < *(int32_u *)&g_1424fb548);
    return;
}
