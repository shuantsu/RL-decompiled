/* sub_14088b5f0 @ 0x14088b5f0
 * 821 bytes, 47 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088b649 sub_140324c10
 *   0x14088b66c memcpy (import)
 *   0x14088b67c sub_1403c4d50
 *   0x14088b6a7 sub_140396550
 *   0x14088b6bc sub_140324820
 *   0x14088b70c sub_1405b0530
 *   0x14088b729 sub_1405b0530
 *   0x14088b76e (indirect)
 *   0x14088b7b7 sub_140ba54e0
 *   0x14088b7c3 sub_140ba6e70
 *   0x14088b802 sub_140319400
 *   0x14088b851 (indirect)
 *   0x14088b876 sub_14094c290
 *   0x14088b8bf (indirect)
 *   0x14088b8e8 (indirect)
 * structure: 30 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb1e00 u"%s::AkBaseSoundObject: NULL UAkBaseSoundObject specified!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * interface:
 *   signature: void sub_14088b5f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405355d0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_14088b5f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[244];
    uint64_t f0x130_64; /* struct s_14088b5f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b5f0_0) == 312, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14088b5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b5f0_32) == 1497, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_14088b5f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b5f0_33) == 204, "");

struct s_14088b5f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14088b5f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b5f0_34) == 128, "");

struct s_14088b5f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1136];
    uint64_t f0x478_64; /* struct s_14088b5f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b5f0_35) == 1152, "");

struct s_14088b5f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088b5f0_37 * */
    uint8_t _pad_0x58[45232];
    uint64_t f0xb108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b5f0_36) == 45328, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14088b5f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088b5f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b5f0_37) == 136, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_14088b5f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b5f0_38) == 1900, "");

struct s_14088b5f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b5f0_39) == 128, "");

// 0x14088b5f0 sub_14088b5f0 (821 bytes)
// likely: that there is no result (heuristic)
void sub_14088b5f0(struct s_14088b5f0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct s_14088b5f0_33 *v1;
    uint64_t v2, v11, v14, v20, v22;
    uint32_t v3, v19;
    int32_t v4, v10, v12, v15, v18, v21;
    struct s_14088b5f0_34 *v5;
    struct s_14088b5f0_35 *v6;
    struct s_14088b5f0_36 *v7;
    void *v8, *v17;
    struct s_14088b5f0_37 *v9;
    struct s_14088b5f0_38 *v13;
    struct s_14088b5f0_39 *v16;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a2 != 0) {
        if (a6 == 0) {
            a6 = (uint64_t)a1 + 144;
        }
        if (a3 != 0 && *(uint8_t *)(a1->f0x130_64 + 1496) != 0) {
            *(uint64_u *)local_38 = 0;
            if (sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) != 0) {
                *(uint64_u *)local_38 = 0;
                v1 = (struct s_14088b5f0_33 *)sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0);
                if ((int32_t)v1->f0xc8_32 >= 1) {
                    v2 = 0;
                    v3 = a4;
                    v4 = 0;
                    do {
                        v5 = *(ptr_u *)(v2 + v1->f0xc0_64);
                        if (v5 == NULL) goto continue_b35;
                        v6 = (struct s_14088b5f0_35 *)v5->f0x78_64;
                        if (v3 != 0) {
                            if (v6 == NULL) goto continue_b35;
                            if (VCALL(a1, 186)(a1) /* likely */ == (uint64_t)v6) {
                                v3 = 0;
                                goto continue_b35;
                            }
                        }
                        if (v6 == NULL) goto continue_b35;
                        if (a7 != 0) {
                            v7 = (struct s_14088b5f0_36 *)v6->f0x478_64;
                            if (v7 != NULL) {
                                if (*(uint64_u *)&g_14250a6c8 == 0) {
                                    *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
                                    sub_140ba6e70();
                                }
                                v8 = *(ptr_u *)&g_14250a6c8;
                                if (v8 != NULL) {
                                    v9 = (struct s_14088b5f0_37 *)v7->f0x50_64;
                                    if (v9 == NULL) goto L_b34;
                                    while (v9 != v8) {
                                        v9 = (struct s_14088b5f0_37 *)v9->f0x80_64;
                                        if (v9 == NULL) goto L_b34;
                                    }
                                }
                                sub_140319400((void *)v7 + 0xb108, local_38, a1);
                                v10 = *(uint32_u *)local_38;
                                if (v10 != -1) {
                                    v11 = v7->f0xb108_64 + (int64_t)v10 * 24;
                                    if ((v11 == 0 ? 0 : v11 + 8) != 0) goto continue_b35;
                                }
                            }
                        }
                    L_b34:
                        VCALL(v6, 258)(v6, shadow_1, a1, a6, a5) /* likely */;
                    continue_b35:
                        v12 = v4 + 1;
                        v2 = v2 + 8;
                        v4 = v12;
                    } while (v4 < (int32_t)v1->f0xc8_32);
                }
                a2 = shadow_1;
            }
        }
        if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) == 1) {
            return;
        }
        v13 = *(ptr_u *)&g_1424fb810;
        if ((int32_t)v13->f0x768_32 < 1) {
            return;
        }
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v14 + v13->f0x760_64);
            if (v16 == NULL) goto continue_b45;
            v17 = (void *)v16->f0x78_64;
            if (v17 == NULL) goto continue_b45;
            if ((uint32_t)VCALL(v17, 211)(v17) /* likely */ != 0) {
                if ((uint32_t)VCALL(v17, 258)(v17, a2, a1, a6, a5) /* likely */ != 0) break;
            }
            v13 = *(ptr_u *)&g_1424fb810;
        continue_b45:
            v18 = v15 + 1;
            v14 = v14 + 8;
            v15 = v18;
        } while (v15 < (int32_t)v13->f0x768_32);
    } else {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, local_38);
            v19 = *(uint32_u *)local_30;
        } else {
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v20 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_38 = v20;
            v21 = *(uint32_u *)local_30;
            if (v21 == 0) {
                v19 = v21;
            } else {
                memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                v19 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s::AkBaseSoundObject: NULL UAkBaseSoundObject specified!", v19 != 0 ? *(uint64_u *)local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v22 = *(uint64_u *)local_38;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
    }
    return;
}
