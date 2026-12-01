/* sub_1418a69a0 @ 0x1418a69a0
 * 115 bytes, 12 blocks, 36 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1418030c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418a69a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a69a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a69a0_1) == 425, "");

struct s_1418a69a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a69a0_2) == 56, "");

struct s_1418a69a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a69a0_32) == 72, "");

struct s_1418a69a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418055a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a69a0_33) == 648, "");

struct s_1418055a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a69a0 sub_1418a69a0 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1418a69a0(void *a1, struct s_1418a69a0_1 *a2, struct s_1418a69a0_2 *a3)
{
    void *v1, *v2, *v3, *v5, *v6;
    struct s_1418a69a0_32 *v4;

    if ((a2->f0x1a8_8 & 7) != 0) {
        return;
    }
    v1 = (void *)a3->f0x30_64;
    v2 = (void *)a3->f0x28_64;
    if (v2 == v1) {
        return;
    }
    do {
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = v3 - 16;
        }
        v5 = (void *)v4->f0x40_64;
        if ((v5 == NULL ? 0 : (uint64_t)v5 - 8) != (uint64_t)a2) goto continue_1418a69e5;
        if (v2 == v1) {
            return;
        }
        v6 = *(ptr_u *)v2;
        sub_1418055a0(*(uint64_u *)(*(uint64_u *)(a1 - 8) + 640), v6 == NULL ? 0 : (uint64_t)v6 - 16); return;
    continue_1418a69e5:
        v2 = v2 + 8;
    } while (v2 != v1);
    return;
}
