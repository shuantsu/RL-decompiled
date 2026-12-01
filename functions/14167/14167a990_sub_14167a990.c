/* sub_14167a990 @ 0x14167a990
 * 340 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167a9c7 sub_1413c4ca0
 *   0x14167a9d8 sub_1413c5580
 *   0x14167aa46 sub_1413c5580
 *   0x14167aa5c sub_141625d40
 *   0x14167aa7e (indirect)
 *   0x14167aa8f sub_1413c5580
 *   0x14167aaac sub_1416229e0
 *   0x14167aabc sub_1413c5580
 *   0x14167aaca sub_1413c5580
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142019304 g_142019304 arg
 *   0x142536220 g_142536220 read 8
 *   0x142536228 g_142536228 read 4
 * interface:
 *   signature: void sub_14167a990(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167a990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14167a990_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_1) == 177, "");

struct s_14167a990_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_2) == 24, "");

struct s_14167a990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14167a990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_32) == 512, "");

struct s_14167a990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_33) == 92, "");

struct s_14167a990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_34) == 28, "");

struct s_14167a990_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_35) == 24, "");

struct s_14167a990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14167a990_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_36) == 16, "");

struct s_14167a990_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_37) == 132, "");

struct s_14167a990_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_38) == 28, "");

struct s_14167a990_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_39) == 28, "");

struct s_14167a990_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_40) == 177, "");

struct s_1416229e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14167a990_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a990_41) == 28, "");

// 0x14167a990 sub_14167a990 (340 bytes)
// likely: that there is no result (heuristic)
void sub_14167a990(uint64_t a1, struct s_14167a990_1 *a2, struct s_14167a990_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_14167a990_34 *v2;
    uint32_t v3, v8, v10, v12, v13;
    struct s_14167a990_33 *v4;
    struct s_14167a990_35 *v5;
    struct s_14167a990_37 *v6;
    struct s_14167a990_38 *v7;
    struct s_14167a990_39 *v9;
    struct s_14167a990_41 *v11;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a3->f0x10_64;
    v2 = (struct s_14167a990_34 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), &g_142019304, 1, 0);
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 + 1;
    if (v3 == -1) {
        sub_1413c5580(v2);
    }
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v4 = *(ptr_u *)(a2->f0x10_64 + 504);
    local_18 = (uint64_t)v4 + 64;
    v4->f0x58_32 = v4->f0x58_32 + 1;
    local_10 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    if (a5 != 0) {
        v5 = (struct s_14167a990_35 *)a6;
        if ((v5->f0x0_32 & 0x1f) - 12 > 3 || v5->f0x10_64 != 0) {
            sub_141625d40(v5, &a5, &local_10);
        } else {
            v6 = *(ptr_u *)(local_10 + 8);
            v6->f0x80_32 = v6->f0x80_32 + 1;
            v7 = (struct s_14167a990_38 *)local_10;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_1413c5580(v7);
            }
            local_10 = (uint64_t)v6 + 104;
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142536220)(*(int32_u *)&g_142536228 + v1, &local_18, &local_10) /* likely */;
    }
    v9 = (struct s_14167a990_39 *)local_10;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    if (*(uint8_t *)(local_28 + 176) == 0) {
        sub_1416229e0(local_20, &local_18);
    }
    v11 = (struct s_14167a990_41 *)local_18;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    v13 = v2->f0x18_32;
    v2->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
