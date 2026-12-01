/* sub_141556f00 @ 0x141556f00
 * 143 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141556f3d sub_141625d40
 *   0x141556f54 sub_14157cbb0
 *   0x141556f5f sub_141622670
 *   0x141556f6f sub_1413c5580
 *   0x141556f7f sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141556f00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141556f00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141556f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141556f00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556f00_0) == 48, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141556f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141556f00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556f00_32) == 136, "");

struct s_141556f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141556f00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556f00_33) == 24, "");

struct s_141556f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141556f00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556f00_34) == 120, "");

struct s_141556f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556f00_35) == 28, "");

struct s_141556f00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556f00_36) == 28, "");

struct s_141556f00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556f00_37) == 28, "");

// 0x141556f00 sub_141556f00 (143 bytes)
// likely: that there is no result (heuristic)
void sub_141556f00(struct s_141556f00_0 *a1, struct s_141622670_0 *a2, uint32_t a3, struct s_141625d40_0 *a4)
{
    struct s_141556f00_35 *v1;
    struct s_141556f00_36 *v2;
    uint32_t v3, v5;
    struct s_141556f00_37 *v4;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 112);
    shadow_0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if (a3 != 0) {
        if (*(uint8_t *)sub_141625d40(a4, shadow_2, &shadow_0) == 0) goto L_b4;
    }
    sub_141622670(a2, sub_14157cbb0(a1, &local_18, &shadow_0));
    v2 = (struct s_141556f00_36 *)local_18;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
L_b4:
    v4 = (struct s_141556f00_37 *)shadow_0;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
