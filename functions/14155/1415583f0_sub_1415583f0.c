/* sub_1415583f0 @ 0x1415583f0
 * 103 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141558418 sub_141613380
 *   0x141558423 sub_14165b0e0
 *   0x141558438 sub_1413c5580
 * tail calls:
 *   sub_141557ee0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415583f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415583f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415583f0_32 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415583f0_0) == 104, "");

struct s_1415583f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415583f0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415583f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415583f0_33) == 28, "");

struct s_141557ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415583f0 sub_1415583f0 (103 bytes)
// likely: that there is no result (heuristic)
void sub_1415583f0(struct s_1415583f0_0 *a1, void *a2)
{
    struct s_141613380_2 *v1;
    struct s_1415583f0_33 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a1->f0x60_64 == 1) {
        sub_141557ee0(*(uint64_u *)a1->f0x58_64, a2); return;
    }
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0e0(v1, sub_141613380(local_18, 1086, v1));
    v2 = (struct s_1415583f0_33 *)local_10;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 != 1) {
        return;
    }
    sub_1413c5580(v2);
    return;
}
