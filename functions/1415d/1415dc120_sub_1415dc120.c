/* sub_1415dc120 @ 0x1415dc120
 * 131 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dc13f sub_1413c4da0
 *   0x1415dc156 sub_141616f10
 *   0x1415dc162 sub_141622590
 *   0x1415dc181 sub_141650600
 *   0x1415dc188 sub_141650390
 *   0x1415dc198 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415dc120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dc120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dc120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc120_0) == 48, "");

struct s_1415dc120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415dc120_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc120_32) == 136, "");

struct s_1415dc120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415dc120_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc120_33) == 24, "");

struct s_1415dc120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc120_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dc120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc120_35) == 28, "");

struct s_141616f10_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dc120_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc120_36) == 28, "");

// 0x1415dc120 sub_1415dc120 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1415dc120(struct s_1415dc120_0 *a1, void *a2)
{
    struct s_1415dc120_35 *v1;
    uint32_t v2, v4;
    struct s_1415dc120_36 *v3;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415dc120_35 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), a2);
    shadow_0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_141622590((void *)a1 + 96, sub_141616f10(&local_28, &shadow_0));
    v2 = local_28;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    v3 = (struct s_1415dc120_36 *)shadow_0;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
