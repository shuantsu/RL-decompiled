/* sub_141608c10 @ 0x141608c10
 * 59 bytes, 5 blocks, 15 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14138f560
 *   sub_14138f560
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141608c10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141608c10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608c10_0) == 48, "");

struct s_141608c10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14138f560_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608c10_2) == 104, "");

struct s_141608c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141608c10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608c10_32) == 136, "");

struct s_141608c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141608c10_34 * */
    uint8_t _pad_0x2e0[200];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608c10_33) == 937, "");

struct s_141608c10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608c10_34) == 24, "");

struct s_14138f560_1; /* likely: accessed elsewhere (types.h) */

// 0x141608c10 sub_141608c10 (59 bytes)
// likely: that there is no result (heuristic)
void sub_141608c10(struct s_141608c10_0 *a1, uint64_t a2, struct s_141608c10_2 *a3, uint32_t a4)
{
    struct s_141608c10_33 *v1;
    void *v2;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (v1->f0x3a8_8 == 0) {
        return;
    }
    v2 = *(ptr_u *)(v1->f0x2d8_64 + 16);
    if (a3 == NULL) {
        sub_14138f560(v2, 0, a4); return;
    }
    sub_14138f560(v2, a3->f0x60_64, a4); return;
}
