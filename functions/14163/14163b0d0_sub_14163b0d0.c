/* sub_14163b0d0 @ 0x14163b0d0
 * 491 bytes, 21 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b14a strncmp (import)
 *   0x14163b160 sub_141375830
 *   0x14163b1ae sub_14163b0d0
 *   0x14163b1df sub_14163b6f0
 *   0x14163b1f4 (indirect)
 *   0x14163b22b (indirect)
 *   0x14163b235 sub_141650390
 *   0x14163b247 sub_141614430
 *   0x14163b257 sub_1416526b0
 *   0x14163b26a (indirect)
 *   0x14163b28c (indirect)
 *   0x14163b29b sub_14154f150
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a61c8 g_1423a61c8 read 8
 *   0x1423a61d0 g_1423a61d0 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14163b0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14163b0d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b0d0_1) == 16, "");

struct s_14163b0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b0d0_0) == 177, "");

struct s_14163b0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b0d0_32) == 36, "");

struct class_1420251b0; /* likely: a class, its layout is in types.h */

struct s_14163b0d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint64_t f0xc8_64; /* struct s_14163b0d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b0d0_33) == 208, "");

struct s_14163b0d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b0d0_34) == 144, "");

// 0x14163b0d0 sub_14163b0d0 (491 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14163b0d0(struct s_14163b0d0_0 *a1, struct s_14163b0d0_1 *a2, struct s_14163fa10_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12;
    int64_t v7;
    struct s_14163b0d0_32 *v13;
    uint32_t v14, v17, v19;
    struct class_1420251b0 *v15;
    void *v16, *v18, *v20;
    struct s_14163b0d0_33 *v21;
    struct s_14163b0d0_34 *v22;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if (a2->f0x8_64 == 0) {
        return NULL;
    }
    v1 = a2->f0x8_64;
    v2 = *(uint64_u *)&g_1423a61d0;
    if (v1 > v2) {
        v3 = a2->f0x0_64;
        v4 = v1 - v2;
        v5 = v1 - (v1 < v4 ? v1 : v4);
        if (v2 == v5) {
            v6 = *(uint64_u *)&g_1423a61c8;
            if (v6 != v3) {
                if (v3 == 0 || v6 == 0) goto L_b14;
                if ((uint32_t)strncmp(v3, v6, v5) /* likely */ != 0) goto L_b14;
            }
            v7 = sub_141375830(a2, 62, 0xffffffffffffffff);
            if (v7 < 1) {
                return NULL;
            }
            v8 = a2->f0x8_64;
            v9 = *(uint64_u *)&g_1423a61d0;
            v10 = v8 < v9 ? v8 : v9;
            v11 = v8 - v7;
            v12 = v8 - v10;
            local_48 = a2->f0x0_64 + v10;
            local_40 = v12 - (v12 < v11 ? v12 : v11);
            v13 = (struct s_14163b0d0_32 *)sub_14163b0d0(a1, &local_48, a3) /* likely */;
            if (v13 == NULL) {
                return NULL;
            }
            v14 = v13->f0x20_32 + 1;
            local_38 = 13;
            local_30 = 0;
            v13->f0x20_32 = v14 & 0x8fbfffff;
            local_28 = (uint64_t)v13;
            v15 = (struct class_1420251b0 *)sub_14163b6f0(a1);
            v16 = (void *)v15->vt->vf22(v15, 1, &local_38) /* likely */;
            v17 = local_38;
            if ((uint8_t)(v17 & 0x1f) < 10) {
                return v16;
            }
            if (((uint8_t)(v17 >> 9) & 1) == 0) {
                sub_141650390(&local_38);
                return v16;
            }
            v18 = (void *)local_30;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 - 1;
            if (v19 != 1) {
                return v16;
            }
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v18) /* likely */;
            return v16;
        }
    }
L_b14:
    sub_141614430(&local_38, a1, a2);
    v21 = (struct s_14163b0d0_33 *)sub_1416526b0(a1, &local_38, a3);
    if (v21 == NULL) {
        v16 = NULL;
        sub_14154f150(&local_38);
        return v16;
    }
    VCALL(v21, 11)(v21) /* likely */;
    if (a1->f0xb0_8 != 0) {
        v16 = NULL;
    } else {
        v22 = (struct s_14163b0d0_34 *)v21->f0xc8_64;
        if (v22->f0x88_64 == 0) {
            VCALL(v22, 11)(v22) /* likely */;
        }
        v16 = (void *)v22->f0x88_64;
    }
    sub_14154f150(&local_38);
    return v16;
}
