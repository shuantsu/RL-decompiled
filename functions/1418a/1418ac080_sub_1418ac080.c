/* sub_1418ac080 @ 0x1418ac080
 * 299 bytes, 10 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0017d
 * calls:
 *   0x1418ac0d3 TlsGetValue (import)
 *   0x1418ac0e1 sub_14180d7e0
 *   0x1418ac0ee sub_1417dbf90
 *   0x1418ac104 sub_1417c06e0
 *   0x1418ac12e (indirect)
 *   0x1418ac13e sub_14190bc70
 *   0x1418ac154 TlsGetValue (import)
 *   0x1418ac162 sub_14180d7e0
 *   0x1418ac16f sub_1417d9950
 *   0x1418ac185 sub_1417c07d0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1418ac080(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ac080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418ac080_32 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac080_0) == 56, "");

struct s_1418ac080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64; /* struct s_1418ac080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac080_32) == 1312, "");

struct s_1418ac080_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418ac080_34 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac080_33) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ac080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac080_34) == 62, "");

struct s_1418ac080_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac080_35) == 8, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ac080 sub_1418ac080 (299 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1418ac080(struct s_1418ac080_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint128_t xmm1; // = xmm1 at entry
    struct s_1418ac080_33 *v1;
    struct s_1417dbf90_0 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_1418ac080_35 *v6;
    struct s_1417d9950_0 *v7;

    v1 = *(ptr_u *)(a1->f0x8_64 + 1304);
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 30, v1, 0) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 30);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 60), 0);
    v3 = (uint32_t)((a1->f0x30_64 - a1->f0x28_64) >> 3);
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(v4 + a1->f0x28_64);
            if (((uint8_t)VCALL(v6, 99)(v6) /* likely */ & 2) == 0) {
                sub_14190bc70(v6, xmm1);
            }
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v7 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v7 == NULL) {
        v7 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v7, 30);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 60), 0);
    return;
}
