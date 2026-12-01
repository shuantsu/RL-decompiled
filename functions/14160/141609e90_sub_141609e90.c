/* sub_141609e90 @ 0x141609e90
 * 283 bytes, 30 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141609ec0 sub_141543270
 *   0x141609eec sub_141543270
 *   0x141609efb sub_1413c5580
 *   0x141609f0a sub_1413c5580
 *   0x141609f36 sub_141543270
 *   0x141609f62 sub_141543270
 *   0x141609f99 sub_141543270
 * tail calls:
 *   class_142027670::class_142027670 (3)
 *   class_142027670::class_142027670 (3)
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141609e90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027670; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x68_64, f0x70_64, f0x78_64 */

struct s_141609e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609e90_32) == 36, "");

struct s_141609e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609e90_33) == 36, "");

struct s_141609e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609e90_34) == 28, "");

struct s_141609e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609e90_35) == 28, "");

struct s_141609e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609e90_36) == 36, "");

struct s_141609e90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609e90_37) == 36, "");

struct s_141609e90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609e90_38) == 36, "");

// 0x141609e90 sub_141609e90 (283 bytes)
// likely: that there is no result (heuristic)
void sub_141609e90(struct class_142027670 *a1)
{
    struct s_141609e90_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14;
    struct s_141609e90_33 *v3;
    struct s_141609e90_34 *v5;
    struct s_141609e90_35 *v7;
    struct s_141609e90_36 *v9;
    struct s_141609e90_37 *v11;
    struct s_141609e90_38 *v13;

    v1 = (struct s_141609e90_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            a1->f0x78_64 = (uint64_t)v1 - 1;
        }
    }
    v3 = (struct s_141609e90_33 *)a1->f0x70_64;
    if (v3 != NULL) {
        if (((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        } else {
            a1->f0x70_64 = (uint64_t)v3 - 1;
        }
    }
    v5 = (struct s_141609e90_34 *)a1->f0x68_64;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = (struct s_141609e90_35 *)a1->f0x58_64;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    v9 = (struct s_141609e90_36 *)a1->f0x50_64;
    if (v9 != NULL) {
        if (((uint8_t)(uint64_t)v9 & 1) == 0) {
            v10 = v9->f0x20_32;
            if ((v10 & 0x3fffff) != 0) {
                v9->f0x20_32 = v10 - 1;
                sub_141543270(v9);
            }
        } else {
            a1->f0x50_64 = (uint64_t)v9 - 1;
        }
    }
    v11 = (struct s_141609e90_37 *)a1->f0x48_64;
    if (v11 != NULL) {
        if (((uint8_t)(uint64_t)v11 & 1) == 0) {
            v12 = v11->f0x20_32;
            if ((v12 & 0x3fffff) != 0) {
                v11->f0x20_32 = v12 - 1;
                sub_141543270(v11);
            }
        } else {
            a1->f0x48_64 = (uint64_t)v11 - 1;
        }
    }
    v13 = (struct s_141609e90_38 *)a1->f0x40_64;
    if (v13 == NULL) {
        class_142027670__ctor_3(a1); return;
    }
    if (((uint8_t)(uint64_t)v13 & 1) != 0) {
        a1->f0x40_64 = (uint64_t)v13 - 1;
        class_142027670__ctor_3(a1); return;
    }
    v14 = v13->f0x20_32;
    if ((v14 & 0x3fffff) != 0) {
        v13->f0x20_32 = v14 - 1;
        sub_141543270(v13);
    }
    class_142027670__ctor_3(a1); return;
}
