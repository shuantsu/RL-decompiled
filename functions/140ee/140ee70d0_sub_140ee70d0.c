/* sub_140ee70d0 @ 0x140ee70d0
 * 835 bytes, 52 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee70ed sub_140f52c10
 *   0x140ee70f7 sub_1403378d0
 *   0x140ee70ff sub_140f002b0
 *   0x140ee711e sub_1403a9c70
 *   0x140ee712f (indirect)
 *   0x140ee7142 class_141ef04f0::~class_141ef04f0 (deleting)
 *   0x140ee7227 memmove (import)
 *   0x140ee7246 sub_1402d7bd0
 *   0x140ee7275 sub_140324c10
 *   0x140ee72a3 sub_140f366a0
 *   0x140ee72b6 sub_1405d8450
 *   0x140ee72c2 sub_1403b2ec0
 *   0x140ee7369 memmove (import)
 *   0x140ee73aa (indirect)
 *   0x140ee73b3 sub_140f52c10
 *   0x140ee73bd sub_1403378d0
 *   0x140ee73c5 sub_140f002b0
 *   0x140ee73ec sub_140324c10
 * structure: 31 ifs, 0 switches, 5 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515680 g_142515680 read|write 8
 *   0x142515690 g_142515690 read|write 8
 *   0x142516860 g_142516860 read|write|arg 8
 *   0x142516868 g_142516868 read|write 8
 *   0x142516870 g_142516870 read|write 8
 *   0x142516878 g_142516878 read|write 4
 *   0x14251687c g_14251687c read|write 4
 *   0x142517260 g_142517260 read 8
 *   0x142517268 g_142517268 read|write 4
 *   0x142517428 g_142517428 read 8
 * interface:
 *   signature: void sub_140ee70d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee70d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee70d0_32) == 8, "");

struct class_141ef04f0; /* likely: a class, its layout is in types.h */

struct s_140ee70d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ee70d0_34 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee70d0_33) == 28, "");

struct s_140ee70d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee70d0_34) == 10, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee70d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee70d0_35) == 128, "");

// 0x140ee70d0 sub_140ee70d0 (835 bytes)
// likely: that there is no result (heuristic)
void sub_140ee70d0(void)
{
    struct s_140ee70d0_32 *v1;
    uint64_t v2, v6, v10, v14, v15, v18, v19, v26, v36;
    struct class_141ef04f0 *v3;
    int32_t v4, v5, v9, v20, v23, v24, v27, v29, v32, v34;
    void *v7, *v11, *v28;
    struct s_140ee70d0_33 *v8;
    uint16_t v12, v16;
    struct s_140ee70d0_34 *v13, *v17;
    uint32_t v21, v22, v31, v33;
    struct s_1405d8450_0 *v25;
    int64_t v30;
    struct s_140ee70d0_35 *v35;

    if (*(uint64_u *)&g_142515680 != 0) {
        sub_1403378d0(sub_140f52c10(), 0);
        v1 = (struct s_140ee70d0_32 *)sub_140f002b0();
        v2 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_142517428, 0), 0, 0) /* likely */;
        v3 = *(ptr_u *)&g_142515680;
        if (v3 != NULL) {
            class_141ef04f0__deleting_dtor(v3, 1);
        }
        v4 = *(uint32_u *)&g_142516878;
        v5 = v4 - 1;
        *(uint64_u *)&g_142515680 = 0;
        *(uint64_u *)&g_142516860 = 0;
        if (v5 >= 0) {
            v6 = (int64_t)v5 * 76;
            v7 = *(ptr_u *)&g_142516870;
            v8 = NULL;
            v9 = v5;
            v10 = (int64_t)v4 * 76;
            do {
                v11 = v7 + v6;
                v12 = *(uint16_u *)(v11 + 28);
                if (v12 != 0) {
                    if (v8 == NULL) goto L_140ee720c;
                    v13 = (struct s_140ee70d0_34 *)v8->f0x10_64;
                    v14 = ((int64_t)(int32_t)v8->f0x18_32 << 4) + (uint64_t)v13;
                    while ((uint64_t)v13 != v14) {
                        if (v13->f0x8_16 == v12) {
                            v15 = v13->f0x0_64;
                            goto L_b11;
                        }
                        v13 = (void *)v13 + 16;
                    }
                    v15 = 0;
                L_b11:
                    if (v15 == 0) goto L_140ee720c;
                }
                v16 = *(uint16_u *)(v11 + 56);
                if (v16 == 0) goto continue_b27;
                if (v8 != NULL) {
                    v17 = (struct s_140ee70d0_34 *)v8->f0x10_64;
                    v18 = ((int64_t)(int32_t)v8->f0x18_32 << 4) + (uint64_t)v17;
                    while ((uint64_t)v17 != v18) {
                        if (v17->f0x8_16 == v16) {
                            v19 = v17->f0x0_64;
                            goto L_b19;
                        }
                        v17 = (void *)v17 + 16;
                    }
                    v19 = 0;
                L_b19:
                    if (v19 != 0) goto continue_b27;
                }
            L_140ee720c:
                v20 = ~v9 + *(uint32_u *)&g_142516878;
                if (v20 != 0) {
                    memmove(v11, v7 + v10, (int64_t)v20 * 76, v7) /* likely */;
                }
                v21 = *(uint32_u *)&g_14251687c;
                v22 = *(uint32_u *)&g_142516878 - 1;
                *(uint32_u *)&g_142516878 = v22;
                v23 = (uint32_t)sub_1402d7bd0(v22, v21, 76);
                v7 = *(ptr_u *)&g_142516870;
                if ((uint32_t)v23 != *(uint32_u *)&g_14251687c) {
                    *(uint32_u *)&g_14251687c = v23;
                    if (v7 != NULL || v23 >= 1) {
                        v7 = (void *)sub_140324c10(v7, (uint32_t)(v23 * 76), 8) /* likely */;
                        *(ptr_u *)&g_142516870 = v7;
                    }
                }
                v8 = *(ptr_u *)&g_142516860;
            continue_b27:
                v24 = v9 - 1;
                v6 = v6 - 76;
                v9 = v24;
                v10 = v10 - 76;
            } while (v9 > -1);
        }
        sub_140f366a0(&g_142516860);
        v25 = *(ptr_u *)&g_142516868;
        if (v25 != NULL) {
            sub_1405d8450(v25, 0) /* likely */;
            sub_1403b2ec0(*(uint64_u *)&g_142516868);
            *(uint64_u *)&g_142516868 = 0;
        }
    }
    v26 = *(uint64_u *)&g_142515690;
    if (v26 == 0) {
        return;
    }
    v27 = *(uint32_u *)&g_142517268;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_142517260;
        v29 = 0;
        v30 = 0;
        v31 = *(uint64_u *)v28 != v26;
        v32 = 0;
        do {
            v30 = v30 + 1;
            v33 = v29 + 1;
            if (v30 < v27) {
                while (v31 == (*(uint64_u *)(v28 + (v30 << 3)) != v26)) {
                    v33 = v33 + 1;
                    v30 = v30 + 1;
                    if (v30 >= v27) break;
                }
            }
            v34 = v33 - v29;
            if (v31 == 0) goto continue_b41;
            if (v32 != v29) {
                memmove(v28 + ((int64_t)v32 << 3), v28 + ((int64_t)v29 << 3), (int64_t)v34 << 3, v28) /* likely */;
                v28 = *(ptr_u *)&g_142517260;
                v26 = *(uint64_u *)&g_142515690;
            }
            v32 = v32 + v34;
        continue_b41:
            v29 = v33;
            v31 = v31 ^ 1;
        } while (v30 < v27);
        *(uint32_u *)&g_142517268 = v32;
    }
    if (v26 != 0) {
        VCALL(v26, 0)(v26, 1) /* likely */;
    }
    *(uint64_u *)&g_142515690 = 0;
    sub_1403378d0(sub_140f52c10(), 0);
    v35 = (struct s_140ee70d0_35 *)sub_140f002b0();
    v35->f0x78_32 = 0;
    if (v35->f0x7c_32 != 0) {
        v35->f0x7c_32 = 0;
        v36 = v35->f0x70_64;
        if (v36 != 0) {
            v35->f0x70_64 = sub_140324c10(v36, 0, 8) /* likely */;
        }
    }
    return;
}
