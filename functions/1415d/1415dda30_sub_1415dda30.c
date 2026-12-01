/* sub_1415dda30 @ 0x1415dda30
 * 353 bytes, 18 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dda6c (indirect)
 *   0x1415dda8d (indirect)
 *   0x1415ddaa4 (indirect)
 *   0x1415ddab2 sub_14135f700
 *   0x1415ddabd sub_1415db4d0
 *   0x1415ddad3 sub_141613380
 *   0x1415ddade sub_14165ad30
 *   0x1415ddb09 sub_1413c4ca0
 *   0x1415ddb1e sub_1413c5580
 *   0x1415ddb2f sub_1413c5580
 *   0x1415ddb3c sub_14135f720
 *   0x1415ddb44 sub_14135f700
 *   0x1415ddb5d sub_141613380
 *   0x1415ddb68 sub_14165ad30
 *   0x1415ddb78 sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142041368 "flushed"
 * interface:
 *   signature: void sub_1415dda30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415db4d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415dda30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dda30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dda30_0) == 48, "");

struct s_1415dda30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415dda30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dda30_32) == 136, "");

struct s_1415dda30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415dda30_38 * */
    uint8_t _pad_0x18[704];
    uint64_t f0x2d8_64; /* struct s_1415dda30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dda30_33) == 736, "");

struct s_1415dda30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415dda30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dda30_34) == 24, "");

struct s_1415dda30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dda30_35) == 24, "");

struct s_1415dda30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dda30_36) == 8, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dda30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dda30_37) == 28, "");

struct s_1415dda30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dda30_38) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dda30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dda30_39) == 28, "");

// 0x1415dda30 sub_1415dda30 (353 bytes)
// likely: that there is no result (heuristic)
void sub_1415dda30(struct s_1415dda30_0 *a1, void *a2)
{
    struct s_1415dda30_33 *v1;
    void *v2;
    struct s_1415dda30_36 *v3;
    struct s_1415dda30_39 *v4;
    uint32_t v5, v10, v11, v13;
    struct s_14135f700_0 *v6;
    struct s_14135f720_0 *v7;
    struct s_1415dda30_37 *v8, *v9, *v12;
    uint8_t local_28[8];
    uint64_t local_20;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = (void *)(*(uint64_u *)(v1->f0x2d8_64 + 16) + 16);
    v3 = (struct s_1415dda30_36 *)VCALL(v2, 3)(v2, 32) /* likely */;
    if (v3 == NULL) {
        sub_14165ad30(v1, sub_141613380(local_28, 1501, v1));
        v4 = (struct s_1415dda30_39 *)local_20;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
    } else {
        v6 = (struct s_14135f700_0 *)VCALL(v2, 3)(v2, 9) /* likely */;
        v7 = (struct s_14135f720_0 *)VCALL(v3, 2)(v3, (void *)a1 + 96, (void *)a1 + 104, v6) /* likely */;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        if ((uint8_t)sub_1415db4d0(a1, v7) != 0) {
            v8 = (struct s_1415dda30_37 *)sub_1413c4ca0(*(uint64_u *)(v1->f0x10_64 + 504), "flushed", 7, 0);
            v8->f0x18_32 = v8->f0x18_32 + 2;
            v9 = *(ptr_u *)a2;
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_1413c5580(v9);
            }
            *(ptr_u *)a2 = v8;
            v11 = v8->f0x18_32;
            v8->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_1413c5580(v8);
            }
        } else {
            sub_14165ad30(v1, sub_141613380(local_28, 1501, v1));
            v12 = (struct s_1415dda30_37 *)local_20;
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413c5580(v12);
            }
        }
        if (v7 != NULL) {
            sub_14135f720(v7);
        }
        sub_14135f700(v3);
    }
    return;
}
