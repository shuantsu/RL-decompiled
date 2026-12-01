/* sub_141542420 @ 0x141542420
 * 509 bytes, 19 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154243b sub_1414fee50
 *   0x14154245d sub_1414f45b0
 *   0x141542471 sub_14153ee80
 *   0x14154249a sub_14151f780
 *   0x1415424c6 sub_14151f780
 *   0x1415424e3 (indirect)
 *   0x1415424fd class_14201a978::class_14201a978
 *   0x141542536 (indirect)
 *   0x141542549 sub_1414fd840
 *   0x14154255c class_1420246c0::class_1420246c0 (2)
 *   0x14154258f sub_14152c640
 *   0x1415425a3 sub_1414fee50
 *   0x1415425b7 sub_1414d6750
 *   0x1415425dc (indirect)
 *   0x1415425e4 sub_1414d8660
 *   0x141542600 sub_14151f780
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420239f0 g_1420239f0 stored
 *   0x1420247b8 g_1420247b8 stored
 * interface:
 *   signature: i64@rax sub_141542420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141542420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4128 * */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542420_0) == 17, "");

struct s_141542420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_141542420_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542420_1) == 104, "");

struct s_141542420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_141542420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542420_32) == 200, "");

struct s_141542420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542420_33) == 28, "");

struct s_141542420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542420_34) == 28, "");

struct s_141542420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542420_35) == 28, "");

struct class_1420247b8; /* likely: a class, its layout is in types.h */

struct class_1420246c0; /* likely: a class, its layout is in types.h */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_141542420_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542420_36) == 28, "");

struct s_141542420_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542420_37) == 40, "");

struct s_1414d6750_0; /* likely: accessed elsewhere (types.h) */

// 0x141542420 sub_141542420 (509 bytes)
// likely: the result (heuristic)
struct s_141542420_0 *sub_141542420(struct s_141542420_0 *a1, struct s_141542420_1 *a2)
{
    struct s_141542420_33 *v1;
    uint8_t v2, v3;
    struct s_141542420_34 *v4;
    uint32_t v5, v7, v17;
    struct s_141542420_35 *v6;
    void *v8, *v10, *v15;
    struct class_1420247b8 *v9;
    struct class_1420246c0 *v11;
    struct s_141542420_36 *v12;
    struct s_141542420_37 *v13;
    uint64_t v14;
    struct s_1414d6750_0 *v16;
    uint64_t local_48;
    uint8_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(sub_1414fee50(a2) + 192);
    *(ptr_u *)shadow_0 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if (sub_1414f45b0(a2, shadow_0) == 0) {
        sub_14153ee80(&local_38, a2);
        v2 = local_28;
        if ((v2 & 2) != 0) {
            v3 = v2;
        } else {
            v4 = (struct s_141542420_34 *)local_38;
            if (v4 == NULL) {
                v3 = v2;
            } else {
                v5 = v4->f0x18_32;
                if ((v5 & 0x3ffffff) == 0) {
                    v3 = v2;
                } else {
                    v4->f0x18_32 = v5 - 1;
                    sub_14151f780(v4);
                    v3 = local_28;
                }
            }
        }
        local_38 = 0;
        if ((v3 & 1) == 0) {
            v6 = (struct s_141542420_35 *)local_30;
            if (v6 != NULL) {
                v7 = v6->f0x18_32;
                if ((v7 & 0x3ffffff) != 0) {
                    v6->f0x18_32 = v7 - 1;
                    sub_14151f780(v6);
                }
            }
        }
    }
    v8 = (void *)a2->f0x30_64;
    local_48 = (uint64_t)a2;
    local_40 = 8;
    v9 = (struct class_1420247b8 *)VCALL(v8, 10)(v8, 112, 0) /* likely */;
    if (v9 != NULL) {
        class_14201a978__ctor((struct class_14201a978 *)v9, &local_48, sub_141541c60);
        v9->vt = (void *)&g_1420247b8;
        v9->class_14201a6b0_base.vt = (void *)&g_1420239f0;
    }
    a1->f0x10_8 = 0;
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = 0;
    v10 = (void *)a2->f0x30_64;
    v11 = (struct class_1420246c0 *)VCALL(v10, 10)(v10, 200, 0) /* likely */;
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct s_141542420_36 *)class_1420246c0__ctor_2(v11, &local_48, sub_1414fd840(a2, 24), a1);
        if (v12 != NULL) {
            v12->f0x18_32 = (v12->f0x18_32 + 1) & 0x8fffffff;
        }
    }
    *(ptr_u *)shadow_0 = v12;
    sub_14152c640(a2, 23, shadow_0);
    v13 = (struct s_141542420_37 *)a2->f0x60_64;
    *(uint8_t *)shadow_0 = 0;
    v14 = sub_1414fee50(a2);
    v15 = (void *)v13->f0x20_64;
    v16 = (struct s_1414d6750_0 *)sub_1414d6750(&local_38, a1);
    VTCALL(v15, 10)((void *)v13 + 32, &local_48, v14 + 184, v16, shadow_0) /* likely */;
    sub_1414d8660(&local_38);
    if (v12 != NULL) {
        v17 = v12->f0x18_32;
        if ((v17 & 0x3ffffff) != 0) {
            v12->f0x18_32 = v17 - 1;
            sub_14151f780(v12);
        }
    }
    return a1;
}
