/* sub_14160b990 @ 0x14160b990
 * 127 bytes, 15 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160b9a3 sub_1413c5580
 *   0x14160b9b2 sub_1413c5580
 *   0x14160b9c1 sub_1413c5580
 *   0x14160b9d0 sub_1413c5580
 *   0x14160b9df sub_1413c5580
 *   0x14160b9ee sub_1413c5580
 *   0x14160b9fd sub_1413c5580
 * tail calls:
 *   class_142027670::class_142027670 (3)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160b990(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027670; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_14160b990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b990_32) == 28, "");

struct s_14160b990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b990_33) == 28, "");

struct s_14160b990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b990_34) == 28, "");

struct s_14160b990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b990_35) == 28, "");

struct s_14160b990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b990_36) == 28, "");

struct s_14160b990_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b990_37) == 28, "");

struct s_14160b990_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b990_38) == 28, "");

// 0x14160b990 sub_14160b990 (127 bytes)
// likely: that there is no result (heuristic)
void sub_14160b990(struct class_142027670 *a1)
{
    struct s_14160b990_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14;
    struct s_14160b990_33 *v3;
    struct s_14160b990_34 *v5;
    struct s_14160b990_35 *v7;
    struct s_14160b990_36 *v9;
    struct s_14160b990_37 *v11;
    struct s_14160b990_38 *v13;

    v1 = (struct s_14160b990_32 *)a1->f0x70_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    v3 = (struct s_14160b990_33 *)a1->f0x68_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_14160b990_34 *)a1->f0x60_64;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = (struct s_14160b990_35 *)a1->f0x58_64;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    v9 = (struct s_14160b990_36 *)a1->f0x50_64;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_14160b990_37 *)a1->f0x48_64;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    v13 = (struct s_14160b990_38 *)a1->f0x40_64;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    class_142027670__ctor_3(a1); return;
}
