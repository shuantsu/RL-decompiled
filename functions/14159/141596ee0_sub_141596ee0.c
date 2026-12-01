/* sub_141596ee0 @ 0x141596ee0
 * 274 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596f0d sub_141613380
 *   0x141596f18 sub_14165b0e0
 *   0x141596f2c sub_1413c5580
 *   0x141596f59 sub_141613380
 *   0x141596f64 sub_14165ad20
 *   0x141596f74 sub_1413c5580
 *   0x141596f9f (indirect)
 *   0x141596fba (indirect)
 *   0x141596fcd sub_14161e140
 *   0x141596fd8 sub_14157ac90
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141596ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141596ee0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141596ee0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14161e140_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596ee0_2) == 104, "");

struct s_141596ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141596ee0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141596ee0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596ee0_0) == 104, "");

struct s_141596ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596ee0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141596ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596ee0_33) == 28, "");

struct s_141596ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596ee0_34) == 28, "");

struct s_141596ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596ee0_35) == 110, "");

struct s_14161e140_1; /* likely: accessed elsewhere (types.h) */

struct s_14161e140_0; /* likely: accessed elsewhere (types.h) */

// 0x141596ee0 sub_141596ee0 (274 bytes)
// likely: that there is no result (heuristic)
void sub_141596ee0(struct s_141596ee0_0 *a1, void *a2, struct s_141596ee0_2 *a3)
{
    struct s_141596ee0_35 *v1;
    struct s_14161e140_1 *v2;
    struct s_14161e140_0 *v3;
    void *v4;
    uint64_t v5;
    struct s_141613380_2 *v6, *v9;
    struct s_141596ee0_34 *v7;
    uint32_t v8, v11;
    struct s_141596ee0_33 *v10;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        if ((void *)a3 != a1) {
            v1 = (struct s_141596ee0_35 *)a1->f0x60_64;
            if (a3->f0x60_64 == 0) {
                VCALL(a3, 20)(a3) /* likely */;
            }
            v2 = (struct s_14161e140_1 *)a3->f0x60_64;
            if (v1 == NULL) {
                v3 = NULL;
            } else {
                v4 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
                v5 = VCALL(v4, 5)(v4) /* likely */;
                if (v5 == 0) {
                    v3 = NULL;
                } else {
                    v3 = (struct s_14161e140_0 *)(v5 - 72);
                }
            }
            sub_14161e140(v3, v2);
            sub_14157ac90(a2, a3);
        } else {
            v6 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v6, sub_141613380(local_18, 2024, v6));
            v7 = (struct s_141596ee0_34 *)local_10;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_1413c5580(v7);
                return;
            }
        }
    } else {
        v9 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v9, sub_141613380(local_18, 2007, v9));
        v10 = (struct s_141596ee0_33 *)local_10;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
            return;
        }
    }
    return;
}
