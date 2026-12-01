/* sub_14166b150 @ 0x14166b150
 * 362 bytes, 15 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166b16b (indirect)
 *   0x14166b17d sub_1413740e0
 *   0x14166b191 sub_141374040
 *   0x14166b1a1 sub_1413747b0
 *   0x14166b1c8 (indirect)
 *   0x14166b1ea (indirect)
 *   0x14166b1fe sub_1413747f0
 *   0x14166b234 sub_1413c4fb0
 *   0x14166b249 sub_1413c5580
 *   0x14166b25a sub_1413c5580
 *   0x14166b27e (indirect)
 *   0x14166b29e (indirect)
 *   0x14166b2ac sub_1413c5580
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142028310 "[class "
 * globals:
 *   0x142028318 g_142028318 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14166b150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166b150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14166b150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b150_0) == 48, "");

struct s_14166b150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_14166b150_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b150_32) == 136, "");

struct s_14166b150_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b150_33) == 36, "");

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_14166b150_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b150_34) == 8, "");

struct s_14166b150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14166b150_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b150_35) == 24, "");

struct s_14166b150_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b150_36) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14166b150_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b150_37) == 28, "");

struct s_14166b150_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b150_38) == 28, "");

// 0x14166b150 sub_14166b150 (362 bytes)
// likely: that there is no result (heuristic)
void sub_14166b150(struct s_14166b150_0 *a1, void *a2)
{
    struct s_14166b150_32 *v1;
    struct s_14166b150_33 *v2;
    void *v3, *v4, *v5, *v7, *v8, *v9, *v11, *v17, *v18, *v20, *v21, *v22, *v24;
    uint32_t v6, v10, v15, v16, v19, v23, v26;
    uint64_t v12;
    struct s_14166b150_37 *v13, *v14;
    struct s_14166b150_38 *v25;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14166b150_32 *)a1->f0x28_64;
    v2 = *(ptr_u *)VCALL(v1, 4)(v1, &local_38) /* likely */;
    v3 = (void *)sub_1413740e0(&shadow_2, v2->f0x0_64, v2->f0x20_32);
    sub_1413747b0(sub_141374040(&shadow_1, "[class "), &shadow_0, v3);
    v4 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v5 = v4 + 8;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 - 1;
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v4) /* likely */;
    }
    v8 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v9 = v8 + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v8) /* likely */;
    }
    v12 = *(uint64_u *)sub_1413747f0(&shadow_0, &shadow_3, &g_142028318) & 0xfffffffffffffffc;
    v13 = (struct s_14166b150_37 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v12 + 12, *(uint64_u *)v12 & 0x7fffffffffffffff);
    v13->f0x18_32 = v13->f0x18_32 + 2;
    v14 = *(ptr_u *)a2;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    *(ptr_u *)a2 = v13;
    v16 = v13->f0x18_32;
    v13->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v13);
    }
    v17 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v18 = v17 + 8;
    v19 = *(uint32_u *)v18;
    *(uint32_u *)v18 = v19 - 1;
    if (v19 == 1) {
        v20 = *(ptr_u *)&g_14251f348;
        VCALL(v20, 12)(v20, v17) /* likely */;
    }
    v21 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v22 = v21 + 8;
    v23 = *(uint32_u *)v22;
    *(uint32_u *)v22 = v23 - 1;
    if (v23 == 1) {
        v24 = *(ptr_u *)&g_14251f348;
        VCALL(v24, 12)(v24, v21) /* likely */;
    }
    v25 = (struct s_14166b150_38 *)local_38;
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_1413c5580(v25);
    }
    return;
}
