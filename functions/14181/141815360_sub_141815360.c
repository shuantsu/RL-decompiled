/* sub_141815360 @ 0x141815360
 * 211 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe356
 * calls:
 *   0x141815395 TlsGetValue (import)
 *   0x1418153a3 sub_14180d7e0
 *   0x1418153b0 sub_1417dbf90
 *   0x1418153c6 sub_1417c06e0
 *   0x1418153d6 sub_1418c97e0
 *   0x1418153e5 sub_14180f020
 *   0x1418153f1 TlsGetValue (import)
 *   0x1418153ff sub_14180d7e0
 *   0x14181540c sub_1417d9950
 *   0x141815422 sub_1417c07d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_141815360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv)
 */
struct s_14180f020_1; /* likely: accessed elsewhere (types.h) */

struct s_141815360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141815360_32 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141815360_0) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_141815360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141815360_32) == 8, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x141815360 sub_141815360 (211 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_141815360(struct s_141815360_0 *a1, struct s_14180f020_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1417dbf90_0 *v1;
    struct s_1417d9950_0 *v2;

    v1 = (struct s_1417dbf90_0 *)TlsGetValue(a1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 3, a1, 0) /* likely */;
    if (v1 == NULL) {
        v1 = (struct s_1417dbf90_0 *)sub_14180d7e0(a1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v1, 3);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(a1->f0x0_64 + 6), 0);
    sub_1418c97e0((void *)a1 + 584, a2);
    sub_14180f020((void *)a1 + 376, a2);
    v2 = (struct s_1417d9950_0 *)TlsGetValue(a1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417d9950_0 *)sub_14180d7e0(a1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v2, 3);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(a1->f0x0_64 + 6), 0);
    return;
}
