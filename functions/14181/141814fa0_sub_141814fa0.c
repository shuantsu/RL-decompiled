/* sub_141814fa0 @ 0x141814fa0
 * 300 bytes, 7 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe332
 * calls:
 *   0x141814fe5 TlsGetValue (import)
 *   0x141814ff3 sub_14180d7e0
 *   0x141814ffd sub_1417dbf90
 *   0x141815012 sub_1417c06e0
 *   0x14181501f sub_1418c9240
 *   0x14181502b sub_14180eb80
 *   0x141815037 sub_14180eca0
 *   0x14181504c sub_14180e800
 *   0x14181506b sub_1418c9a30
 *   0x141815077 TlsGetValue (import)
 *   0x141815085 sub_14180d7e0
 *   0x14181508f sub_1417d9950
 *   0x1418150a4 sub_1417c07d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_141814fa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv)
 */
struct s_141814fa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[340];
    uint64_t f0x1d8_64; /* struct s_141814fa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814fa0_0) == 480, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_141814fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2196];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814fa0_32) == 2200, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x141814fa0 sub_141814fa0 (300 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141814fa0(struct s_141814fa0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm3; // = xmm3 at entry
    uint128_t xmm1; // = xmm1 at entry
    struct s_1417dbf90_0 *v1;
    void *v2, *v3;
    struct s_1417d9950_0 *v4;

    v1 = (struct s_1417dbf90_0 *)TlsGetValue(a1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 0, a1, 0) /* likely */;
    if (v1 == NULL) {
        v1 = (struct s_1417dbf90_0 *)sub_14180d7e0(a1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v1, 0);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)a1->f0x0_64, 0);
    v2 = (void *)a1 + 584;
    sub_1418c9240(v2);
    v3 = (void *)a1 + 376;
    sub_14180eb80(v3);
    sub_14180eca0(v3);
    sub_14180e800(v3, xmm1, (uint32_t)a3, xmm3);
    if ((*(uint32_u *)(a1->f0x1d8_64 + 2196) & 0x100) != 0) {
        sub_1418c9a30(v2);
    }
    v4 = (struct s_1417d9950_0 *)TlsGetValue(a1->f0x80_32) /* likely */;
    if (v4 == NULL) {
        v4 = (struct s_1417d9950_0 *)sub_14180d7e0(a1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v4, 0);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)a1->f0x0_64, 0);
    return;
}
