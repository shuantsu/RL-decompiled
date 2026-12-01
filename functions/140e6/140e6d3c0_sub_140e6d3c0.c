/* sub_140e6d3c0 @ 0x140e6d3c0
 * 429 bytes, 33 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6d3f6 sub_140e62870
 *   0x140e6d449 sub_140e62870
 *   0x140e6d4a7 (indirect)
 *   0x140e6d4c5 (indirect)
 *   0x140e6d55b (indirect)
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142512ae0 g_142512ae0 read 8
 * interface:
 *   signature: void sub_140e6d3c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68c80; /* likely: a class, its layout is in types.h; fields used here: f0x154_8 */

struct s_140e6d3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140e6d3c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_32) == 1912, "");

struct s_140e6d3c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e6d3c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_33) == 88, "");

struct s_140e6d3c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e6d3c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_34) == 136, "");

struct s_140e6d3c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140e6d3c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_35) == 1912, "");

struct s_140e6d3c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e6d3c0_37 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[564];
    uint32_t f0x2ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_36) == 688, "");

struct s_140e6d3c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e6d3c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_37) == 136, "");

struct s_140e6d3c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140e6d3c0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_38) == 1912, "");

struct s_140e6d3c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_39) == 120, "");

struct s_140e6d3c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140e6d3c0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_40) == 1912, "");

struct s_140e6d3c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_41) == 120, "");

struct s_140e6d3c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_42) == 1900, "");

struct s_140e6d3c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d3c0_43) == 204, "");

// 0x140e6d3c0 sub_140e6d3c0 (429 bytes)
// likely: that there is no result (heuristic)
void sub_140e6d3c0(struct class_141e68c80 *a1)
{
    struct s_140e6d3c0_32 *v1;
    uint8_t v2, v14;
    struct s_140e6d3c0_33 *v3;
    uint64_t v4, v7, v11, v23;
    struct s_140e6d3c0_34 *v5;
    struct s_140e6d3c0_36 *v6;
    struct s_140e6d3c0_37 *v8;
    int32_t v9, v16, v20, v21;
    uint32_t v10, v18;
    void *v12, *v13, *v17, *v22;
    struct s_140e6d3c0_42 *v15;
    struct s_140e6d3c0_43 *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424fb810;
    v2 = 0;
    if (v1 != NULL) {
        v3 = (struct s_140e6d3c0_33 *)v1->f0x770_64;
        if (v3 != NULL) {
            v4 = sub_140e62870();
            if (v4 != 0) {
                v5 = (struct s_140e6d3c0_34 *)v3->f0x50_64;
                if (v5 == NULL) goto L_b30;
                while ((uint64_t)v5 != v4) {
                    v5 = (struct s_140e6d3c0_34 *)v5->f0x80_64;
                    if (v5 == NULL) goto L_b30;
                }
            }
            v6 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
            if (v6->f0x70_64 != 0) {
                if (v6 != NULL) {
                    v7 = sub_140e62870();
                    if (v7 != 0) {
                        v8 = (struct s_140e6d3c0_37 *)v6->f0x50_64;
                        if (v8 == NULL) {
                            v6 = NULL;
                        } else {
                            while ((uint64_t)v8 != v7) {
                                v8 = (struct s_140e6d3c0_37 *)v8->f0x80_64;
                                if (v8 == NULL) {
                                    v6 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                }
                v9 = v6->f0x2ac_32;
                if (v9 >= 1) {
                    v10 = 0;
                    do {
                        v11 = v10;
                        v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1904) + 112);
                        if ((uint32_t)VCALL(v12, 9)(v12, v11) /* likely */ == 0) goto continue_b27;
                        v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1904) + 112);
                        v14 = (uint8_t)VCALL(v13, 8)(v13, v11) /* likely */;
                        if (v2 != 0 || v14 == 0) goto continue_b27;
                        v15 = *(ptr_u *)&g_1424fb810;
                        v16 = v15->f0x768_32;
                        if (v16 < 1) {
                            v2 = v14;
                        } else {
                            v17 = (void *)v15->f0x760_64;
                            v18 = 0;
                            for (;;) {
                                v19 = *(ptr_u *)v17;
                                if (v19 != NULL && v19->f0xc8_32 == v10) break;
                                v20 = v18 + 1;
                                if (v20 >= v16) {
                                    v2 = v14;
                                    break;
                                }
                                v17 = v17 + 8;
                                v18 = v20;
                            }
                        }
                    continue_b27:
                        v21 = v10 + 1;
                        v10 = v21;
                    } while ((int32_t)v10 < v9);
                }
            }
        }
    }
L_b30:
    if (v2 != a1->f0x154_8) {
        v22 = (void *)(uint64_t)a1->vt;
        a1->f0x154_8 = v2;
        v23 = *(uint64_u *)&g_142512ae0;
        shadow_0 = (uint64_t)a1;
        ((struct class_141e68c80_vtbl *)v22)->vf69(a1, v23, (void *)a1 + 376, &shadow_0, 0) /* likely */;
    }
    return;
}
