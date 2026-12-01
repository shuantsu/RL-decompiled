/* sub_14031d3d0 @ 0x14031d3d0
 * 851 bytes, 51 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031d404 sub_1403963c0
 *   0x14031d417 sub_1403963c0
 *   0x14031d42f sub_140338f40
 *   0x14031d43b sub_14033a0d0
 *   0x14031d47d sub_140300bd0
 *   0x14031d4fb sub_1403ad9a0
 *   0x14031d507 sub_1403ae6f0
 *   0x14031d56c sub_1403378d0
 *   0x14031d590 sub_140338fe0
 *   0x14031d59c sub_14033a110
 *   0x14031d5f6 sub_14031afe0
 *   0x14031d62f sub_1403963c0
 *   0x14031d650 sub_140ddc960
 *   0x14031d662 (indirect)
 *   0x14031d6af sub_1403ad9a0
 *   0x14031d6bb sub_1403ae6f0
 * structure: 31 ifs, 0 switches, 6 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b54180 u"Description"
 *   0x141b54198 u"Commandlet"
 *   0x141b541b0 u"%-40s    %s"
 *   0x141b541d0 u"------------------------------------------------------------..."
 *   0x141b54278 u"%-40s - %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1423de3e8 g_1423de3e8 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_14031d3d0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14031d3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3d0_32) == 20, "");

struct s_14031d3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3d0_33) == 24, "");

struct s_14031d3d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14031d3d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3d0_34) == 88, "");

struct s_14031d3d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14031d3d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3d0_35) == 136, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14031d3d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14031d3d0_37 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3d0_36) == 108, "");

struct s_14031d3d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14031d3d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3d0_37) == 136, "");

struct s_14031d3d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3d0_38) == 401, "");

struct s_14031d3d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3d0_39) == 24, "");

struct s_14031d3d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14031d3d0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3d0_40) == 88, "");

struct s_14031d3d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14031d3d0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3d0_41) == 136, "");

// 0x14031d3d0 sub_14031d3d0 (851 bytes)
// likely: that there is no result (heuristic)
void sub_14031d3d0(void)
{
    uint64_t v1, v2, v10, v14, v18, v19, v23;
    void *v3, *v5, *v8, *v16, *v20, *v21;
    int32_t v4, v6, v9, v22;
    uint32_t v7;
    struct s_14031d3d0_33 *v11;
    struct s_14031d3d0_34 *v12;
    struct s_14031d3d0_35 *v13;
    struct s_14031d3d0_36 *v15;
    struct s_14031d3d0_37 *v17;
    struct s_14031d3d0_39 *v24;
    struct s_14031d3d0_41 *v25;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;

    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%-40s    %s", u"Commandlet", u"Description") /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"--------------------------------------------------------------------------------") /* likely */;
    v1 = *(uint64_u *)&g_1423de378;
    if (v1 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v1 = *(uint64_u *)&g_1423de378;
    }
    local_38 = v1;
    *(uint32_u *)local_30 = 0xffffffff;
    local_28 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v2 = local_28 | 0x200;
    v3 = (void *)local_38;
    v4 = *(uint32_u *)local_30;
    v5 = *(ptr_u *)&g_1424f1f60;
    if (v4 < 0) {
        v6 = v4;
    } else if (v4 >= *(int32_u *)&g_1424f1f68) {
        v6 = v4;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v4 << 3)) + 16) >> 9) & 1) == 0) {
        v6 = v4;
    } else {
        v7 = v4;
        v8 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v9 = v7 + 1;
            if (v9 >= *(int32_u *)&g_1424f1f68) {
                v6 = v9;
                break;
            }
            v10 = (int64_t)v9 << 3;
            v11 = *(ptr_u *)(v5 + v10);
            if (v11 == NULL || (v11->f0x10_64 & v2) != 0) {
                v7 = v9;
                continue;
            }
            if (v8 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v8 = *(ptr_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == v8) {
                v6 = v9;
                break;
            }
            v12 = *(ptr_u *)(v5 + v10);
            if (v3 == NULL) {
                v6 = v9;
                break;
            }
            v13 = (struct s_14031d3d0_35 *)v12->f0x50_64;
            if (v13 == NULL) {
                v7 = v9;
                continue;
            }
            for (;;) {
                if (v13 == v3) {
                    v6 = v9;
                    goto break_b17;
                }
                v13 = (struct s_14031d3d0_35 *)v13->f0x80_64;
                if (v13 == NULL) {
                    v7 = v9;
                    break;
                }
            }
        }
    }
break_b17:
    for (;;) {
    break_b18:
        if (v6 < 0) break;
        if (v6 >= *(int32_u *)&g_1424f1f68) break;
        v14 = (int64_t)v6 << 3;
        v15 = (struct s_14031d3d0_36 *)sub_1403378d0(*(uint64_u *)(v5 + v14), 0);
        if (v15 != NULL) {
            v16 = *(ptr_u *)&g_1423de3e8;
            if (v16 == NULL) {
                *(uint64_u *)&g_1423de3e8 = sub_140338fe0(u"Core");
                sub_14033a110();
                v16 = *(ptr_u *)&g_1423de3e8;
                if (v16 == NULL) goto L_b28;
            }
            v17 = (struct s_14031d3d0_37 *)v15->f0x50_64;
            if (v17 == NULL) goto L_b36;
            while (v17 != v16) {
                v17 = (struct s_14031d3d0_37 *)v17->f0x80_64;
                if (v17 == NULL) goto L_b36;
            }
        L_b28:
            v5 = *(ptr_u *)&g_1424f1f60;
            if ((*(uint8_t *)(*(uint64_u *)(v5 + v14) + 400) & 1) != 0) goto L_b37;
            sub_14031afe0(&local_38, v15);
            if (v15->f0x68_32 == 0) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = v15->f0x60_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%-40s - %s", *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, v18) /* likely */;
            *(uint64_u *)local_30 = 0;
            v19 = local_38;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_1423b8e90;
                if (v20 == NULL) {
                    sub_140ddc960();
                    v20 = *(ptr_u *)&g_1423b8e90;
                }
                VCALL(v20, 4)(v20, v19) /* likely */;
                local_38 = 0;
            }
        }
    L_b36:
        v5 = *(ptr_u *)&g_1424f1f60;
    L_b37:
        v21 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v22 = v6 + 1;
            if (v22 >= *(int32_u *)&g_1424f1f68) {
                v6 = v22;
                break;
            }
            v23 = (int64_t)v22 << 3;
            v24 = *(ptr_u *)(v5 + v23);
            if (v24 == NULL || (v24->f0x10_64 & v2) != 0) {
                v6 = v22;
                continue;
            }
            if (v21 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v21 = *(ptr_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == v21 || v3 == NULL) {
                v6 = v22;
                break;
            }
            v25 = *(ptr_u *)(*(uint64_u *)(v5 + v23) + 80);
            if (v25 == NULL) {
                v6 = v22;
                continue;
            }
            for (;;) {
                if (v25 == v3) {
                    v6 = v22;
                    goto break_b18;
                }
                v25 = (struct s_14031d3d0_41 *)v25->f0x80_64;
                if (v25 == NULL) {
                    v6 = v22;
                    break;
                }
            }
        }
    }
    return;
}
