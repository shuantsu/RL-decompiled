/* sub_140ad2800 @ 0x140ad2800
 * 573 bytes, 35 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad2848 sub_140324c10
 *   0x140ad2865 sub_140afa360
 *   0x140ad2896 sub_140901ae0
 *   0x140ad28a2 sub_140904e50
 *   0x140ad28f6 sub_14080aef0
 *   0x140ad2902 sub_14080ccd0
 *   0x140ad2983 sub_1408db2a0
 *   0x140ad298f sub_1408ddd90
 *   0x140ad29cc sub_140ac0a20
 *   0x140ad2a05 sub_140ac0a20
 *   0x140ad2a29 sub_140ac0a20
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x1424ff9a8 g_1424ff9a8 read|write 8
 * interface:
 *   signature: void sub_140ad2800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ad2800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2800_1) == 12, "");

struct s_140ad2800_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2800_3) == 16, "");

struct s_140ad2800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140afa360_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2800_0) == 24, "");

struct s_140afa360_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad2800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ad2800_33 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[484];
    uint64_t f0x270_64; /* struct s_140ac0a20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2800_32) == 632, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ad2800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ad2800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2800_33) == 136, "");

struct s_140ad2800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ad2800_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2800_34) == 88, "");

struct s_140ad2800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ad2800_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2800_35) == 136, "");

struct s_140ac0a20_0; /* likely: accessed elsewhere (types.h) */

// 0x140ad2800 sub_140ad2800 (573 bytes)
// likely: that there is no result (heuristic)
void sub_140ad2800(struct s_140ad2800_0 *a1, struct s_140ad2800_1 *a2, uint64_t a3, struct s_140ad2800_3 *a4, uint64_t a5)
{
    int32_t v1, v11, v15;
    uint64_t v2, v10;
    struct s_140afa360_0 *v3;
    struct s_140ad2800_32 *v4, *v6;
    void *v5, *v8, *v13;
    struct s_140ad2800_33 *v7, *v9;
    struct s_140ad2800_34 *v12;
    struct s_140ad2800_35 *v14;
    struct s_140ac0a20_0 *v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2->f0x8_32;
    a4->f0x8_32 = 0;
    if (a4->f0xc_32 != (uint32_t)v1) {
        a4->f0xc_32 = v1;
        v2 = a4->f0x0_64;
        if (v2 != 0 || v1 >= 1) {
            a4->f0x0_64 = sub_140324c10(v2, (uint32_t)(v1 << 2), 8) /* likely */;
        }
    }
    v3 = (struct s_140afa360_0 *)a1->f0x10_64;
    shadow_0 = 0;
    if ((uint32_t)sub_140afa360(v3, a3, &shadow_0) != 0) {
        v4 = (struct s_140ad2800_32 *)shadow_0;
        if (v4 != NULL) {
            v5 = *(ptr_u *)&g_1424ff9a8;
            if (v5 != NULL) {
                v6 = v4;
            } else {
                *(uint64_u *)&g_1424ff9a8 = sub_140901ae0(u"Engine");
                sub_140904e50();
                v5 = *(ptr_u *)&g_1424ff9a8;
                if (v5 == NULL) {
                    sub_140ac0a20(v4->f0x270_64, a2, a4);
                    return;
                }
                v6 = (struct s_140ad2800_32 *)shadow_0;
            }
            v7 = (struct s_140ad2800_33 *)v4->f0x50_64;
            while (v7 != NULL) {
                if (v7 == v5) {
                    sub_140ac0a20(v4->f0x270_64, a2, a4);
                    return;
                }
                v7 = (struct s_140ad2800_33 *)v7->f0x80_64;
            }
            if (v6 == NULL) {
                return;
            }
            v8 = *(ptr_u *)&g_1424fe9f8;
            if (v8 == NULL) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
                v8 = *(ptr_u *)&g_1424fe9f8;
                if (v8 == NULL) goto L_b18;
            }
            v9 = (struct s_140ad2800_33 *)v6->f0x50_64;
            if (v9 == NULL) {
                return;
            }
            while (v9 != v8) {
                v9 = (struct s_140ad2800_33 *)v9->f0x80_64;
                if (v9 == NULL) {
                    return;
                }
            }
        L_b18:
            if ((int32_t)v6->f0x88_32 < 1) {
                return;
            }
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + v6->f0x80_64);
                if (v12 != NULL) {
                    v13 = *(ptr_u *)&g_1424ff820;
                    if (v13 == NULL) {
                        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                        sub_1408ddd90();
                        v13 = *(ptr_u *)&g_1424ff820;
                        if (v13 == NULL) goto continue_b28;
                    }
                    v14 = (struct s_140ad2800_35 *)v12->f0x50_64;
                    if (v14 == NULL) {
                        v12 = NULL;
                    } else {
                        while (v14 != v13) {
                            v14 = (struct s_140ad2800_35 *)v14->f0x80_64;
                            if (v14 == NULL) {
                                v12 = NULL;
                                break;
                            }
                        }
                    }
                }
            continue_b28:
                sub_140ac0a20(v12, a2, a4);
                v15 = v11 + 1;
                v10 = v10 + 8;
                v11 = v15;
            } while (v11 < (int32_t)v6->f0x88_32);
            return;
        }
    }
    v16 = (struct s_140ac0a20_0 *)a5;
    if (v16 == NULL) {
        return;
    }
    sub_140ac0a20(v16, a2, a4);
    return;
}
