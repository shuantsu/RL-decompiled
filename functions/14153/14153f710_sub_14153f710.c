/* sub_14153f710 @ 0x14153f710
 * 405 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153f73a (indirect)
 *   0x14153f748 class_14201a758::class_14201a758 (7)
 *   0x14153f76c sub_14151f780
 *   0x14153f778 sub_141595620
 *   0x14153f7be sub_1414fee50
 *   0x14153f7cd sub_1413c4da0
 *   0x14153f7fe sub_1414fee50
 *   0x14153f80d sub_1413c4da0
 *   0x14153f842 (indirect)
 *   0x14153f853 sub_1413c5580
 *   0x14153f85d sub_1414d8660
 *   0x14153f86b sub_1413c5580
 *   0x14153f88d sub_141743b00
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14153f710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14153f710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14153f710_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f710_0) == 240, "");

struct s_14153f710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct class_4120 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64; /* struct s_14153f710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f710_1) == 96, "");

struct s_14153f710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f710_32) == 56, "");

struct class_142023d58; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_14153f710_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14153f710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f710_33) == 24, "");

struct s_14153f710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f710_34) == 1256, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153f710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f710_35) == 28, "");

struct s_14153f710_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f710_36) == 1256, "");

struct s_14153f710_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f710_37) == 28, "");

struct s_14153f710_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f710_38) == 28, "");

// 0x14153f710 sub_14153f710 (405 bytes)
// likely: that there is no result (heuristic)
void sub_14153f710(struct s_14153f710_0 *a1, struct s_14153f710_1 *a2)
{
    struct class_142023d58 *v1;
    void *v2, *v8, *v10, *v13;
    struct class_14201a758 *v3;
    struct class_14201a758 *v4, *v5, *v12;
    uint32_t v6, v16, v17;
    struct s_14153f710_33 *v7;
    struct s_14153f710_35 *v9;
    struct s_14153f710_32 *v11;
    struct s_14153f710_37 *v14;
    struct s_14153f710_38 *v15;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct class_142023d58 *)a2->f0x38_64;
    v2 = *(ptr_u *)(a1->f0xe8_64 + 48);
    v3 = (struct class_14201a758 *)VCALL(v2, 10)(v2, 104, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_14201a758 *)class_14201a758__ctor_7(v3, a1);
    }
    v5 = (struct class_14201a758 *)v1->f0x10_64;
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    v1->f0x10_64 = (uint64_t)v4;
    if ((uint8_t)sub_141595620(a2) == 0) {
        return;
    }
    v7 = (struct s_14153f710_33 *)a2->f0x58_64;
    if (v7 == NULL) {
        sub_141743b00(a2);
        return;
    }
    do {
        v8 = *(ptr_u *)v7->f0x8_64;
        v9 = (struct s_14153f710_35 *)sub_1413c4da0(*(uint64_u *)(sub_1414fee50(a1->f0xe8_64) + 1248), v8);
        v9->f0x18_32 = v9->f0x18_32 + 1;
        local_40 = (uint64_t)v9;
        local_48 = 5;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        v10 = (void *)v7->f0x0_64;
        v11 = (struct s_14153f710_32 *)a1->f0xe8_64;
        v12 = (struct class_14201a758 *)v1->f0x10_64;
        shadow_0 = 0;
        v13 = *(ptr_u *)v10;
        v14 = (struct s_14153f710_37 *)sub_1413c4da0(*(uint64_u *)(sub_1414fee50(v11) + 1248), v13);
        shadow_1 = (uint64_t)v14;
        v14->f0x18_32 = v14->f0x18_32 + 1;
        VCALL(&v12->f0x20_64, 3)((void *)v12 + 32, a1, &shadow_1, &local_48, &shadow_0) /* likely */;
        v15 = (struct s_14153f710_38 *)shadow_1;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15);
        }
        sub_1414d8660(&local_48);
        v17 = v9->f0x18_32;
        v9->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413c5580(v9);
        }
        v7 = (struct s_14153f710_33 *)v7->f0x10_64;
    } while (v7 != NULL);
    sub_141743b00(a2);
    return;
}
