/* sub_140e7fbe0 @ 0x140e7fbe0
 * 405 bytes, 26 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7fc1b (indirect)
 *   0x140e7fc46 (indirect)
 *   0x140e7fc68 sub_1409934d0
 *   0x140e7fc8f sub_1409934d0
 *   0x140e7fd25 (indirect)
 *   0x140e7fd33 (indirect)
 *   0x140e7fd56 sub_140f7cb00
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140e7fbe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7fbe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7fbe0_1) == 48, "");

struct s_140e7fbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_0 * */
    uint8_t _pad_0x210[1408];
    uint64_t f0x790_64; /* struct s_140e7fbe0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7fbe0_0) == 1944, "");

struct s_140e7fbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7fbe0_32) == 528, "");

struct s_1409934d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e7fbe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_0 * */
    uint8_t _pad_0x210[1368];
    uint64_t f0x768_64; /* pointer */
    uint8_t _pad_0x770[32];
    uint64_t f0x790_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7fbe0_33) == 1944, "");

struct s_1409934d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e7fbe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7fbe0_34) == 40, "");

struct s_140e7fbe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[8];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7fbe0_35) == 568, "");

struct s_140e7fbe0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7fbe0_36) == 56, "");

// 0x140e7fbe0 sub_140e7fbe0 (405 bytes)
// likely: the result (heuristic)
uint64_t sub_140e7fbe0(struct s_140e7fbe0_0 *a1, struct s_140e7fbe0_1 *a2)
{
    void *v1, *v4, *v5, *v13, *v15;
    uint64_t v2, v3, v6, v16, v17;
    struct s_140e7fbe0_32 *v7;
    struct s_1409934d0_0 *v8;
    struct s_140e7fbe0_33 *v9;
    struct s_1409934d0_1 *v10;
    struct s_140e7fbe0_34 *v11;
    struct s_1409934d0_0 *v12;
    struct s_140e7fbe0_35 *v14;
    int32_t v18, v20;
    struct s_140e7fbe0_36 *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_0 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = *(ptr_u *)&g_1424ffc98;
    v8 = (struct s_1409934d0_0 *)a1->f0x208_64;
    v9 = (struct s_140e7fbe0_33 *)shadow_0;
    v10 = (struct s_1409934d0_1 *)v7->f0x208_64;
    if (v8 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_140e7fbe0_34 *)sub_1409934d0(v8, v10);
        v7 = *(ptr_u *)&g_1424ffc98;
    }
    v12 = (struct s_1409934d0_0 *)v9->f0x208_64;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (void *)sub_1409934d0(v12, v7->f0x208_64);
    }
    if (v11 == NULL || v11 != v13) {
        return (uint64_t)v13;
    }
    v14 = (struct s_140e7fbe0_35 *)a1->f0x790_64;
    v15 = (void *)v11->f0x20_64;
    if (v15 == NULL || v14 == NULL) {
        return (uint64_t)v13;
    }
    v16 = v9->f0x790_64;
    if (v16 == 0) {
        return (uint64_t)v13;
    }
    if ((int32_t)v14->f0x224_32 >= 1) {
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + v14->f0x230_64);
            if (v19 != NULL && v19->f0x28_64 == (uint64_t)v14 && v19->f0x30_64 == v16) {
                VCALL(v15, 14)(v15, v19) /* likely */;
                v13 = (void *)VCALL(v19, 0)(v19, 1) /* likely */;
            }
            v20 = v18 + 1;
            v17 = v17 + 8;
            v18 = v20;
        } while (v18 < (int32_t)v14->f0x224_32);
    }
    if (v9->f0x768_64 == (uint64_t)a1) {
        v13 = (void *)sub_140f7cb00(v9, 0);
    }
    return (uint64_t)v13;
}
