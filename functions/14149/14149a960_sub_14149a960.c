/* sub_14149a960 @ 0x14149a960
 * 796 bytes, 43 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149a989 (indirect)
 *   0x14149aa2a (indirect)
 *   0x14149aa48 sub_141419170
 *   0x14149aa56 class_142008840::class_142008840
 *   0x14149aa84 sub_14135f680
 *   0x14149aa8f sub_14136af60
 *   0x14149aa9f sub_14135f680
 *   0x14149aaaa sub_14135f700
 *   0x14149aab2 sub_14135f700
 *   0x14149aacc sub_141367d80
 *   0x14149ab0d sub_141368770
 *   0x14149aba7 (indirect)
 *   0x14149abfd sub_14135f700
 *   0x14149ac44 sub_141481ca0
 *   0x14149ac52 sub_141367d70
 *   0x14149ac64 sub_1413709c0
 * structure: 22 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015770 g_142015770 stored
 *   0x142015778 g_142015778 addr|stored
 *   0x142016760 g_142016760 stored
 *   0x142016768 g_142016768 stored
 *   0x1423a1290 g_1423a1290 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14149a960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149a960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a960_1) == 184, "");

struct s_14149a960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct class_3928 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a960_0) == 96, "");

struct s_14149a960_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a960_2) == 144, "");

struct class_142016760; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x48_32, f0x60_32, f0x68_64, f0x70_64, f0x78_64 */

struct s_141419170_0; /* likely: accessed elsewhere (types.h) */

struct s_141366370_2; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142015770; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct s_14149a960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a960_32) == 12, "");

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14149a960 sub_14149a960 (796 bytes)
// likely: the result (heuristic)
uint64_t sub_14149a960(struct s_14149a960_0 *a1, struct s_14149a960_1 *a2, struct s_14149a960_2 *a3)
{
    uint32_t v1, v5, v14, v22, v23;
    uint64_t v2, v3, v6, v7, v15, v16, v17, v18, v19, v29, v31;
    struct s_14149a960_0 *v4;
    int32_t v8, v11;
    void *v9, *v12, *v20, *v21, *v25, *v28, *v32;
    struct class_142016760 *v10;
    struct s_141366370_2 *v13;
    struct class_142015770 *v24, *v26, *v27, *v30;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (uint32_t)VCALL(a3, 9)(a3) /* likely */;
    *(uint32_u *)local_58 = v1;
    *(uint32_u *)shadow_2 = 0;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = a1;
        v5 = 0;
        do {
            v6 = a1->f0x40_64;
            v7 = a3->f0x68_64 + v2;
            v8 = *(uint32_u *)v7;
            while (v3 < v6) {
                if (v6 < 3) {
                    v9 = (void *)a1 + 72;
                } else {
                    v9 = (void *)a1->f0x48_64;
                }
                v10 = *(ptr_u *)(v9 + (v3 << 3));
                v11 = v10->f0x60_32;
                if (v11 < v8) goto continue_14149a9fc;
                if (v11 == v8 && v10->f0x20_64 == *(uint64_u *)(v7 + 48)) goto L_b17;
                if (v11 > v8 || v10->f0x20_64 > *(uint64_u *)(v7 + 48)) break;
            continue_14149a9fc:
                v3 = v3 + 1;
            }
            v12 = *(ptr_u *)&g_14251f348;
            shadow_3 = 67;
            v10 = (struct class_142016760 *)VCALL(v12, 14)(v12, v4, 128, &shadow_3) /* likely */;
            if (v10 == NULL) {
                return (uint64_t)v10;
            }
            v13 = *(ptr_u *)(v7 + 48);
            v14 = *(uint32_u *)v7;
            class_142008840__ctor((struct class_142008840 *)v10, sub_141419170(*(uint64_u *)shadow_1), v13);
            v10->f0x60_32 = v14;
            v10->vt = (void *)&g_142016760;
            v10->f0x10_64 = (uint64_t)&g_142016768;
            v10->f0x68_64 = 0;
            v10->f0x70_64 = 0;
            v10->f0x78_64 = 0;
            sub_14135f680(v10);
            v15 = sub_14136af60((void *)a1 + 64, v3);
            if (v15 != 0) {
                sub_14135f680(v10);
                *(ptr_u *)v15 = v10;
            }
            sub_14135f700(v10);
            sub_14135f700(v10);
            v5 = *(uint32_u *)shadow_2;
        L_b17:
            if ((uint8_t)sub_141367d80(v10, v10->f0x48_32, *(uint64_u *)(v7 + 16), v7 + 40) == 0) {
                a2 = *(ptr_u *)shadow_1;
            } else {
                v16 = v10->f0x70_64;
                v17 = v16 + 1;
                if (v17 >= v10->f0x70_64) {
                    if (v17 > v10->f0x78_64) {
                        v18 = (v17 >> 2) + v17;
                        sub_141368770((void *)v10 + 104, (void *)v10 + 104, v18);
                    }
                } else if (v17 < v10->f0x78_64 >> 1) {
                    v19 = v17;
                    sub_141368770((void *)v10 + 104, (void *)v10 + 104, v19);
                }
                v20 = (void *)v10->f0x68_64;
                a2 = *(ptr_u *)shadow_1;
                v10->f0x70_64 = v17;
                v21 = v20 + (v16 << 3);
                if (v21 != NULL) {
                    *(ptr_u *)v21 = (void *)a2 + 112;
                }
            }
            a3->f0x88_64 = a3->f0x88_64 + 1;
            v22 = v5 + 1;
            v4 = (struct s_14149a960_0 *)shadow_0;
            *(uint32_u *)shadow_2 = v22;
            v2 = v2 + 64;
            v5 = v22;
        } while (v5 < *(uint32_u *)local_58);
        a1 = v4;
    }
    v23 = a3->f0x20_32;
    if (((uint8_t)(v23 >> 8) & 1) == 0) {
        v24 = (struct class_142015770 *)(uint64_t)(v23 >> 8);
        return ((uint64_t)v24 & 0xffffffffffffff00) | 1;
    }
    if (a1->f0x58_64 == 0) {
        v25 = *(ptr_u *)&g_14251f348;
        *(uint32_u *)shadow_1 = 67;
        v26 = (struct class_142015770 *)VCALL(v25, 14)(v25, a1, 48, shadow_1) /* likely */;
        if (v26 == NULL) {
            v24 = v26;
            v26 = NULL;
        } else {
            v26->vt = (void *)&g_141dfa7f0;
            v26->vt = (void *)&g_142015770;
            v26->f0x10_64 = (uint64_t)&g_142015778;
            v26->f0x8_32 = 1;
            v26->f0x18_64 = 0;
            v26->f0x20_64 = 0;
            v26->f0x28_64 = 0;
            v24 = (struct class_142015770 *)&g_142015778;
        }
        v27 = (struct class_142015770 *)a1->f0x58_64;
        if (v27 != NULL) {
            v24 = (struct class_142015770 *)sub_14135f700(v27);
        }
        a1->f0x58_64 = (uint64_t)v26;
        if (v26 == NULL) {
            return ((uint64_t)v24 & 0xffffffffffffff00) | 1;
        }
    }
    v28 = (void *)a2->f0xb0_64;
    *(ptr_u *)shadow_2 = v28;
    if ((void *)v28 != &g_1423a1290) {
        v29 = *(uint64_u *)v28 + 8;
        *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
    }
    v30 = (struct class_142015770 *)a1->f0x58_64;
    v31 = v30->f0x20_64;
    v24 = (struct class_142015770 *)sub_141367d70(v30, v31, sub_141481ca0(a3, local_58, shadow_2));
    v32 = *(ptr_u *)local_58;
    if ((void *)v32 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v32, /*out rax*/ &v24);
    }
    return ((uint64_t)v24 & 0xffffffffffffff00) | 1;
}
