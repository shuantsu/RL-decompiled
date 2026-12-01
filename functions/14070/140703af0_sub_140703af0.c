/* sub_140703af0 @ 0x140703af0
 * 511 bytes, 35 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140703b86 sub_1405cd230
 *   0x140703c2d (indirect)
 *   0x140703c5d sub_1406c59a0
 *   0x140703c9b sub_140702e50
 * structure: 23 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140703af0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ff30; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_140703af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703af0_32) == 588, "");

struct s_140703af0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140703af0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140703af0_38 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64; /* struct s_140703af0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703af0_33) == 144, "");

struct s_140703af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140703af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703af0_34) == 136, "");

struct s_140703af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703af0_35) == 128, "");

struct s_140703af0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140703af0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703af0_36) == 88, "");

struct s_140703af0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140703af0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703af0_37) == 136, "");

struct s_140703af0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703af0_38) == 112, "");

struct s_140702e50_1; /* likely: accessed elsewhere (types.h) */

// 0x140703af0 sub_140703af0 (511 bytes)
// likely: the result (heuristic)
int32_t sub_140703af0(struct class_141c7ff30 *a1)
{
    void *v1, *v2, *v3, *v13;
    int64_t v4, v15;
    struct s_140703af0_32 *v5;
    uint64_t v6, v9, v12, v16, v17, v18, v21;
    int32_t v7, v19, v23, v24;
    struct s_140703af0_33 *v8;
    struct s_140703af0_34 *v10;
    struct s_140703af0_35 *v11;
    uint32_t v14;
    struct s_140703af0_36 *v20;
    struct s_140703af0_37 *v22;

    v1 = (void *)a1 + 636;
    v2 = v1;
    v3 = (void *)a1 + 800;
    v4 = 0;
    while (*(uint64_u *)v2 == 0 || *(uint32_u *)v3 == 2) {
        v4 = v4 + 1;
        if (v4 >= 10) {
            return 1;
        }
        v2 = v2 + 8;
        v3 = v3 + 4;
    }
    v5 = (struct s_140703af0_32 *)a1->f0x268_64;
    if ((int32_t)v5->f0x248_32 < 1) {
        return 0;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + v5->f0x240_64);
        if (v8 == NULL) goto continue_b32;
        v9 = sub_1405cd230();
        if (v9 != 0) {
            v10 = (struct s_140703af0_34 *)v8->f0x50_64;
            if (v10 == NULL) goto continue_b32;
            while ((uint64_t)v10 != v9) {
                v10 = (struct s_140703af0_34 *)v10->f0x80_64;
                if (v10 == NULL) goto continue_b32;
            }
        }
        v11 = (struct s_140703af0_35 *)v8->f0x88_64;
        if (v11 == NULL) goto continue_b32;
        v12 = v11->f0x78_64;
        if (v12 == 0) goto continue_b32;
        v13 = v1;
        v14 = 0;
        v15 = 0;
        while (*(uint64_u *)v13 != v12) {
            v15 = v15 + 1;
            if (v15 >= 10) goto continue_b32;
            v13 = v13 + 8;
            v14 = v14 + 1;
        }
        if (v14 == -1) goto continue_b32;
        v16 = *(uint64_u *)((void *)a1 + (v15 << 3) + 720);
        if (v16 == 0) goto continue_b32;
        v17 = (uint64_t)a1 + (v15 << 2) + 800;
        if (*(uint32_u *)v17 != 0) goto continue_b32;
        VCALL(v8, 82)(v8, v11, v16) /* likely */;
        *(uint32_u *)v17 = 1;
        if ((int32_t)v8->f0x78_32 < 1) goto continue_b32;
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18 + v8->f0x70_64);
            if (v20 == NULL) goto continue_b31;
            v21 = sub_1406c59a0();
            if (v21 != 0) {
                v22 = (struct s_140703af0_37 *)v20->f0x50_64;
                if (v22 == NULL) goto continue_b31;
                while ((uint64_t)v22 != v21) {
                    v22 = (struct s_140703af0_37 *)v22->f0x80_64;
                    if (v22 == NULL) goto continue_b31;
                }
            }
            sub_140702e50(v20, *(uint64_u *)(*(uint64_u *)(v8->f0x60_64 + 104) + v18), 1);
        continue_b31:
            v23 = v19 + 1;
            v18 = v18 + 8;
            v19 = v23;
        } while (v19 < (int32_t)v8->f0x78_32);
    continue_b32:
        v5 = (struct s_140703af0_32 *)a1->f0x268_64;
        v24 = v7 + 1;
        v6 = v6 + 8;
        v7 = v24;
    } while (v7 < (int32_t)v5->f0x248_32);
    return 0;
}
