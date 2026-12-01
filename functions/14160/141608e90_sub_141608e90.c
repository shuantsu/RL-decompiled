/* sub_141608e90 @ 0x141608e90
 * 88 bytes, 9 blocks, 25 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_141384c90
 *   sub_14138d850
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141608e90(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i8 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608e90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141608e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608e90_2) == 104, "");

struct s_141608e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141608e90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608e90_0) == 48, "");

struct s_141608e90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[106];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608e90_32) == 108, "");

struct s_141608e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141608e90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608e90_33) == 136, "");

struct s_141608e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141608e90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608e90_34) == 736, "");

struct s_141608e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141384c90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608e90_35) == 24, "");

struct s_141384c90_0; /* likely: accessed elsewhere (types.h) */

// 0x141608e90 sub_141608e90 (88 bytes)
// likely: that there is no result (heuristic)
void sub_141608e90(struct s_141608e90_0 *a1, uint64_t a2, struct s_141608e90_2 *a3, uint8_t a4)
{
    struct s_141608e90_32 *v1;
    struct s_141384c90_0 *v2;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_141608e90_32 *)a3->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x6a_8 >> 7 == 0) {
        return;
    }
    if (a4 == 0) {
        v1->f0x6a_16 = v1->f0x6a_16 & 0xfffd;
    } else {
        v1->f0x6a_16 = v1->f0x6a_16 | 2;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    if (((v1->f0x6a_8 >> 1) & 1) != 0) {
        sub_141384c90(v2, v1); return;
    }
    sub_14138d850(v2, v1); return;
}
