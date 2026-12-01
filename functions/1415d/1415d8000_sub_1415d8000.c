/* sub_1415d8000 @ 0x1415d8000
 * 232 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d8037 sub_1413c4ca0
 *   0x1415d8056 sub_1413c5580
 *   0x1415d8085 sub_1415d9490
 *   0x1415d80ac (indirect)
 *   0x1415d80bd sub_1413c5580
 *   0x1415d80cb sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d27c "null"
 * globals:
 *   0x1425343b0 g_1425343b0 read 8
 *   0x1425343b8 g_1425343b8 read 4
 * interface:
 *   signature: void sub_1415d8000(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d8000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415d8000_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8000_1) == 177, "");

struct s_1415d8000_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8000_2) == 24, "");

struct s_1415d8000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8000_32) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d8000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8000_33) == 28, "");

struct s_1415d8000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8000_34) == 28, "");

// 0x1415d8000 sub_1415d8000 (232 bytes)
// likely: that there is no result (heuristic)
void sub_1415d8000(uint64_t a1, struct s_1415d8000_1 *a2, struct s_1415d8000_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_1415d8000_33 *v2;
    uint32_t v3, v5, v6;
    struct s_1415d8000_34 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a3->f0x10_64;
    v2 = (struct s_1415d8000_33 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), "null", 4, 0);
    local_38 = 0;
    local_30 = (uint64_t)v2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 + 1;
    if (v3 == -1) {
        sub_1413c5580(v2);
    }
    sub_1415d9490(local_28, a2, a4, a5, a6, &local_38);
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_1425343b0)(*(int32_u *)&g_1425343b8 + v1, local_20, local_18, &local_10) /* likely */;
    }
    v4 = (struct s_1415d8000_34 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
