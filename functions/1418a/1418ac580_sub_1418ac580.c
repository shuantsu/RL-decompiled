/* sub_1418ac580 @ 0x1418ac580
 * 249 bytes, 8 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00189
 * calls:
 *   0x1418ac5c5 TlsGetValue (import)
 *   0x1418ac5d3 sub_14180d7e0
 *   0x1418ac5e0 sub_1417dbf90
 *   0x1418ac5f6 sub_1417c06e0
 *   0x1418ac618 sub_141908f40
 *   0x1418ac62d TlsGetValue (import)
 *   0x1418ac63b sub_14180d7e0
 *   0x1418ac648 sub_1417d9950
 *   0x1418ac65e sub_1417c07d0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14209a340 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1418ac580(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x30_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x518_64 */

struct s_1418ac580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418ac580_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac580_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ac580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac580_33) == 66, "");

struct s_141908f40_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ac580 sub_1418ac580 (249 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1418ac580(struct class_14209a340 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1418ac580_32 *v1;
    struct s_1417dbf90_0 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_1417d9950_0 *v6;

    v1 = *(ptr_u *)(this->f0x8_64 + 1304);
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 32, v1, 0) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 32);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 64), 0);
    v3 = (uint32_t)((this->f0x30_64 - this->f0x28_64) >> 3);
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            sub_141908f40(*(uint64_u *)(this->f0x28_64 + v4));
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v6 == NULL) {
        v6 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v6, 32);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 64), 0);
    return;
}
