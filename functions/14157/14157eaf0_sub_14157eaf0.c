/* sub_14157eaf0 @ 0x14157eaf0
 * 258 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157eb0d sub_1413741b0
 *   0x14157eb23 sub_1413c9d70
 *   0x14157eb44 sub_141613380
 *   0x14157eb4f sub_14165b0f0
 *   0x14157eb94 sub_1413c4fb0
 *   0x14157eba9 sub_1413c5580
 *   0x14157ebba sub_1413c5580
 *   0x14157ebdf (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14157eaf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157eaf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157eaf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157eaf0_0) == 48, "");

struct s_14157eaf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157eaf0_32) == 36, "");

struct s_14157eaf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157eaf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157eaf0_33) == 136, "");

struct s_14157eaf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157eaf0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157eaf0_34) == 24, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14157eaf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157eaf0_35) == 28, "");

struct s_14157eaf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157eaf0_36) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14157eaf0 sub_14157eaf0 (258 bytes)
// likely: that there is no result (heuristic)
void sub_14157eaf0(struct s_14157eaf0_0 *a1, void *a2, void *a3)
{
    struct s_14157eaf0_32 *v1;
    uint64_t v2;
    struct s_14157eaf0_35 *v3, *v4, *v8;
    uint32_t v5, v6, v9, v12;
    struct s_14157eaf0_34 *v7;
    void *v10, *v11, *v13;
    uint8_t local_18[8];
    uint64_t local_10;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_1413741b0(&shadow_2);
    v1 = *(ptr_u *)a3;
    if ((uint8_t)sub_1413c9d70(v1->f0x0_64, v1->f0x20_32, &shadow_2, 0) != 0) {
        v2 = shadow_2 & 0xfffffffffffffffc;
        v3 = (struct s_14157eaf0_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff);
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
    } else {
        v7 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0f0(v7, sub_141613380(local_18, 1052, v7));
        v8 = (struct s_14157eaf0_35 *)local_10;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
    }
    v10 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v11 = v10 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v10) /* likely */;
    }
    return;
}
