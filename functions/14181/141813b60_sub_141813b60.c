/* sub_141813b60 @ 0x141813b60
 * 211 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe2c4
 * calls:
 *   0x141813ba7 TlsGetValue (import)
 *   0x141813bb5 sub_14180d7e0
 *   0x141813bc2 sub_1417dbf90
 *   0x141813bd8 sub_1417c06e0
 *   0x141813be5 sub_1418121f0
 *   0x141813bf1 TlsGetValue (import)
 *   0x141813bff sub_14180d7e0
 *   0x141813c0c sub_1417d9950
 *   0x141813c22 sub_1417c07d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_141813b60(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180e800_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141813b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1418121f0_0 * */
    uint64_t f0x90_64; /* struct s_141813b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813b60_0) == 152, "");

struct s_141813b60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141813b60_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813b60_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_141813b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813b60_33) == 18, "");

struct s_1418121f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x141813b60 sub_141813b60 (211 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_141813b60(struct s_141813b60_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_141813b60_32 *v1;
    struct s_1417dbf90_0 *v2;
    struct s_1417d9950_0 *v3;

    if (a1->f0x88_64 == 0) {
        return;
    }
    v1 = (struct s_141813b60_32 *)a1->f0x90_64;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 8, v1, 0) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 8);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 16), 0);
    sub_1418121f0(a1->f0x88_64);
    v3 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v3 == NULL) {
        v3 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v3, 8);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 16), 0);
    return;
}
