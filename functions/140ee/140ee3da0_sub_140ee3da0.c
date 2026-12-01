/* sub_140ee3da0 @ 0x140ee3da0
 * 721 bytes, 55 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee3dba sub_140a53ac0
 *   0x140ee3e0f sub_1404b28a0
 *   0x140ee3e1b sub_1404b53b0
 *   0x140ee3e79 sub_1404b2800
 *   0x140ee3e85 sub_1404b5330
 *   0x140ee3ed5 sub_14053af80
 *   0x140ee3ee1 sub_14053e2c0
 *   0x140ee3f17 sub_140edc1b0
 *   0x140ee3f28 sub_140ef76b0
 *   0x140ee3f3e sub_1405d8340
 *   0x140ee3f59 sub_1406055a0
 *   0x140ee3f9d sub_140479510
 *   0x140ee3fa9 sub_14047b3c0
 *   0x140ee3fdc sub_140f15d70
 *   0x140ee401e sub_1406055a0
 *   0x140ee405b sub_140585ff0
 * tail calls:
 *   class_141d40958::vf1
 * structure: 32 ifs, 0 switches, 7 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1422fc140 g_1422fc140 arg
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f43b8 g_1424f43b8 read|write 8
 *   0x1424f5418 g_1424f5418 read|write 8
 *   0x1424f5458 g_1424f5458 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * interface:
 *   signature: void sub_140ee3da0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee3da0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140ee3da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[28];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[15];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3da0_0) == 160, "");

struct s_140ee3da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ee3da0_33 * */
    uint8_t _pad_0x58[264];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3da0_32) == 356, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ee3da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ee3da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3da0_33) == 136, "");

struct s_140ee3da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ee3da0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3da0_34) == 88, "");

struct s_140ee3da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ee3da0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3da0_35) == 136, "");

struct s_140ef76b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d8340_0; /* likely: accessed elsewhere (types.h) */

struct s_1406055a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee3da0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ee3da0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3da0_36) == 88, "");

struct s_140ee3da0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ee3da0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3da0_37) == 136, "");

// 0x140ee3da0 sub_140ee3da0 (721 bytes)
// likely: that there is no result (heuristic)
void sub_140ee3da0(struct s_140ee3da0_0 *a1)
{
    uint64_t v1, v3, v16, v23;
    int32_t v2, v13, v14, v15, v17, v21, v22, v24, v26;
    struct s_140ee3da0_32 *v4;
    void *v5, *v7, *v10, *v12, *v19, *v25;
    struct s_140ee3da0_33 *v6, *v8;
    struct s_140ee3da0_34 *v9;
    struct s_140ee3da0_35 *v11;
    struct s_140ee3da0_36 *v18;
    struct s_140ee3da0_37 *v20;

    a1->f0x98_64 = sub_140a53ac0(0, 0, 0);
    if ((int32_t)a1->f0x68_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x60_64 + v1;
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                if (*(uint64_u *)&g_1424f5418 == 0) {
                    *(uint64_u *)&g_1424f5418 = sub_1404b28a0(u"Engine");
                    sub_1404b53b0();
                }
                v5 = *(ptr_u *)&g_1424f5418;
                if (v5 == NULL) goto continue_b32;
                v6 = (struct s_140ee3da0_33 *)v4->f0x50_64;
                while (v6 != NULL) {
                    if (v6 == v5) goto continue_b32;
                    v6 = (struct s_140ee3da0_33 *)v6->f0x80_64;
                }
                v4 = *(ptr_u *)v3;
            }
            if (*(uint32_u *)&g_1423b8e00 != 0 && v4 != NULL) {
                v7 = *(ptr_u *)&g_1424f5458;
                if (v7 == NULL) {
                    *(uint64_u *)&g_1424f5458 = sub_1404b2800(u"Engine");
                    sub_1404b5330();
                    v7 = *(ptr_u *)&g_1424f5458;
                    if (v7 == NULL) {
                        v4->f0x160_32 = v4->f0x160_32 & 0xfffffffd;
                        goto L_b21;
                    }
                }
                v8 = (struct s_140ee3da0_33 *)v4->f0x50_64;
                if (v8 != NULL) {
                    while (v8 != v7) {
                        v8 = (struct s_140ee3da0_33 *)v8->f0x80_64;
                        if (v8 == NULL) goto L_b21;
                    }
                    v4->f0x160_32 = v4->f0x160_32 & 0xfffffffd;
                }
            }
        L_b21:
            v9 = *(ptr_u *)v3;
            if (v9 != NULL) {
                v10 = *(ptr_u *)&g_1424f66d0;
                if (v10 == NULL) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                    v10 = *(ptr_u *)&g_1424f66d0;
                    if (v10 == NULL) goto L_b29;
                }
                v11 = (struct s_140ee3da0_35 *)v9->f0x50_64;
                if (v11 == NULL) {
                    v9 = NULL;
                } else {
                    while (v11 != v10) {
                        v11 = (struct s_140ee3da0_35 *)v11->f0x80_64;
                        if (v11 == NULL) {
                            v9 = NULL;
                            break;
                        }
                    }
                }
            }
        L_b29:
            sub_140edc1b0(v9);
            if ((a1->f0x88_8 & 1) != 0) {
                sub_140ef76b0(*(uint64_u *)v3);
            }
            v12 = (void *)(v3 + 16);
            sub_1405d8340(*(uint64_u *)v3, a1->f0x98_64, 0, v12) /* likely */;
            sub_1406055a0(*(uint64_u *)v3, a1->f0x98_64, 0, v12, 0) /* likely */;
        continue_b32:
            v13 = a1->f0x68_32;
            v14 = v2 + 1;
            v1 = v1 + 96;
            v2 = v14;
        } while (v2 < v13);
        if (v13 < 1) {
            v15 = v13;
        } else {
            v16 = 0;
            v17 = 0;
            do {
                v18 = *(ptr_u *)(v16 + a1->f0x60_64);
                if (v18 == NULL) goto continue_b44;
                if (*(uint64_u *)&g_1424f43b8 == 0) {
                    *(uint64_u *)&g_1424f43b8 = sub_140479510(u"Engine");
                    sub_14047b3c0();
                }
                v19 = *(ptr_u *)&g_1424f43b8;
                if (v19 == NULL) {
                    sub_140f15d70(a1, v18);
                } else {
                    v20 = (struct s_140ee3da0_37 *)v18->f0x50_64;
                    if (v20 == NULL) goto continue_b44;
                    while (v20 != v19) {
                        v20 = (struct s_140ee3da0_37 *)v20->f0x80_64;
                        if (v20 == NULL) goto continue_b44;
                    }
                    sub_140f15d70(a1, v18);
                }
            continue_b44:
                v21 = a1->f0x68_32;
                v22 = v17 + 1;
                v16 = v16 + 96;
                v17 = v22;
            } while (v17 < v21);
            v15 = v21;
        }
        if (v15 >= 1) {
            v23 = 0;
            v24 = 0;
            do {
                v25 = (void *)a1->f0x60_64;
                sub_1406055a0(*(uint64_u *)(v25 + v23), a1->f0x98_64, 0, v25 + 16 + v23, 0) /* likely */;
                v26 = v24 + 1;
                v23 = v23 + 96;
                v24 = v26;
            } while (v24 < (int32_t)a1->f0x68_32);
        }
    }
    if (*(uint32_u *)&g_1423c1728 == 0 && (a1->f0x88_8 & 1) != 0) {
        sub_140585ff0(&g_1422c3e00);
    }
    class_141d40958__vf1((struct class_141d40958 *)&g_1422fc140); return;
}
