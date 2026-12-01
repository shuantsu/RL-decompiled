/* sub_1415a1800 @ 0x1415a1800
 * 290 bytes, 24 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a184e sub_141543270
 *   0x1415a1867 (indirect)
 *   0x1415a1878 sub_1413d30c0
 *   0x1415a18be sub_14157ac90
 *   0x1415a18c8 sub_141650980
 *   0x1415a18e7 sub_141613380
 *   0x1415a18f2 sub_14165b0c0
 *   0x1415a1902 sub_1413c5580
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a1800(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415a1800_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415a1800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a1800_35 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a1800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1800_0) == 104, "");

struct s_1415a1800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1800_32) == 110, "");

struct s_1415a1800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1800_33) == 36, "");

struct s_141650980_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a1800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1800_34) == 110, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415a1800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1800_35) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a1800_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1800_36) == 28, "");

// 0x1415a1800 sub_1415a1800 (290 bytes)
// likely: that there is no result (heuristic)
void sub_1415a1800(struct s_1415a1800_0 *a1, void *a2, uint32_t a3)
{
    struct s_1415a1800_32 *v1;
    struct s_1415a1800_33 *v2;
    uint32_t v3, v10;
    struct s_141650980_0 *v4;
    void *v5, *v11, *v12;
    uint64_t v6, v13;
    struct s_1415a1800_34 *v7;
    struct s_141613380_2 *v8;
    struct s_1415a1800_36 *v9;
    struct s_14157ac90_1 *v14;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (struct s_1415a1800_32 *)a1->f0x60_64;
    v2 = *(ptr_u *)a2;
    if (v2 != NULL) {
        if (((uint8_t)(uint64_t)v2 & 1) == 0) {
            v3 = v2->f0x20_32;
            if ((v3 & 0x3fffff) != 0) {
                v2->f0x20_32 = v3 - 1;
                sub_141543270(v2);
            }
        } else {
            *(ptr_u *)a2 = (void *)v2 - 1;
        }
        *(uint64_u *)a2 = 0;
    }
    if (v1 == NULL) {
        v4 = NULL;
    } else {
        v5 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v6 = VCALL(v5, 5)(v5) /* likely */;
        if (v6 == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_141650980_0 *)(v6 - 72);
        }
    }
    v7 = (struct s_1415a1800_34 *)sub_1413d30c0(v1, a3);
    if (v7 == NULL) {
        v8 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0c0(v8, sub_141613380(local_18, 2006, v8));
        v9 = (struct s_1415a1800_36 *)local_10;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
    } else {
        v11 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
        v12 = v11 + 16;
        v13 = *(uint64_u *)v12;
        if (v13 == 0) {
            v13 = *(uint64_u *)(v11 + 8);
        }
        if (((uint8_t)v13 & 1) != 0) {
            v13 = v13 - 1;
        }
        if (v13 == 0) {
            sub_141650980(v4, a3);
            return;
        }
        v14 = *(ptr_u *)v12;
        if (v14 == NULL) {
            v14 = *(ptr_u *)(v11 + 8);
        }
        if (((uint8_t)(uint64_t)v14 & 1) != 0) {
            v14 = (void *)v14 - 1;
        }
        sub_14157ac90(a2, v14);
        sub_141650980(v4, a3);
    }
    return;
}
