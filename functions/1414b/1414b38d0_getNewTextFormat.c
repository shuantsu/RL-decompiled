/* getNewTextFormat @ 0x1414b38d0
 * name: getNewTextFormat (registration table, likely)
 * registered (likely) as "getNewTextFormat" in the table at 0x142017ed0 (7 entries)
 * 291 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b38ed (indirect)
 *   0x1414b390d (indirect)
 *   0x1414b3950 (indirect)
 *   0x1414b395f class_14201f680::class_14201f680 (2)
 *   0x1414b397d sub_14152dfc0
 *   0x1414b399d sub_14152b780
 *   0x1414b39a9 sub_141522040
 *   0x1414b39e0 sub_1414e77a0
 * tail calls:
 *   sub_14151f780
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void getNewTextFormat(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b38d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b38d0_39 * */
    uint64_t f0x10_64; /* struct s_1414b38d0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b38d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b38d0_0) == 56, "");

struct s_1414b38d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b38d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b38d0_32) == 32, "");

struct s_1414b38d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414b38d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b38d0_33) == 232, "");

struct s_1414b38d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b38d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b38d0_34) == 24, "");

struct s_1414b38d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14152b780_2 * */
    uint64_t f0x38_64; /* struct s_14152dfc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b38d0_35) == 64, "");

struct s_1414b38d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414b38d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b38d0_36) == 240, "");

struct s_14152dfc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14152b780_2; /* likely: accessed elsewhere (types.h) */

struct s_1414b38d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b38d0_37) == 56, "");

struct class_14201f680; /* likely: a class, its layout is in types.h */

struct s_1414b38d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b38d0_38) == 28, "");

struct s_1414b38d0_39 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b38d0_39) == 1, "");

// 0x1414b38d0 getNewTextFormat (291 bytes)
// likely: that there is no result (heuristic)
void getNewTextFormat(struct s_1414b38d0_0 *a1)
{
    struct s_1414b38d0_32 *v1, *v2;
    struct s_1414b38d0_33 *v3;
    struct s_1414b38d0_35 *v4;
    struct s_14152dfc0_2 *v5;
    struct s_14152b780_2 *v6;
    void *v7;
    struct class_14201f680 *v8;
    struct s_1414b38d0_38 *v9;
    uint32_t v10;
    struct s_1414b38d0_39 *v11;

    v1 = (struct s_1414b38d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 4) {
            v2 = (struct s_1414b38d0_32 *)a1->f0x10_64;
            if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
                v3 = NULL;
            } else {
                v3 = (struct s_1414b38d0_33 *)v2->f0x18_64;
            }
            v4 = *(ptr_u *)(v3->f0xe0_64 + 16);
            v5 = (struct s_14152dfc0_2 *)v4->f0x38_64;
            v6 = (struct s_14152b780_2 *)v4->f0x30_64;
            v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
            v8 = (struct class_14201f680 *)VCALL(v7, 10)(v7, 208, 0) /* likely */;
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v9 = (struct s_1414b38d0_38 *)class_14201f680__ctor_2(v8, a1->f0x30_64);
            }
            if (v5 != NULL) {
                sub_14152dfc0(v9, a1->f0x30_64 + 232, v5);
            }
            if (v6 != NULL) {
                sub_14152b780(v9, a1->f0x30_64 + 232, v6);
            }
            sub_141522040(a1->f0x8_64, v9);
            if (v9 == NULL) {
                return;
            }
            v10 = v9->f0x18_32;
            if ((v10 & 0x3ffffff) == 0) {
                return;
            }
            v9->f0x18_32 = v10 - 1;
            sub_14151f780(v9); return;
        }
    }
    v11 = (struct s_1414b38d0_39 *)a1->f0x8_64;
    sub_1414e77a0(v11);
    v11->f0x0_8 = 0;
    return;
}
