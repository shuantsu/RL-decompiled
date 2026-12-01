/* sub_140585ff0 @ 0x140585ff0
 * 653 bytes, 35 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140586044 sub_14058f990
 *   0x140586050 sub_140593970
 *   0x140586092 sub_140300bd0
 *   0x14058610b sub_1403ad9a0
 *   0x140586117 sub_1403ae6f0
 *   0x140586179 sub_14058a3a0
 *   0x1405861bd sub_1403ad9a0
 *   0x1405861c9 sub_1403ae6f0
 *   0x140586226 sub_140643ac0
 *   0x14058623b (indirect)
 *   0x14058624e (indirect)
 * structure: 20 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f7a50 g_1424f7a50 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: i32@rax sub_140585ff0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140585ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1068];
    uint32_t f0x42c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585ff0_0) == 1072, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140585ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585ff0_32) == 20, "");

struct s_140585ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585ff0_33) == 24, "");

struct s_140585ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140585ff0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585ff0_34) == 88, "");

struct s_140585ff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140585ff0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585ff0_35) == 136, "");

struct s_140585ff0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585ff0_36) == 240, "");

struct s_140585ff0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585ff0_37) == 24, "");

struct s_140585ff0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140585ff0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585ff0_38) == 88, "");

struct s_140585ff0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140585ff0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585ff0_39) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140585ff0 sub_140585ff0 (653 bytes)
// likely: the result (heuristic)
int32_t sub_140585ff0(struct s_140585ff0_0 *a1)
{
    uint32_t v1, v3, v9;
    uint64_t v2, v5, v12, v16, v19;
    int32_t v4, v8, v11, v18;
    void *v6, *v7, *v10, *v17;
    struct s_140585ff0_33 *v13;
    struct s_140585ff0_35 *v14;
    struct s_140585ff0_36 *v15;
    struct s_140585ff0_37 *v20;
    struct s_140585ff0_39 *v21;
    struct class_141c4b790 *v22;
    struct class_141c4b790 *v23;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    if (*(uint64_u *)&g_1424fb470 == 0) {
        return 1;
    }
    v1 = a1->f0x42c_32;
    a1->f0x42c_32 = 0;
    v2 = *(uint64_u *)&g_1424f7a50;
    if (v2 == 0) {
        *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
        sub_140593970();
        v2 = *(uint64_u *)&g_1424f7a50;
    }
    v3 = *(uint32_u *)&g_1423c1718;
    local_38 = v2;
    local_30 = 0xffffffff;
    local_28 = v3 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v4 = local_30;
    v5 = local_28 | 0x200;
    v6 = (void *)local_38;
    v7 = *(ptr_u *)&g_1424f1f60;
    if (v4 >= 0) {
        if (v4 >= *(int32_u *)&g_1424f1f68) {
            v8 = v4;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v7 + ((int64_t)v4 << 3)) + 16) >> 9) & 1) == 0) {
            v8 = v4;
        } else {
            v9 = v4;
            v10 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v11 = v9 + 1;
                if (v11 >= *(int32_u *)&g_1424f1f68) {
                    v8 = v11;
                    break;
                }
                v12 = (int64_t)v11 << 3;
                v13 = *(ptr_u *)(v7 + v12);
                if (v13 == NULL || (v13->f0x10_64 & v5) != 0) {
                    v9 = v11;
                    continue;
                }
                if (v10 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v10 = *(ptr_u *)&g_142471e78;
                    v7 = *(ptr_u *)&g_1424f1f60;
                }
                if (v6 == v10 || v6 == NULL) {
                    v8 = v11;
                    break;
                }
                v14 = *(ptr_u *)(*(uint64_u *)(v7 + v12) + 80);
                if (v14 == NULL) {
                    v9 = v11;
                    continue;
                }
                for (;;) {
                    if (v14 == v6) {
                        v8 = v11;
                        goto break_b18;
                    }
                    v14 = (struct s_140585ff0_35 *)v14->f0x80_64;
                    if (v14 == NULL) {
                        v9 = v11;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b18:
            if (v8 < 0 || v8 >= *(int32_u *)&g_1424f1f68) break;
            v15 = *(ptr_u *)(v7 + ((int64_t)v8 << 3));
            sub_14058a3a0((void *)a1 + 372, v15, /*out rax*/ &v16);
            v15->f0xec_32 = v16;
            v7 = *(ptr_u *)&g_1424f1f60;
            v17 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v18 = v8 + 1;
                if (v18 >= *(int32_u *)&g_1424f1f68) {
                    v8 = v18;
                    break;
                }
                v19 = (int64_t)v18 << 3;
                v20 = *(ptr_u *)(v7 + v19);
                if (v20 == NULL || (v20->f0x10_64 & v5) != 0) {
                    v8 = v18;
                    continue;
                }
                if (v17 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v17 = *(ptr_u *)&g_142471e78;
                    v7 = *(ptr_u *)&g_1424f1f60;
                }
                if (v6 == v17 || v6 == NULL) {
                    v8 = v18;
                    break;
                }
                v21 = *(ptr_u *)(*(uint64_u *)(v7 + v19) + 80);
                if (v21 == NULL) {
                    v8 = v18;
                    continue;
                }
                for (;;) {
                    if (v21 == v6) {
                        v8 = v18;
                        goto break_b18;
                    }
                    v21 = (struct s_140585ff0_39 *)v21->f0x80_64;
                    if (v21 == NULL) {
                        v8 = v18;
                        break;
                    }
                }
            }
        }
    }
    sub_140643ac0(*(uint64_u *)&g_1424fb470, 100);
    v22 = *(ptr_u *)&g_1424fb470;
    v22->vt->vf1__purecall(v22, 100, 0) /* likely */;
    v23 = *(ptr_u *)&g_1424fb470;
    v23->vt->vf4__purecall(v23, 0.0, 0) /* likely */;
    a1->f0x42c_32 = v1;
    return 1;
}
