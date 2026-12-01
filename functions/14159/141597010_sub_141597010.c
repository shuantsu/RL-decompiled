/* sub_141597010 @ 0x141597010
 * 413 bytes, 24 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141597046 sub_141613380
 *   0x141597051 sub_14165b0e0
 *   0x141597065 sub_1413c5580
 *   0x141597095 sub_141613380
 *   0x1415970a0 sub_14165ad20
 *   0x1415970b4 sub_1413c5580
 *   0x1415970e2 (indirect)
 *   0x14159710f sub_141543270
 *   0x141597136 (indirect)
 *   0x14159714b sub_14161e350
 *   0x141597156 sub_14157ac90
 *   0x141597175 sub_141613380
 *   0x141597180 sub_14165b0c0
 *   0x141597190 sub_1413c5580
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141597010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141597010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141597010_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14161e350_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597010_2) == 104, "");

struct s_141597010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141597010_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141597010_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597010_0) == 104, "");

struct s_141597010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597010_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141597010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597010_33) == 28, "");

struct s_141597010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597010_34) == 28, "");

struct s_141597010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597010_35) == 228, "");

struct s_141597010_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597010_36) == 36, "");

struct s_14161e350_1; /* likely: accessed elsewhere (types.h) */

struct s_14161e350_0; /* likely: accessed elsewhere (types.h) */

struct s_141597010_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597010_37) == 28, "");

// 0x141597010 sub_141597010 (413 bytes)
// likely: that there is no result (heuristic)
void sub_141597010(struct s_141597010_0 *a1, void *a2, struct s_141597010_2 *a3, int32_t a4)
{
    struct s_141597010_35 *v1;
    struct s_141597010_36 *v2;
    uint32_t v3, v6, v13, v16;
    struct s_141613380_2 *v4, *v11, *v14;
    struct s_141597010_37 *v5;
    struct s_14161e350_1 *v7;
    void *v8;
    uint64_t v9;
    struct s_14161e350_0 *v10;
    struct s_141597010_34 *v12;
    struct s_141597010_33 *v15;
    uint8_t local_28[8];
    uint64_t local_20;

    if (a3 != NULL) {
        if ((void *)a3 != a1) {
            v1 = (struct s_141597010_35 *)a1->f0x60_64;
            if (a3->f0x60_64 == 0) {
                VCALL(a3, 20)(a3) /* likely */;
            }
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
            if (a4 < 0 || a4 > (int32_t)v1->f0xe0_32) {
                v4 = *(ptr_u *)(a1->f0x28_64 + 128);
                sub_14165b0c0(v4, sub_141613380(local_28, 2006, v4));
                v5 = (struct s_141597010_37 *)local_20;
                v6 = v5->f0x18_32;
                v5->f0x18_32 = v6 - 1;
                if (v6 == 1) {
                    sub_1413c5580(v5);
                }
            } else {
                v7 = (struct s_14161e350_1 *)a3->f0x60_64;
                v8 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
                v9 = VCALL(v8, 5)(v8) /* likely */;
                if (v9 == 0) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_14161e350_0 *)(v9 - 72);
                }
                sub_14161e350(v10, v7, (uint32_t)a4);
                sub_14157ac90(a2, a3);
            }
        } else {
            v11 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v11, sub_141613380(local_28, 2024, v11));
            v12 = (struct s_141597010_34 *)local_20;
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413c5580(v12);
                return;
            }
        }
    } else {
        v14 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v14, sub_141613380(local_28, 2007, v14));
        v15 = (struct s_141597010_33 *)local_20;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15);
            return;
        }
    }
    return;
}
