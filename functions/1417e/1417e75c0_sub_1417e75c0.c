/* sub_1417e75c0 @ 0x1417e75c0
 * 223 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fddd1
 * calls:
 *   0x1417e75f9 TlsGetValue (import)
 *   0x1417e7607 sub_14180d7e0
 *   0x1417e7614 sub_1417dbf90
 *   0x1417e762a sub_1417c06e0
 *   0x1417e7645 sub_1417e76b0
 *   0x1417e7651 sub_14187f2b0
 *   0x1417e765d TlsGetValue (import)
 *   0x1417e766b sub_14180d7e0
 *   0x1417e7678 sub_1417d9950
 *   0x1417e768e sub_1417c07d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e75c0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32, f0x258_64, f0x518_64 */

struct s_1417e75c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417e75c0_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e75c0_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e75c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e75c0_33) == 26, "");

struct s_14187f2b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e75c0 sub_1417e75c0 (223 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1417e75c0(struct class_14207d4d0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1417e75c0_32 *v1;
    struct s_1417dbf90_0 *v2;
    struct s_1417d9950_0 *v3;

    v1 = (struct s_1417e75c0_32 *)this->f0x518_64;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 12, v1, 0) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 12);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 24), 0);
    this->f0xcc_32 = (this->f0xcc_32 + 1) & 0x7fffffff;
    sub_1417e76b0(this);
    sub_14187f2b0(this->f0x258_64);
    v3 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v3 == NULL) {
        v3 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v3, 12);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 24), 0);
    return;
}
