/* sub_1415f7b60 @ 0x1415f7b60
 * 433 bytes, 23 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f7b8d sub_1413887c0
 *   0x1415f7b97 sub_14163d640
 *   0x1415f7ba2 sub_141621d70
 *   0x1415f7bb2 class_142055c50::class_142055c50
 *   0x1415f7be8 sub_141543270
 *   0x1415f7c0f sub_1413c4ca0
 *   0x1415f7c20 sub_1415f7440
 *   0x1415f7c2e sub_1413c5580
 *   0x1415f7c52 sub_1413c4ca0
 *   0x1415f7c63 sub_1415f7440
 *   0x1415f7c71 sub_1413c5580
 *   0x1415f7c95 sub_1413c4ca0
 *   0x1415f7ca6 sub_1415f7440
 *   0x1415f7cb4 sub_1413c5580
 *   0x1415f7cd8 sub_1413c4ca0
 *   0x1415f7ce9 sub_1415f7440
 *   0x1415f7cf7 sub_1413c5580
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019cbc "rotate"
 *   0x14204a050 "zoom"
 *   0x14204a6d0 "pan"
 *   0x14204a6d4 "swipe"
 * interface:
 *   signature: void sub_1415f7b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f7b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f7b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7b60_0) == 48, "");

struct s_1415f7b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f7b60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7b60_32) == 136, "");

struct s_1415f7b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f7b60_36 * */
    uint8_t _pad_0x18[704];
    uint64_t f0x2d8_64; /* struct s_1415f7b60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7b60_33) == 736, "");

struct s_1415f7b60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413887c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7b60_34) == 24, "");

struct s_1413887c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141621d70_0; /* likely: accessed elsewhere (types.h) */

struct class_142055c50; /* likely: a class, its layout is in types.h */

struct s_1415f7b60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7b60_35) == 36, "");

struct s_1415f7b60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7b60_36) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f7b60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7b60_37) == 28, "");

struct s_1415f7b60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7b60_38) == 28, "");

struct s_1415f7b60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7b60_39) == 28, "");

struct s_1415f7b60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7b60_40) == 28, "");

// 0x1415f7b60 sub_1415f7b60 (433 bytes)
// likely: that there is no result (heuristic)
void sub_1415f7b60(struct s_1415f7b60_0 *a1, void *a2)
{
    struct s_1415f7b60_33 *v1;
    uint64_t v2;
    struct s_141621d70_0 *v3;
    struct class_142055c50 *v4;
    struct s_1415f7b60_35 *v5, *v6;
    uint32_t v7, v9, v11, v13, v15;
    struct s_1415f7b60_37 *v8;
    struct s_1415f7b60_38 *v10;
    struct s_1415f7b60_39 *v12;
    struct s_1415f7b60_40 *v14;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = sub_1413887c0(*(uint64_u *)(v1->f0x2d8_64 + 16));
    v3 = (struct s_141621d70_0 *)sub_14163d640(v1);
    v4 = (struct class_142055c50 *)sub_141621d70(v3);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1415f7b60_35 *)class_142055c50__ctor(v4, v3);
    }
    v6 = *(ptr_u *)a2;
    if (v5 != v6) {
        if (v6 != NULL) {
            if (((uint8_t)(uint64_t)v6 & 1) == 0) {
                v7 = v6->f0x20_32;
                if ((v7 & 0x3fffff) != 0) {
                    v6->f0x20_32 = v7 - 1;
                    sub_141543270(v6);
                }
            } else {
                *(ptr_u *)a2 = (void *)v6 - 1;
            }
        }
        *(ptr_u *)a2 = v5;
    }
    if (((uint8_t)v2 & 1) != 0) {
        v8 = (struct s_1415f7b60_37 *)sub_1413c4ca0(*(uint64_u *)(v1->f0x10_64 + 504), "pan", 3, 0);
        v8->f0x18_32 = v8->f0x18_32 + 1;
        sub_1415f7440(*(uint64_u *)a2, v8);
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
    }
    if (((uint8_t)v2 & 4) != 0) {
        v10 = (struct s_1415f7b60_38 *)sub_1413c4ca0(*(uint64_u *)(v1->f0x10_64 + 504), "rotate", 6, 0);
        v10->f0x18_32 = v10->f0x18_32 + 1;
        sub_1415f7440(*(uint64_u *)a2, v10);
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
    }
    if (((uint8_t)v2 & 8) != 0) {
        v12 = (struct s_1415f7b60_39 *)sub_1413c4ca0(*(uint64_u *)(v1->f0x10_64 + 504), "swipe", 5, 0);
        v12->f0x18_32 = v12->f0x18_32 + 1;
        sub_1415f7440(*(uint64_u *)a2, v12);
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
        }
    }
    if (((uint8_t)v2 & 2) != 0) {
        v14 = (struct s_1415f7b60_40 *)sub_1413c4ca0(*(uint64_u *)(v1->f0x10_64 + 504), "zoom", 4, 0);
        v14->f0x18_32 = v14->f0x18_32 + 1;
        sub_1415f7440(*(uint64_u *)a2, v14);
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_1413c5580(v14);
        }
    }
    return;
}
