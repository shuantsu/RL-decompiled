/* sub_14155a580 @ 0x14155a580
 * 103 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155a5a8 sub_141613380
 *   0x14155a5b3 sub_14165b0e0
 *   0x14155a5c8 sub_1413c5580
 * tail calls:
 *   sub_14155a490
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155a580(i64 a0@rcx)  [parameters likely, at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155a580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14155a580_32 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a580_0) == 104, "");

struct s_14155a580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a580_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14155a580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a580_33) == 28, "");

struct s_14155a490_0; /* likely: accessed elsewhere (types.h) */

// 0x14155a580 sub_14155a580 (103 bytes)
// likely: that there is no result (heuristic)
void sub_14155a580(struct s_14155a580_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    struct s_141613380_2 *v1;
    struct s_14155a580_33 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a1->f0x60_64 == 1) {
        sub_14155a490(*(uint64_u *)a1->f0x58_64, rdx, r8) /* likely */; return;
    }
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0e0(v1, sub_141613380(local_18, 1086, v1));
    v2 = (struct s_14155a580_33 *)local_10;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 != 1) {
        return;
    }
    sub_1413c5580(v2);
    return;
}
