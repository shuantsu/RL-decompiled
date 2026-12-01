/* sub_140eda360 @ 0x140eda360
 * 495 bytes, 28 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eda37e sub_140f06e90
 *   0x140eda39e (indirect)
 *   0x140eda3b3 sub_140f4c950
 *   0x140eda3bd sub_1403378d0
 *   0x140eda3cb sub_140f526d0
 *   0x140eda3d5 sub_1403378d0
 *   0x140eda40a sub_140ea9fa0
 *   0x140eda439 sub_140f06e90
 *   0x140eda452 sub_140f4c950
 *   0x140eda45c sub_1403378d0
 *   0x140eda46b sub_140f13980
 *   0x140eda494 sub_140f1e500
 *   0x140eda4a1 sub_140f4eb30
 *   0x140eda4cd sub_140eda0a0
 *   0x140eda4f8 sub_140f4cdc0
 *   0x140eda503 sub_1403ab670
 *   0x140eda51a (indirect)
 * structure: 20 ifs, 0 switches, 3 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i32@rax sub_140eda360(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f06e90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140eda360_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda360_2) == 12, "");

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140eda360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[128];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda360_32) == 284, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140eda360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda360_33) == 104, "");

struct s_140eda360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda360_34) == 104, "");

struct s_140eda360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda360_35) == 160, "");

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140eda360_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140eda360_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda360_36) == 88, "");

struct s_140eda360_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140eda360_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda360_37) == 136, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

// 0x140eda360 sub_140eda360 (495 bytes)
// likely: the result (heuristic)
int32_t sub_140eda360(struct s_140f06e90_0 *a1, int32_t a2, struct s_140eda360_2 *a3)
{
    struct s_140eda360_32 *v1;
    void *v2, *v13, *v14, *v16;
    uint32_t v3;
    uint64_t v4, v10;
    int32_t v5, v12;
    struct s_140eda360_34 *v6;
    struct s_140eda360_35 *v7;
    struct s_140f13980_0 *v8;
    struct s_140eda360_36 *v9;
    struct s_140eda360_37 *v11;
    struct s_1403ab670_0 *v15;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140eda360_32 *)sub_140f06e90(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x88_64;
    if (v2 != NULL) {
        v3 = (uint32_t)VCALL(v2, 78)(v2) /* likely */;
        shadow_3 = v3;
        if (v3 == 0) {
            return 0;
        }
        local_48 = *(uint64_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
        local_40 = sub_1403378d0(sub_140f526d0(), 0);
        local_38 = (uint64_t)a3;
        local_30 = (uint64_t)&local_48;
        local_28 = (uint64_t)&local_40;
        local_20 = (uint64_t)&shadow_3;
        if ((uint32_t)sub_140ea9fa0(&local_38) == 0) {
            return 0;
        }
    }
    if ((int32_t)a3->f0x8_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = (struct s_140eda360_34 *)sub_140f06e90(a1, *(uint32_u *)(v4 + a3->f0x0_64));
            if (v6 == NULL) goto continue_b10;
            v7 = *(ptr_u *)&g_142515660;
            if (v7 == NULL) {
                v8 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
                *(ptr_u *)&g_142515660 = v8;
                sub_140f13980(v8);
                v7 = *(ptr_u *)&g_142515660;
            }
            if (v6->f0x60_64 != v7->f0x98_64) goto continue_b10;
            v9 = (struct s_140eda360_36 *)sub_140f1e500(v6);
            if (v9 == NULL) goto L_b19;
            v10 = sub_140f4eb30();
            if (v10 != 0) {
                v11 = (struct s_140eda360_37 *)v9->f0x50_64;
                if (v11 == NULL) goto L_b19;
                while ((uint64_t)v11 != v10) {
                    v11 = (struct s_140eda360_37 *)v11->f0x80_64;
                    if (v11 == NULL) goto L_b19;
                }
            }
            if ((uint32_t)sub_140eda0a0(v9, v1) != 0) goto L_b19;
            return 0;
        continue_b10:
            v12 = v5 + 1;
            v4 = v4 + 4;
            v5 = v12;
        } while (v5 < (int32_t)a3->f0x8_32);
    }
L_b19:
    v13 = (void *)v1->f0x110_64;
    v14 = v13 + ((int64_t)(int32_t)v1->f0x118_32 << 3);
    if (v13 == v14) {
        return 1;
    }
    do {
        v15 = *(ptr_u *)v13;
        if (v15 == NULL) goto continue_b24;
        v16 = (void *)sub_1403ab670(v15, sub_140f4cdc0());
        if (v16 != NULL) {
            if ((uint32_t)VCALL(v16, 2)(v16, a3) /* likely */ == 0) {
                return 0;
            }
        }
    continue_b24:
        v13 = v13 + 8;
    } while (v13 != v14);
    return 1;
}
