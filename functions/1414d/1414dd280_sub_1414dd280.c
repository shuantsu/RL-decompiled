/* sub_1414dd280 @ 0x1414dd280
 * 405 bytes, 19 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dd2a8 sub_1414fd840
 *   0x1414dd2dc (indirect)
 *   0x1414dd2f1 class_14201a758::class_14201a758 (5)
 *   0x1414dd318 sub_14152f950
 *   0x1414dd374 sub_1413c4ca0
 *   0x1414dd3a8 (indirect)
 *   0x1414dd3b9 sub_1413c5580
 *   0x1414dd3ca sub_1414e77a0
 *   0x1414dd3e6 sub_14151f780
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 * interface:
 *   signature: i64@rax sub_1414dd280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414dd280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414dd280_33 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd280_32) == 56, "");

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x68_64 */

struct s_1414dd280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414dd280_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd280_33) == 32, "");

struct s_1414dd280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd280_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414dd280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd280_35) == 28, "");

struct s_1414dd280_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd280_36) == 28, "");

// 0x1414dd280 sub_1414dd280 (405 bytes)
// likely: the result (heuristic)
uint64_t sub_1414dd280(void *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_1414dd280_32 *v1, *v9;
    void *v2, *v4, *v7, *v10;
    struct s_14152f950_2 *v3;
    struct class_14201a978 *v5;
    uint64_t v6, v12, v14;
    bool v8;
    struct s_1414dd280_34 *v11;
    struct s_1414dd280_35 *v13;
    struct s_1414dd280_36 *v15;
    uint32_t v16, v17;
    uint8_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    v2 = (void *)v1->f0x30_64;
    v3 = (struct s_14152f950_2 *)sub_1414fd840(v1, 7);
    if (*(uint64_u *)a3 == 0) {
        return (uint64_t)v3;
    }
    do {
        v4 = *(ptr_u *)v2;
        shadow_1 = a4;
        v5 = (struct class_14201a978 *)VTCALL(v4, 10)(v2, 112, 0) /* likely */;
        if (v5 != NULL) {
            v6 = *(uint64_u *)(a3 + 8);
            class_14201a758__ctor_5((struct class_14201a758 *)v5, a2);
            v5->f0x68_64 = v6;
            v5->vt = (void *)&g_14201a978;
            v7 = (void *)v5 + 32;
            *(ptr_u *)v7 = (void *)&g_14201aa00;
            sub_14152f950((struct class_14201a6b0 *)v7, a2, v3);
        }
        local_58 = 8;
        local_40 = 0;
        local_50 = (uint64_t)v5;
        v8 = v5 == NULL;
        if (!v8) {
            v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
        }
        v9 = *(ptr_u *)a2;
        v10 = *(ptr_u *)a3;
        local_48 = 0;
        v11 = *(ptr_u *)(v9->f0x28_64 + 24);
        v12 = 0xffffffffffffffff;
        do {
            v12 = v12 + 1;
        } while (*(uint8_t *)(v10 + v12) != 0);
        v13 = (struct s_1414dd280_35 *)sub_1413c4ca0(v11->f0x618_64, v10, v12, 0);
        shadow_2 = (uint64_t)v13;
        v13->f0x18_32 = v13->f0x18_32 + 1;
        v14 = VCALL(a1, 10)(a1, a2, &shadow_2, &local_58, &shadow_1) /* likely */;
        v15 = (struct s_1414dd280_36 *)shadow_2;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            v14 = sub_1413c5580(v15);
        }
        if (local_58 >= 5) {
            v14 = sub_1414e77a0(&local_58);
        }
        if (v8) goto continue_b16;
        v17 = v5->f0x18_32;
        if ((v17 & 0x3ffffff) == 0) {
            v14 = v17;
        } else {
            v5->f0x18_32 = v17 - 1;
            v14 = sub_14151f780(v5);
        }
    continue_b16:
        a3 = a3 + 16;
    } while (*(uint64_u *)a3 != 0);
    return v14;
}
