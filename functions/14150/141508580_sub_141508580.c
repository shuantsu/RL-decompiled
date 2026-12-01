/* sub_141508580 @ 0x141508580
 * 519 bytes, 25 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415085a9 sub_1414fd840
 *   0x141508611 (indirect)
 *   0x141508626 class_14201a758::class_14201a758 (5)
 *   0x14150864d sub_14152f950
 *   0x1415086a6 sub_1413c4ca0
 *   0x1415086da (indirect)
 *   0x1415086eb sub_1413c5580
 *   0x1415086fc sub_1414e77a0
 *   0x141508718 sub_14151f780
 * tail calls:
 *   sub_14151f780
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 * interface:
 *   signature: void sub_141508580(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141508580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508580_1) == 40, "");

struct s_141508580_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508580_3) == 16, "");

struct s_141508580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141508580_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508580_32) == 56, "");

struct s_141508580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508580_33) == 28, "");

struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x68_64 */

struct s_141508580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141508580_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508580_34) == 32, "");

struct s_141508580_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508580_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141508580_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508580_36) == 28, "");

struct s_141508580_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508580_37) == 28, "");

// 0x141508580 sub_141508580 (519 bytes)
// likely: that there is no result (heuristic)
void sub_141508580(uint64_t a1, struct s_141508580_1 *a2, void *a3, struct s_141508580_3 *a4, uint64_t a5)
{
    struct s_141508580_33 *v1;
    bool v2, v9;
    struct s_141508580_3 *v3;
    uint64_t v4, v7, v13, v15;
    void *v5, *v8, *v11;
    struct class_14201a978 *v6;
    struct s_141508580_32 *v10;
    struct s_141508580_35 *v12;
    struct s_141508580_36 *v14;
    struct s_141508580_37 *v16;
    uint32_t v17, v18, v19;
    uint8_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_141508580_33 *)sub_1414fd840(*(uint64_u *)a3, 7);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    v3 = a4;
    v4 = 0;
    while (v3->f0x0_64 != 0) {
        v5 = *(ptr_u *)(*(uint64_u *)a3 + 48);
        v6 = (struct class_14201a978 *)VCALL(v5, 10)(v5, 112, 0) /* likely */;
        if (v6 != NULL) {
            v7 = v3->f0x8_64;
            class_14201a758__ctor_5((struct class_14201a758 *)v6, a3);
            v6->f0x68_64 = v7;
            v6->vt = (void *)&g_14201a978;
            v8 = (void *)v6 + 32;
            *(ptr_u *)v8 = (void *)&g_14201aa00;
            sub_14152f950((struct class_14201a6b0 *)v8, a3, v1);
        }
        local_48 = 8;
        local_30 = 0;
        local_40 = (uint64_t)v6;
        v9 = v6 == NULL;
        if (!v9) {
            v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
        }
        v10 = *(ptr_u *)a3;
        v11 = (void *)v3->f0x0_64;
        local_38 = 0;
        v12 = *(ptr_u *)(v10->f0x28_64 + 24);
        v13 = 0xffffffffffffffff;
        do {
            v13 = v13 + 1;
        } while (*(uint8_t *)(v11 + v13) != 0);
        v14 = (struct s_141508580_36 *)sub_1413c4ca0(v12->f0x618_64, v11, v13, 0);
        v15 = a5;
        shadow_2 = (uint64_t)v14;
        v14->f0x18_32 = v14->f0x18_32 + 1;
        VCALL(&a2->f0x20_64, 10)((void *)a2 + 32, a3, &shadow_2, &local_48, v15) /* likely */;
        v16 = (struct s_141508580_37 *)shadow_2;
        v17 = v16->f0x18_32;
        v16->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413c5580(v16);
        }
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
        if (v9) goto continue_b18;
        v18 = v6->f0x18_32;
        if ((v18 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v18 - 1;
            sub_14151f780(v6);
        }
    continue_b18:
        v4 = v4 + 1;
        v3 = (void *)a4 + (v4 << 4);
    }
    if (!v2) {
        v19 = v1->f0x18_32;
        if ((v19 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v19 - 1;
            sub_14151f780(v1); return;
        }
    }
    return;
}
