/* sub_14180e310 @ 0x14180e310
 * 780 bytes, 44 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe1d0, unwind sub_1419fe1f0
 * calls:
 *   0x14180e39e sub_1418119c0
 *   0x14180e3b8 (indirect)
 *   0x14180e3c6 (indirect)
 *   0x14180e3f9 (indirect)
 *   0x14180e419 (indirect)
 *   0x14180e45e class_142081468::class_142081468
 *   0x14180e47e (indirect)
 *   0x14180e4d8 class_1420813d8::class_1420813d8
 *   0x14180e4f6 (indirect)
 *   0x14180e502 (indirect)
 *   0x14180e527 sub_141814280
 *   0x14180e540 (indirect)
 *   0x14180e5af sub_141753c30
 *   0x14180e5c8 sub_141812b10
 *   0x14180e5e1 (indirect)
 *   0x14180e5f7 (indirect)
 * structure: 23 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14180e310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180df00_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_14180e310_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e310_1) == 28, "");

struct s_14180e310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct class_4615 * */
    uint64_t f0x20_64; /* struct class_4615 * */
    uint64_t f0x28_64; /* struct class_4615 * */
    uint64_t f0x30_64; /* struct class_4615 * */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct class_4591 * */
    uint64_t f0x68_64;
    uint8_t _pad_0x70[88];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e310_0) == 208, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x628_64, f0x7dc_32, f0x894_32, f0x8a0_32 */

struct class_142081468; /* likely: a class, its layout is in types.h; fields used here: f0xac_32 */

struct class_1420813d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_14180e310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e310_32) == 40, "");

// 0x14180e310 sub_14180e310 (780 bytes)
// likely: the result (heuristic)
void *sub_14180e310(struct s_14180e310_0 *a1, struct s_14180e310_1 *a2)
{
    uint32_t v1, v2, v3, v11, v17, v22;
    uint64_t v4, v12, v21, v23;
    void *v5, *v7, *v13, *v19, *v20, *v25;
    uint8_t v6;
    struct class_142081468 *v8;
    struct class_142081468 *v9;
    struct class_14207a490 *v10, *v16, *v18;
    struct class_1420813d8 *v14;
    struct class_1420813d8 *v15;
    struct s_14180e310_32 *v24;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a2->f0x4_32;
    v2 = v1 == -65535 ? 0 : v1;
    v3 = a2->f0x0_32;
    if (v3 == 0) {
        v4 = 1;
    } else if (v3 == 1) {
        if (v2 != -65536) {
            v4 = 2;
        } else {
            v4 = 4;
        }
    } else {
        if (v3 != 2) {
            return NULL;
        }
        if (v2 != -65536) {
            v4 = 3;
        } else {
            v4 = 5;
        }
    }
    v5 = (void *)sub_1418119c0(a1, v4, a2);
    if (v5 == NULL) {
        return NULL;
    }
    if ((uint32_t)VCALL(v5, 5)(v5) /* likely */ != 2) {
        if ((uint32_t)VCALL(v5, 5)(v5) /* likely */ != 4) {
            v6 = 0;
            goto L_b17;
        }
    }
    if ((*(uint32_u *)(a1->f0x60_64 + 2196) & 0x200) != 0) {
        v6 = 0;
    } else {
        v6 = 1;
    }
L_b17:
    v7 = *(ptr_u *)&g_1425578d0;
    v8 = (struct class_142081468 *)VCALL(v7, 2)(v7, 176, 69) /* likely */;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v10 = (struct class_14207a490 *)a1->f0x60_64;
        v11 = v10->f0x8a0_32;
        v12 = v10->vt->vf92(v10) /* likely */;
        v9 = (struct class_142081468 *)class_142081468__ctor(v8, v5, a1->f0x68_64, v11, a2->f0x8_32, a2->f0xc_32, a1->f0xc8_64, v6, v12, a2->f0x14_32);
    }
    v13 = *(ptr_u *)&g_1425578d0;
    v14 = (struct class_1420813d8 *)VCALL(v13, 2)(v13, 72, 34) /* likely */;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v16 = (struct class_14207a490 *)a1->f0x60_64;
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v17 = v16->f0x7dc_32;
        }
        v15 = (struct class_1420813d8 *)class_1420813d8__ctor(v14, v9, a2->f0x0_32, v2, a2->f0x8_32, a2->f0xc_32, a2->f0x10_32, a2->f0x18_32, v17);
    }
    v18 = (struct class_14207a490 *)a1->f0x60_64;
    if (v18 != NULL) {
        v19 = (void *)v18->f0x628_64;
        v20 = *(ptr_u *)v19;
        v21 = v18->vt->vf39(v18) /* likely */;
        VTCALL(v20, 127)(v19, (uint32_t)(v21 + 1)) /* likely */;
    }
    v15->f0x18_64 = *(uint64_u *)(a1->f0x60_64 + 40);
    v15->f0x10_64 = *(uint64_u *)(a1->f0x60_64 + 32);
    sub_141814280(v9, a2->f0x10_32);
    v9->f0xac_32 = a2->f0x18_32;
    VCALL(v5, 3)(v5, v15) /* likely */;
    v22 = a2->f0x0_32;
    if (v22 == 1) {
        if (v2 != -65536) {
            if (a1->f0x20_64 == 0) {
                a1->f0x20_64 = (uint64_t)v15;
            }
        } else if (a1->f0x18_64 == 0) {
            a1->f0x18_64 = (uint64_t)v15;
        }
    } else if (v22 == 2) {
        if (v2 != -65536) {
            if (a1->f0x30_64 == 0) {
                a1->f0x30_64 = (uint64_t)v15;
            }
        } else if (a1->f0x28_64 == 0) {
            a1->f0x28_64 = (uint64_t)v15;
        }
    }
    v23 = a1->f0x8_64;
    if (a1->f0x10_64 <= v23) {
        sub_141753c30(a1, (uint32_t)(((int64_t)(v23 - a1->f0x0_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0x8_64 = v15;
    a1->f0x8_64 = a1->f0x8_64 + 8;
    sub_141812b10(v15, 1, 0) /* likely */;
    v24 = *(ptr_u *)&g_1425578c8;
    if (v24 != NULL) {
        v25 = (void *)VCALL(&v24->f0x20_64, 6)((void *)v24 + 32) /* likely */;
        VCALL(v25, 7)(v25, a1->f0x60_64, v15, 1) /* likely */;
        return (void *)v15;
    }
    __trap("bp");
}
