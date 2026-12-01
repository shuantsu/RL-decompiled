/* sub_14078d540 @ 0x14078d540
 * 856 bytes, 54 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078d592 sub_1405b8080
 *   0x14078d59e sub_1405bb9b0
 *   0x14078d615 sub_1402d7bd0
 *   0x14078d637 sub_140324c10
 *   0x14078d66a sub_1405b79a0
 *   0x14078d676 sub_1405bb570
 *   0x14078d6e7 memmove (import)
 *   0x14078d6fb sub_1402d7bd0
 *   0x14078d72a sub_140324c10
 *   0x14078d79b sub_1402d7bd0
 *   0x14078d7c3 sub_140324c10
 *   0x14078d832 memmove (import)
 *   0x14078d84f sub_1402d7bd0
 *   0x14078d887 sub_140324c10
 * structure: 31 ifs, 0 switches, 5 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c90 g_1424f7c90 read|write 8
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c13d48 slot 2, class_141c19050 slot 2, class_141c19850 slot 2, class_141ed8fa8 slot 2
 * vtable slots:
 *   slot 2 of 0x141c144d8 vtable_141c144d8 [code]
 *   slot 2 of 0x141c197e0 vtable_141c197e0 [code]
 *   slot 2 of 0x141c19fe0 vtable_141c19fe0 [code]
 *   slot 2 of 0x141ed9738 vtable_141ed9738 [code]
 * interface:
 *   signature: void sub_14078d540(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078d540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d540_1) == 108, "");

struct class_141b8c788; /* likely: a class, its layout is in types.h */

struct s_14078d540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14078d540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d540_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14078d540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14078d540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d540_33) == 136, "");

struct s_14078d540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14078d540_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d540_34) == 88, "");

struct s_14078d540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14078d540_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d540_35) == 136, "");

// 0x14078d540 sub_14078d540 (856 bytes)
// likely: that there is no result (heuristic)
void sub_14078d540(struct class_141b8c788 *this, struct s_14078d540_1 *a2)
{
    uint64_t v1, v7, v10, v11, v15, v17, v18, v22, v23, v28, v31, v32, v36, v38, v39, v43, v44;
    int32_t v2, v9, v14, v19, v21, v30, v35, v40, v42, v45;
    struct s_14078d540_32 *v3;
    void *v4, *v6, *v8, *v12, *v16, *v20, *v25, *v27, *v29, *v33, *v37, *v41;
    struct s_14078d540_33 *v5;
    int64_t v13, v34;
    struct s_14078d540_34 *v24;
    struct s_14078d540_35 *v26;

    if ((int32_t)a2->f0x68_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a2->f0x60_64);
        if (v3 != NULL) {
            if (*(uint64_u *)&g_1424f7c90 == 0) {
                *(uint64_u *)&g_1424f7c90 = sub_1405b8080(u"Engine");
                sub_1405bb9b0();
            }
            v4 = *(ptr_u *)&g_1424f7c90;
            if (v4 != NULL) {
                v5 = (struct s_14078d540_33 *)v3->f0x50_64;
                if (v5 == NULL) goto L_b20;
                while (v5 != v4) {
                    v5 = (struct s_14078d540_33 *)v5->f0x80_64;
                    if (v5 == NULL) goto L_b20;
                }
            }
            v6 = (void *)this + 104;
            v7 = *(uint64_u *)v6;
            v8 = (void *)this + 112;
            v9 = *(uint32_u *)v8;
            v10 = (int64_t)v9 << 3;
            v11 = v7 + v10;
            v12 = (void *)v7;
            while ((uint64_t)v12 < v11) {
                if (*(uint64_u *)v12 != (uint64_t)v3) goto continue_14078d5f9;
                v13 = (uint64_t)v12 - v7;
                v14 = ~(uint32_t)((uint64_t)v13 >> 3) + v9;
                if (v14 != 0) {
                    v15 = *(uint64_u *)v6;
                    memmove(v15 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v13 >> 3) << 3), v15 + ((int64_t)(int32_t)((v13 >> 3) + 1) << 3), (int64_t)v14 << 3, v15) /* likely */;
                }
                *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
                v16 = (void *)this + 116;
                v17 = sub_1402d7bd0(*(uint32_u *)v8, *(uint32_u *)v16, 8);
                if ((uint32_t)v17 == *(uint32_u *)v16) goto L_b20;
                *(uint32_u *)v16 = v17;
                v18 = *(uint64_u *)v6;
                if (v18 == 0 && (int32_t)v17 < 1) goto L_b20;
                *(uint64_u *)v6 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                goto L_b20;
            continue_14078d5f9:
                v12 = v12 + 8;
            }
            v19 = v9 + 1;
            v20 = (void *)this + 116;
            v21 = *(uint32_u *)v20;
            *(uint32_u *)v8 = v19;
            if (v19 > v21) {
                v22 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v21, 8);
                *(uint32_u *)v20 = v22;
                v23 = *(uint64_u *)v6;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    *(uint64_u *)v6 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v10 + *(uint64_u *)v6) = v3;
        }
    L_b20:
        v24 = *(ptr_u *)(v1 + a2->f0x60_64);
        if (v24 == NULL) goto continue_b45;
        if (*(uint64_u *)&g_1424f7d70 == 0) {
            *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
            sub_1405bb570();
        }
        v25 = *(ptr_u *)&g_1424f7d70;
        if (v25 != NULL) {
            v26 = (struct s_14078d540_35 *)v24->f0x50_64;
            if (v26 == NULL) goto continue_b45;
            while (v26 != v25) {
                v26 = (struct s_14078d540_35 *)v26->f0x80_64;
                if (v26 == NULL) goto continue_b45;
            }
        }
        if ((uint64_t)v24 == (uint64_t)this - 904) goto continue_b45;
        v27 = (void *)this + 168;
        v28 = *(uint64_u *)v27;
        v29 = (void *)this + 176;
        v30 = *(uint32_u *)v29;
        v31 = (int64_t)v30 << 3;
        v32 = v28 + v31;
        v33 = (void *)v28;
        while ((uint64_t)v33 < v32) {
            if (*(uint64_u *)v33 != (uint64_t)v24) goto continue_14078d779;
            v34 = (uint64_t)v33 - v28;
            v35 = ~(uint32_t)((uint64_t)v34 >> 3) + v30;
            if (v35 != 0) {
                v36 = *(uint64_u *)v27;
                memmove(v36 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v34 >> 3) << 3), v36 + ((int64_t)(int32_t)((v34 >> 3) + 1) << 3), (int64_t)v35 << 3, v36) /* likely */;
            }
            *(uint32_u *)v29 = *(uint32_u *)v29 - 1;
            v37 = (void *)this + 180;
            v38 = sub_1402d7bd0(*(uint32_u *)v29, *(uint32_u *)v37, 8);
            if ((uint32_t)v38 == *(uint32_u *)v37) goto continue_b45;
            *(uint32_u *)v37 = v38;
            v39 = *(uint64_u *)v27;
            if (v39 == 0 && (int32_t)v38 < 1) goto continue_b45;
            *(uint64_u *)v27 = sub_140324c10(v39, (uint32_t)(v38 << 3), 8) /* likely */;
            goto continue_b45;
        continue_14078d779:
            v33 = v33 + 8;
        }
        v40 = v30 + 1;
        v41 = (void *)this + 180;
        v42 = *(uint32_u *)v41;
        *(uint32_u *)v29 = v40;
        if (v40 > v42) {
            v43 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v42, 8);
            *(uint32_u *)v41 = v43;
            v44 = *(uint64_u *)v27;
            if (v44 != 0 || (int32_t)v43 >= 1) {
                *(uint64_u *)v27 = sub_140324c10(v44, (uint32_t)(v43 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v31 + *(uint64_u *)v27) = v24;
    continue_b45:
        v45 = v2 + 1;
        v1 = v1 + 8;
        v2 = v45;
    } while (v2 < (int32_t)a2->f0x68_32);
    return;
}
