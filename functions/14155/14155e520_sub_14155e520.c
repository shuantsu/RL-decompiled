/* sub_14155e520 @ 0x14155e520
 * 124 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155e54d sub_141625d40
 *   0x14155e55c sub_1413c5790
 *   0x14155e571 sub_141622670
 *   0x14155e581 sub_1413c5580
 *   0x14155e591 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155e520(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155e520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155e520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155e520_1) == 24, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_14155e520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14155e520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155e520_32) == 512, "");

struct s_14155e520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155e520_33) == 92, "");

struct s_14155e520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155e520_34) == 28, "");

struct s_14155e520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155e520_35) == 28, "");

struct s_14155e520_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155e520_36) == 28, "");

// 0x14155e520 sub_14155e520 (124 bytes)
// likely: that there is no result (heuristic)
void sub_14155e520(uint64_t a1, struct s_14155e520_1 *a2, struct s_141625d40_0 *a3, struct s_141622670_0 *a4)
{
    struct s_14155e520_33 *v1;
    struct s_14155e520_34 *v2;
    struct s_14155e520_35 *v3;
    uint32_t v4, v6;
    struct s_14155e520_36 *v5;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a2->f0x10_64 + 504);
    local_18 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, &shadow_1, &local_18) != 0) {
        v2 = (struct s_14155e520_34 *)sub_1413c5790(&local_18);
        shadow_1 = (uint64_t)v2;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        sub_141622670(a4, &shadow_1);
        v3 = (struct s_14155e520_35 *)shadow_1;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
    }
    v5 = (struct s_14155e520_36 *)local_18;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    return;
}
