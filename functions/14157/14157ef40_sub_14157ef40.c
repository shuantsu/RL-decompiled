/* sub_14157ef40 @ 0x14157ef40
 * 201 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157ef5d sub_1413741b0
 *   0x14157ef73 sub_1413c8b10
 *   0x14157efab sub_1413c4fb0
 *   0x14157efc0 sub_1413c5580
 *   0x14157efd1 sub_1413c5580
 *   0x14157eff6 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14157ef40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157ef40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157ef40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ef40_0) == 48, "");

struct s_14157ef40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ef40_32) == 36, "");

struct s_14157ef40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157ef40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ef40_33) == 136, "");

struct s_14157ef40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157ef40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ef40_34) == 24, "");

struct s_14157ef40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ef40_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157ef40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ef40_36) == 28, "");

// 0x14157ef40 sub_14157ef40 (201 bytes)
// likely: that there is no result (heuristic)
void sub_14157ef40(struct s_14157ef40_0 *a1, void *a2, void *a3)
{
    struct s_14157ef40_32 *v1;
    uint64_t v2;
    struct s_14157ef40_36 *v3, *v4;
    uint32_t v5, v6, v9;
    void *v7, *v8, *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1413741b0(&shadow_0);
    v1 = *(ptr_u *)a3;
    sub_1413c8b10(v1->f0x0_64, v1->f0x20_32, &shadow_0, 0);
    v2 = shadow_0 & 0xfffffffffffffffc;
    v3 = (struct s_14157ef40_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff);
    v3->f0x18_32 = v3->f0x18_32 + 2;
    v4 = *(ptr_u *)a2;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    *(ptr_u *)a2 = v3;
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v3);
    }
    v7 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    return;
}
