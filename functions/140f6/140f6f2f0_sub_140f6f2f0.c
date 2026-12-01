/* sub_140f6f2f0 @ 0x140f6f2f0
 * 523 bytes, 10 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6f325 sub_140f031e0
 *   0x140f6f354 sub_1407883f0
 *   0x140f6f360 sub_14078b640
 *   0x140f6f36e sub_1403378d0
 *   0x140f6f3b6 sub_1403a9c70
 *   0x140f6f3c9 (indirect)
 *   0x140f6f3de sub_140787b30
 *   0x140f6f3ea sub_14078b0a0
 *   0x140f6f3f8 sub_1403378d0
 *   0x140f6f467 sub_1403a9c70
 *   0x140f6f47a (indirect)
 *   0x140f6f48c sub_140783770
 *   0x140f6f4aa sub_140787040
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb8d0 g_1424fb8d0 read 8
 *   0x1424fc8d8 g_1424fc8d8 read 8
 *   0x1424fde90 g_1424fde90 read|write 8
 *   0x1424fdeb0 g_1424fdeb0 read|write 8
 * interface:
 *   signature: void sub_140f6f2f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6f2f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f2f0_1) == 12, "");

struct s_140f6f2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f6f2f0_32 * */
    uint8_t _pad_0x80[224];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f2f0_0) == 356, "");

struct s_140f6f2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_140f6f2f0_37 * */
    uint8_t _pad_0x2c0[488];
    uint64_t f0x4a8_64; /* struct s_140f6f2f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f2f0_32) == 1200, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f6f2f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f2f0_33) == 8, "");

struct s_140f6f2f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f2f0_34) == 8, "");

struct s_140f6f2f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_140f6f2f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f2f0_35) == 1096, "");

struct s_140f6f2f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f2f0_36) == 608, "");

struct s_140f6f2f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f2f0_37) == 8, "");

// 0x140f6f2f0 sub_140f6f2f0 (523 bytes)
// likely: that there is no result (heuristic)
void sub_140f6f2f0(struct s_140f6f2f0_0 *a1, struct s_140f6f2f0_1 *a2)
{
    uint64_t v1, v8, v9, v11, v16, v18, v19;
    uint32_t v2;
    struct s_140f6f2f0_32 *v3, *v7, *v14;
    struct s_140f6f2f0_37 *v4;
    struct s_1403378d0_0 *v5;
    struct s_140f6f2f0_33 *v6;
    void *v10, *v15;
    struct s_1403378d0_0 *v12;
    struct s_140f6f2f0_34 *v13;
    struct s_140f6f2f0_35 *v17;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t local_1c;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_32;
    a1->f0x160_32 = a1->f0x160_32 & 0xffffffdf;
    v3 = (struct s_140f6f2f0_32 *)a1->f0x78_64;
    local_38 = v1;
    *(uint32_u *)local_30 = v2;
    if ((uint32_t)sub_140f031e0(v3, &local_38, 0) == 0) {
        v4 = *(ptr_u *)(a1->f0x78_64 + 696);
        VCALL(v4, 78)(v4) /* likely */; return;
    }
    v5 = *(ptr_u *)&g_1424fde90;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424fde90 = sub_1407883f0(u"Engine");
        sub_14078b640();
        v5 = *(ptr_u *)&g_1424fde90;
    }
    v6 = (struct s_140f6f2f0_33 *)sub_1403378d0(v5, 0);
    v7 = (struct s_140f6f2f0_32 *)a1->f0x78_64;
    v8 = a2->f0x0_64;
    local_24 = 0;
    *(uint64_u *)local_30 = v8;
    v9 = v7->f0x2b8_64;
    local_28 = a2->f0x8_32;
    v10 = (void *)v6->f0x0_64;
    local_38 = v9;
    v11 = *(uint64_u *)(v10 + 536);
    ((fn_t)v11)(v6, sub_1403a9c70(v6, *(uint64_u *)&g_1424fc8d8, 0), &local_38, 0) /* likely */;
    v12 = *(ptr_u *)&g_1424fdeb0;
    if (v12 == NULL) {
        *(uint64_u *)&g_1424fdeb0 = sub_140787b30(u"Engine");
        sub_14078b0a0();
        v12 = *(ptr_u *)&g_1424fdeb0;
    }
    v13 = (struct s_140f6f2f0_34 *)sub_1403378d0(v12, 0);
    v14 = (struct s_140f6f2f0_32 *)a1->f0x78_64;
    *(uint64_u *)local_30 = a2->f0x0_64;
    v15 = (void *)v13->f0x0_64;
    local_38 = v14->f0x2b8_64;
    v16 = *(uint64_u *)(v15 + 536);
    local_28 = a2->f0x8_32;
    v17 = (struct s_140f6f2f0_35 *)v14->f0x4a8_64;
    local_1c = 1;
    local_20 = 1;
    v18 = *(uint64_u *)&g_1424fb8d0;
    local_24 = *(uint32_u *)(v17->f0x440_64 + 604);
    ((fn_t)v16)(v13, sub_1403a9c70(v13, v18, 0), &local_38, 0) /* likely */;
    if ((uint32_t)sub_140783770(*(uint64_u *)(a1->f0x78_64 + 696), 0, 0) /* likely */ != 0) {
        v19 = sub_140787040(*(uint64_u *)(a1->f0x78_64 + 696));
        a1->f0x160_32 = ((int32_t)v19 > 0 ? (uint32_t)32 : 0) | (a1->f0x160_32 & 0xffffffdf);
    }
    return;
}
