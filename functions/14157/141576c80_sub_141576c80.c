/* sub_141576c80 @ 0x141576c80
 * 220 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141576cd9 sub_1413c4ca0
 *   0x141576d0a sub_1416208c0
 *   0x141576d1a sub_1413c5580
 *   0x141576d3d sub_14161d1f0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420195c0 "prototype"
 * globals:
 *   0x142026088 g_142026088 arg
 *   0x1423a34f0 g_1423a34f0 addr
 * interface:
 *   signature: void sub_141576c80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027bc0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_141576c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141576c80_34 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141576c80_33 * */
    uint8_t _pad_0x1b8[40];
    uint64_t f0x1e0_64; /* struct s_1416208c0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576c80_32) == 488, "");

struct s_1416208c0_3; /* likely: accessed elsewhere (types.h) */

struct s_141576c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576c80_33) == 36, "");

struct s_141576c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576c80_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141576c80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576c80_35) == 28, "");

struct s_141576c80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576c80_36) == 28, "");

struct s_14161d1f0_2; /* likely: accessed elsewhere (types.h) */

// 0x141576c80 sub_141576c80 (220 bytes)
// likely: that there is no result (heuristic)
void sub_141576c80(struct class_142027bc0 *a1)
{
    struct s_141576c80_32 *v1;
    struct s_1416208c0_3 *v2;
    struct s_141576c80_33 *v3;
    struct s_141576c80_35 *v4;
    struct s_141576c80_36 *v5;
    uint32_t v6;
    struct s_14161d1f0_2 *v7;
    uint64_t v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141576c80_32 *)a1->f0x80_64;
    v2 = (struct s_1416208c0_3 *)v1->f0x1e0_64;
    v3 = (struct s_141576c80_33 *)v1->f0x1b0_64;
    if (v3 != NULL) {
        v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
    }
    v4 = (struct s_141576c80_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + 504), "prototype", 9, 0);
    shadow_0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_1416208c0(a1, &shadow_0, v3, v2, 4, 64, 0);
    v5 = (struct s_141576c80_36 *)shadow_0;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = (struct s_14161d1f0_2 *)&g_1423a34f0;
    v8 = 3;
    do {
        sub_14161d1f0(a1, &g_142026088, v7);
        v7 = (void *)v7 + 40;
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}
