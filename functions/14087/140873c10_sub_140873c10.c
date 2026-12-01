/* sub_140873c10 @ 0x140873c10
 * 757 bytes, 52 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140873c9a sub_140300700
 *   0x140873cd5 memmove (import)
 *   0x140873cf2 sub_1402d7bd0
 *   0x140873d20 sub_140324c10
 *   0x140873d66 sub_1403a9c70
 *   0x140873d77 (indirect)
 *   0x140873d91 sub_1405b75e0
 *   0x140873d9d sub_1405bb330
 *   0x140873e2c sub_1405b75e0
 *   0x140873e38 sub_1405bb330
 *   0x140873ee9 sub_14073bb10
 * structure: 29 ifs, 0 switches, 5 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb9a0 g_1424fb9a0 read 8
 * interface:
 *   signature: void sub_140873c10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140873c10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140873c10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140873c10_32 * */
    uint8_t _pad_0x58[560];
    uint64_t f0x288_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873c10_1) == 656, "");

struct s_140873c10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_140873c10_33 * */
    uint8_t _pad_0x138[592];
    uint64_t f0x388_64; /* pointer */
    uint32_t f0x390_32;
    uint32_t f0x394_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873c10_0) == 920, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140873c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140873c10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873c10_32) == 136, "");

struct s_140873c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    uint64_t f0x570_64; /* struct s_140873c10_36 * */
    uint8_t _pad_0x578[200];
    uint64_t f0x640_64; /* struct s_140873c10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873c10_33) == 1608, "");

struct s_140873c10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_140873c10_35 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[392];
    uint64_t f0x288_64; /* struct s_140873c10_36 * */
    uint8_t _pad_0x290[8];
    uint64_t f0x298_64; /* struct s_140873c10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873c10_34) == 672, "");

struct s_140873c10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140873c10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873c10_35) == 136, "");

struct s_140873c10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[224];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873c10_36) == 256, "");

// 0x140873c10 sub_140873c10 (757 bytes)
// likely: that there is no result (heuristic)
void sub_140873c10(struct s_140873c10_0 *a1, struct s_140873c10_1 *a2)
{
    uint32_t v1, v4, v6;
    int32_t v2, v5, v10, v12, v14;
    uint64_t v3, v7, v8, v9, v11, v13, v15, v18;
    void *v16;
    struct s_140873c10_32 *v17;
    struct s_140873c10_33 *v19, *v23;
    struct s_140873c10_34 *v20;
    struct s_140873c10_35 *v21;
    struct s_140873c10_36 *v22;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x390_32;
    v2 = v1 - 1;
    if (v2 >= 0) {
        v3 = (int64_t)v2 << 5;
        v4 = v2;
        v5 = v1;
        v6 = 0;
        do {
            if (*(uint64_u *)(v3 + a1->f0x388_64) != (uint64_t)a2) goto continue_b14;
            v7 = v4;
            if ((int32_t)v4 < v5) {
                v8 = v7 << 5;
                v9 = v5 - v4;
                do {
                    sub_140300700(a1->f0x388_64 + v8);
                    v8 = v8 + 32;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            v10 = ~v4 + a1->f0x390_32;
            if (v10 != 0) {
                v11 = a1->f0x388_64;
                memmove(v11 + (v7 << 5), ((int64_t)v5 << 5) + v11, (int64_t)v10 << 5) /* likely */;
            }
            a1->f0x390_32 = a1->f0x390_32 - 1;
            v12 = (uint32_t)sub_1402d7bd0(a1->f0x390_32, a1->f0x394_32, 32);
            if ((uint32_t)v12 != a1->f0x394_32) {
                a1->f0x394_32 = v12;
                v13 = a1->f0x388_64;
                if (v13 != 0 || v12 >= 1) {
                    a1->f0x388_64 = sub_140324c10(v13, (uint32_t)(v12 << 5), 8) /* likely */;
                }
            }
            v6 = 1;
        continue_b14:
            v14 = v4 - 1;
            v3 = v3 - 32;
            v4 = v14;
            v5 = v5 - 1;
        } while ((int32_t)v4 > -1);
        if (v6 != 0) {
            v15 = *(uint64_u *)(a1->f0x0_64 + 536);
            ((fn_t)v15)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fb9a0, 0), 0, 0) /* likely */;
        }
    }
    v16 = *(ptr_u *)&g_1424f7c98;
    if (v16 == NULL) {
        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
        sub_1405bb330();
        v16 = *(ptr_u *)&g_1424f7c98;
        if (v16 == NULL) goto L_b24;
    }
    v17 = (struct s_140873c10_32 *)a2->f0x50_64;
    if (v17 == NULL) {
        return;
    }
    while (v17 != v16) {
        v17 = (struct s_140873c10_32 *)v17->f0x80_64;
        if (v17 == NULL) {
            return;
        }
    }
L_b24:
    v18 = a2->f0x288_64;
    if (v18 != 0) {
        v19 = (struct s_140873c10_33 *)a1->f0x130_64;
        if (v19 == NULL) {
            return;
        }
        if (v19->f0x570_64 != v18) {
            return;
        }
        v20 = (struct s_140873c10_34 *)v19->f0x640_64;
        while (v20 != NULL) {
            if (v16 == NULL) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
                v16 = *(ptr_u *)&g_1424f7c98;
                if (v16 == NULL) goto L_b35;
            }
            v21 = (struct s_140873c10_35 *)v20->f0x50_64;
            if (v21 == NULL) goto continue_b43;
            while (v21 != v16) {
                v21 = (struct s_140873c10_35 *)v21->f0x80_64;
                if (v21 == NULL) goto continue_b43;
            }
        L_b35:
            v22 = (struct s_140873c10_36 *)v20->f0x288_64;
            if (v22 == NULL || (uint64_t)v22 == a2->f0x288_64) goto continue_b43;
            if ((v20->f0xf8_8 & 0x10) != 0 || (v20->f0x10_64 & 0x2000000000000000) != 0 || (v22->f0xf8_8 & 0x10) != 0 || (v22->f0x10_64 & 0x2000000000000000) != 0) goto continue_b43;
            if ((v20->f0xfc_32 & 0x100000) == 0 && (v22->f0xfc_32 & 0x100000) == 0) {
                *(ptr_u *)(a1->f0x130_64 + 1392) = v22;
                goto L_b46;
            }
        continue_b43:
            v20 = (struct s_140873c10_34 *)v20->f0x298_64;
        }
    L_b46:
        v23 = (struct s_140873c10_33 *)a1->f0x130_64;
        if (v23->f0x570_64 == a2->f0x288_64) {
            sub_14073bb10(v23, 0);
        }
    }
    return;
}
