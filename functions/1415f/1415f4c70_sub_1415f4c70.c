/* sub_1415f4c70 @ 0x1415f4c70
 * 331 bytes, 14 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f4ca7 (indirect)
 *   0x1415f4cb2 sub_141408460
 *   0x1415f4cc4 sub_141408710
 *   0x1415f4ccc sub_141409220
 *   0x1415f4cf3 sub_1414095d0
 *   0x1415f4d1a sub_1413c4fb0
 *   0x1415f4d2f sub_1413c5580
 *   0x1415f4d40 sub_1413c5580
 *   0x1415f4d67 (indirect)
 *   0x1415f4d8b (indirect)
 *   0x1415f4d91 sub_1413d2830
 *   0x1415f4da3 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f4c70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f4c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f4c70_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141408710_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4c70_0) == 104, "");

struct s_1415f4c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f4c70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4c70_32) == 136, "");

struct s_141408710_1; /* likely: accessed elsewhere (types.h) */

struct s_1415f4c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f4c70_35 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4c70_33) == 64, "");

struct s_141408460_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f4c70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4c70_34) == 32, "");

struct s_1415f4c70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4c70_35) == 512, "");

struct s_1415f4c70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4c70_36) == 8, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f4c70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4c70_37) == 28, "");

// 0x1415f4c70 sub_1415f4c70 (331 bytes)
// likely: that there is no result (heuristic)
void sub_1415f4c70(struct s_1415f4c70_0 *a1, void *a2)
{
    struct s_141408710_1 *v1;
    void *v2, *v12, *v13, *v15, *v16, *v17, *v19, *v20;
    struct s_141408460_0 *v3;
    struct s_1415f4c70_34 *v4;
    uint64_t v5, v7;
    struct s_1415f4c70_35 *v6;
    struct s_1415f4c70_37 *v8, *v9;
    uint32_t v10, v11, v14, v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141408710_1 *)a1->f0x60_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 56);
    v3 = (struct s_141408460_0 *)VCALL(v2, 10)(v2, 40, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1415f4c70_34 *)sub_141408460(v3);
    }
    sub_141408710(v4, v1);
    v5 = sub_141409220(v4);
    v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
    v7 = *(uint64_u *)sub_1414095d0(v4, &shadow_0, 0, v5, 1) & 0xfffffffffffffffc;
    v8 = (struct s_1415f4c70_37 *)sub_1413c4fb0(v6->f0x1f8_64, v7 + 12, *(uint64_u *)v7 & 0x7fffffffffffffff);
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
    v12 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v13 = v12 + 8;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 - 1;
    if (v14 == 1) {
        v15 = *(ptr_u *)&g_14251f348;
        VCALL(v15, 12)(v15, v12) /* likely */;
    }
    if (v4 != NULL) {
        v16 = (void *)(v4->f0x18_64 & 0xfffffffffffffffc);
        v17 = v16 + 8;
        v18 = *(uint32_u *)v17;
        *(uint32_u *)v17 = v18 - 1;
        if (v18 == 1) {
            v19 = *(ptr_u *)&g_14251f348;
            VCALL(v19, 12)(v19, v16) /* likely */;
        }
        sub_1413d2830(v4);
        v20 = *(ptr_u *)&g_14251f348;
        VCALL(v20, 12)(v20, v4) /* likely */;
    }
    return;
}
