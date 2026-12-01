/* sub_1405cd7d0 @ 0x1405cd7d0
 * 642 bytes, 43 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cd839 (indirect)
 *   0x1405cd87d sub_1405ce330
 *   0x1405cd88e sub_14030d350
 *   0x1405cd8e1 sub_14087d500
 *   0x1405cd8ed sub_140885290
 *   0x1405cd929 (indirect)
 *   0x1405cd971 sub_14087d500
 *   0x1405cd97d sub_140885290
 *   0x1405cd9b9 (indirect)
 *   0x1405cd9fa sub_1405ce330
 *   0x1405cda10 sub_14030d350
 * structure: 27 ifs, 0 switches, 7 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fefc0 g_1424fefc0 read|write 8
 * interface:
 *   signature: void sub_1405cd7d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cd7d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[188];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd7d0_0) == 580, "");

struct s_1405cd7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[188];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd7d0_32) == 580, "");

struct s_1405cd7d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405cd7d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd7d0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405cd7d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405cd7d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd7d0_34) == 136, "");

struct s_1405cd7d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405cd7d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd7d0_35) == 88, "");

struct s_1405cd7d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405cd7d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd7d0_36) == 136, "");

// 0x1405cd7d0 sub_1405cd7d0 (642 bytes)
// likely: that there is no result (heuristic)
void sub_1405cd7d0(struct s_1405cd7d0_0 *a1)
{
    uint64_t v1, v3, v4, v6, v7, v13, v19, v20;
    int32_t v2, v8, v12, v14, v18;
    struct s_1405cd7d0_32 *v5;
    struct s_1405cd7d0_33 *v9;
    void *v10, *v16;
    struct s_1405cd7d0_34 *v11;
    struct s_1405cd7d0_35 *v15;
    struct s_1405cd7d0_36 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x178_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1 + a1->f0x170_64);
        if (v3 != 0) {
            if ((uint32_t)VCALL(a1, 103)(a1, v3, 0, 0, 0) /* likely */ == 0) {
                v4 = a1->f0x170_64;
                v5 = *(ptr_u *)(v1 + v4);
                v6 = v4 + ((int64_t)(int32_t)a1->f0x178_32 << 3);
                shadow_0 = (uint64_t)v5;
                if (v4 < v6) {
                    while (*(uint64_u *)v4 != (uint64_t)v5) {
                        v4 = v4 + 8;
                        if (v4 >= v6) goto L_b9;
                    }
                    sub_1405ce330(a1, v5);
                }
            L_b9:
                sub_14030d350((void *)a1 + 368, &shadow_0);
                if (*(uint32_u *)&g_1423c1728 != 0) {
                    if ((int32_t)a1->f0x240_32 >= 1) {
                        v7 = 0;
                        v8 = 0;
                        do {
                            v9 = *(ptr_u *)(v7 + a1->f0x238_64);
                            if (v9 == NULL) goto continue_b21;
                            if (*(uint64_u *)&g_1424fefc0 == 0) {
                                *(uint64_u *)&g_1424fefc0 = sub_14087d500(u"Engine");
                                sub_140885290();
                            }
                            v10 = *(ptr_u *)&g_1424fefc0;
                            if (v10 != NULL) {
                                v11 = (struct s_1405cd7d0_34 *)v9->f0x50_64;
                                if (v11 == NULL) goto continue_b21;
                                while (v11 != v10) {
                                    v11 = (struct s_1405cd7d0_34 *)v11->f0x80_64;
                                    if (v11 == NULL) goto continue_b21;
                                }
                            }
                            VCALL(v9, 110)(v9, a1, v5, 0) /* likely */;
                        continue_b21:
                            v12 = v8 + 1;
                            v7 = v7 + 8;
                            v8 = v12;
                        } while (v8 < (int32_t)a1->f0x240_32);
                    }
                    if ((int32_t)v5->f0x240_32 >= 1) {
                        v13 = 0;
                        v14 = 0;
                        do {
                            v15 = *(ptr_u *)(v13 + v5->f0x238_64);
                            if (v15 == NULL) goto continue_b33;
                            if (*(uint64_u *)&g_1424fefc0 == 0) {
                                *(uint64_u *)&g_1424fefc0 = sub_14087d500(u"Engine");
                                sub_140885290();
                            }
                            v16 = *(ptr_u *)&g_1424fefc0;
                            if (v16 != NULL) {
                                v17 = (struct s_1405cd7d0_36 *)v15->f0x50_64;
                                if (v17 == NULL) goto continue_b33;
                                while (v17 != v16) {
                                    v17 = (struct s_1405cd7d0_36 *)v17->f0x80_64;
                                    if (v17 == NULL) goto continue_b33;
                                }
                            }
                            VCALL(v15, 110)(v15, v5, a1, 0) /* likely */;
                        continue_b33:
                            v18 = v14 + 1;
                            v13 = v13 + 8;
                            v14 = v18;
                        } while (v14 < (int32_t)v5->f0x240_32);
                    }
                }
                v19 = v5->f0x170_64;
                v20 = v19 + ((int64_t)(int32_t)v5->f0x178_32 << 3);
                if (v19 >= v20) continue;
                while (*(uint64_u *)v19 != (uint64_t)a1) {
                    v19 = v19 + 8;
                    if (v19 >= v20) goto continue_b40;
                }
                sub_1405ce330(v5, a1);
                shadow_0 = (uint64_t)a1;
                sub_14030d350((void *)v5 + 368, &shadow_0);
                continue;
            }
        }
        v2 = v2 + 1;
        v1 = v1 + 8;
    continue_b40:;
    } while (v2 < (int32_t)a1->f0x178_32);
    return;
}
