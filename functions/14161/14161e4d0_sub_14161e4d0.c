/* sub_14161e4d0 @ 0x14161e4d0
 * 257 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161e529 sub_1413c4ca0
 *   0x14161e562 sub_14160f390
 *   0x14161e572 sub_1413c5580
 *   0x14161e580 sub_1413c5580
 *   0x14161e5ae (indirect)
 *   0x14161e5c1 sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420195e0 "constructor"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14161e4d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64 */

struct s_14161e4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14161e4d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e4d0_32) == 136, "");

struct s_14161e4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14161e4d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e4d0_33) == 24, "");

struct s_14161e4d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e4d0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14161e4d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e4d0_35) == 28, "");

struct s_14161e4d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e4d0_36) == 28, "");

// 0x14161e4d0 sub_14161e4d0 (257 bytes)
// likely: that there is no result (heuristic)
void sub_14161e4d0(struct class_1420251b0 *a1, void *a2)
{
    struct s_14161e4d0_35 *v1;
    void *v2, *v7, *v9;
    struct s_14161e4d0_36 *v3;
    uint32_t v4, v5, v6, v8;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_28 = 13;
    local_20 = 0;
    local_18 = (uint64_t)a1;
    if (a1 != NULL) {
        a1->f0x20_32 = (a1->f0x20_32 + 1) & 0x8fbfffff;
    }
    v1 = (struct s_14161e4d0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), "constructor", 11, 0);
    local_40 = (uint64_t)v1;
    v2 = a2 + 48;
    local_48 = 1;
    v1->f0x18_32 = v1->f0x18_32 + 2;
    local_38 = (uint64_t)&local_48;
    local_30 = (uint64_t)&local_28;
    sub_14160f390(v2, v2, &local_38);
    v3 = (struct s_14161e4d0_36 *)local_40;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = v1->f0x18_32;
    v1->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v1);
    }
    v6 = local_28;
    if ((uint8_t)(v6 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v6 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v7 = (void *)local_20;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v7) /* likely */;
            return;
        }
    }
    return;
}
