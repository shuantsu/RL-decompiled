/* sub_140ced460 @ 0x140ced460
 * 788 bytes, 57 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ced4ae sub_14058f990
 *   0x140ced4ba sub_140593970
 *   0x140ced50f sub_14058fad0
 *   0x140ced51b sub_140593a30
 *   0x140ced567 sub_14058fdf0
 *   0x140ced573 sub_140593c30
 *   0x140ced650 (indirect)
 *   0x140ced65c (indirect)
 *   0x140ced6c7 (indirect)
 *   0x140ced6e3 (indirect)
 * structure: 32 ifs, 0 switches, 4 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142380c50 g_142380c50 read|addr 4
 *   0x1424f7a50 g_1424f7a50 read|write 8
 *   0x1424f7a80 g_1424f7a80 read|write 8
 *   0x1424f7aa0 g_1424f7aa0 read|write 8
 * interface:
 *   signature: i8@rax sub_140ced460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ced460_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_140ced460_33 * */
            uint8_t _pad_0x58[192];
            uint64_t f0x118_64; /* struct s_140ced460_1 * */
            uint8_t _pad_0x120[48];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint8_t f0x158_8;
            uint8_t _pad_0x159[3];
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[3];
            uint8_t f0x160_8;
            uint8_t _pad_0x161[143];
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint8_t f0x200_8;
            uint8_t _pad_0x201[39];
            uint8_t f0x228_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[344];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced460_1) == 553, "");

struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_8, f0x50_64, f0x60_64 */

struct s_140ced460_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_140ced460_1 * */
    uint64_t f0x10_64; /* struct s_140ced460_1 * */
    uint64_t f0x18_64; /* struct s_140ced460_1 * */
    uint64_t f0x20_64; /* struct s_140ced460_1 * */
    uint64_t f0x28_64; /* struct s_140ced460_1 * */
    uint64_t f0x30_64; /* struct s_140ced460_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced460_32) == 56, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ced460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ced460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced460_33) == 136, "");

struct s_140ced460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ced460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced460_34) == 136, "");

struct s_140ced460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced460_35) == 24, "");

// 0x140ced460 sub_140ced460 (788 bytes)
// likely: the result (heuristic)
int8_t sub_140ced460(struct class_141dff4a8 *a1, struct s_140ced460_1 *a2)
{
    void *v1, *v2, *v5, *v8, *v20, *v21, *v26;
    struct s_140ced460_1 *v3, *v6, *v11, *v13, *v14, *v15, *v17, *v25, *v27, *v30, *v31, *v32;
    struct s_140ced460_33 *v4;
    struct s_140ced460_34 *v7, *v9;
    struct s_140ced460_32 *v10, *v12, *v24, *v29, *v35;
    uint32_t v16, v18, v33, v34, v36;
    struct s_140ced460_35 *v19;
    uint64_t v22, v23;
    uint8_t v28;

    if (a2 == NULL) {
        return 0;
    }
    *(uint64_u *)(a1->f0x60_64 + 48) = 0;
    *(ptr_u *)(a1->f0x60_64 + 16) = a2;
    v1 = *(ptr_u *)&g_1424f7a50;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
        sub_140593970();
        v1 = *(ptr_u *)&g_1424f7a50;
        if (v1 == NULL) {
            v2 = (void *)a2 + 80;
            v3 = a2;
            goto L_b10;
        }
    }
    v4 = (struct s_140ced460_33 *)a2->f0x50_64;
    while (v4 != NULL) {
        if (v4 == v1) {
            v2 = (void *)a2 + 80;
            v3 = a2;
            goto L_b10;
        }
        v4 = (struct s_140ced460_33 *)v4->f0x80_64;
    }
    v3 = NULL;
    v2 = (void *)a2 + 80;
L_b10:
    *(ptr_u *)(a1->f0x60_64 + 24) = v3;
    v5 = *(ptr_u *)&g_1424f7a80;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424f7a80 = sub_14058fad0(u"Engine");
        sub_140593a30();
        v5 = *(ptr_u *)&g_1424f7a80;
        if (v5 == NULL) {
            v6 = a2;
            goto L_b17;
        }
    }
    v7 = *(ptr_u *)v2;
    while (v7 != NULL) {
        if (v7 == v5) {
            v6 = a2;
            goto L_b17;
        }
        v7 = (struct s_140ced460_34 *)v7->f0x80_64;
    }
    v6 = NULL;
L_b17:
    *(ptr_u *)(a1->f0x60_64 + 32) = v6;
    v8 = *(ptr_u *)&g_1424f7aa0;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424f7aa0 = sub_14058fdf0(u"Engine");
        sub_140593c30();
        v8 = *(ptr_u *)&g_1424f7aa0;
        if (v8 == NULL) goto L_b24;
    }
    v9 = *(ptr_u *)v2;
    if (v9 == NULL) {
        a2 = NULL;
    } else {
        while (v9 != v8) {
            v9 = (struct s_140ced460_34 *)v9->f0x80_64;
            if (v9 == NULL) {
                a2 = NULL;
                break;
            }
        }
    }
L_b24:
    *(ptr_u *)(a1->f0x60_64 + 40) = a2;
    v10 = (struct s_140ced460_32 *)a1->f0x60_64;
    v11 = (struct s_140ced460_1 *)v10->f0x30_64;
    if (v11 == NULL) {
        v11 = (struct s_140ced460_1 *)v10->f0x10_64;
        if (v11 != NULL) {
            v11 = (struct s_140ced460_1 *)v11->f0x118_64;
        }
    }
    v10->f0x8_64 = (uint64_t)v11;
    v12 = (struct s_140ced460_32 *)a1->f0x60_64;
    v13 = (struct s_140ced460_1 *)v12->f0x18_64;
    if (v13 == NULL) {
        v14 = (struct s_140ced460_1 *)v12->f0x20_64;
        if (v14 == NULL) {
            a1->f0x3c_8 = 1;
        } else {
            a1->f0x3c_8 = v14->f0x15c_8;
            v15 = (struct s_140ced460_1 *)v12->f0x20_64;
            v16 = v15->f0x154_32;
            a1->f0x30_32 = v15->f0x150_32;
            a1->f0x34_32 = v16;
        }
    } else {
        a1->f0x3c_8 = v13->f0x228_8;
        v17 = (struct s_140ced460_1 *)v12->f0x18_64;
        v18 = v17->f0x1fc_32;
        a1->f0x30_32 = v17->f0x1f8_32;
        a1->f0x34_32 = v18;
    }
    v19 = (struct s_140ced460_35 *)a1->f0x20_64;
    v20 = (void *)a1->f0x28_64;
    a1->f0x50_64 = 0;
    v21 = (void *)v19->f0x10_64;
    if (v20 != NULL) {
        v22 = *(uint64_u *)(*(uint64_u *)v21 + 144);
        v23 = ((fn_t)v22)(v21, (uint32_t)VCALL(v20, 4)(v20, v8) /* likely */ & 0xffefffff) /* likely */;
        a1->f0x50_64 = v23;
        if (v23 != 0) goto L_b45;
    }
    if (*(uint32_u *)&g_142380c50 != 0) {
        v24 = (struct s_140ced460_32 *)a1->f0x60_64;
        v25 = (struct s_140ced460_1 *)v24->f0x18_64;
        v26 = (void *)&g_142380c50;
        do {
            if (v25 == NULL) {
                v27 = (struct s_140ced460_1 *)v24->f0x20_64;
                if (v27 == NULL) {
                    v28 = *(uint8_t *)(v24->f0x28_64 + 352);
                } else {
                    v28 = v27->f0x158_8;
                }
            } else {
                v28 = v25->f0x200_8;
            }
            if (*(uint32_u *)(v26 + 4) == v28) {
                a1->f0x50_64 = VCALL(v21, 18)(v21, *(uint32_u *)v26, v25) /* likely */;
                goto L_b45;
            }
            v26 = v26 + 32;
        } while (*(uint32_u *)v26 != 0);
    }
L_b45:
    if (a1->f0x50_64 == 0) {
        a1->f0x50_64 = VCALL(v21, 18)(v21, 2) /* likely */;
    }
    v29 = (struct s_140ced460_32 *)a1->f0x60_64;
    v30 = (struct s_140ced460_1 *)v29->f0x18_64;
    if (v30 == NULL) {
        v31 = (struct s_140ced460_1 *)v29->f0x20_64;
        if (v31 == NULL) {
            v32 = (struct s_140ced460_1 *)v29->f0x28_64;
            v33 = v32->f0x158_32;
            v34 = v32->f0x15c_32;
        } else {
            v33 = v31->f0x150_32;
            v34 = v31->f0x154_32;
        }
    } else {
        v33 = v30->f0x1f0_32;
        v34 = v30->f0x1f4_32;
    }
    v29->f0x0_32 = v33;
    v29->f0x4_32 = v34;
    if (a1->f0x30_32 == 0) {
        if (a1->f0x34_32 == 0) {
            v35 = (struct s_140ced460_32 *)a1->f0x60_64;
            v36 = v35->f0x4_32;
            a1->f0x30_32 = v35->f0x0_32;
            a1->f0x34_32 = v36;
        }
    }
    a1->f0x38_32 = 2;
    return 1;
}
