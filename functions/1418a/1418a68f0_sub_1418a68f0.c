/* sub_1418a68f0 @ 0x1418a68f0
 * 157 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a6955 (indirect)
 *   0x1418a6962 sub_1418a4680
 *   0x1418a6978 sub_1418030a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418a68f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a68f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[416];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a68f0_1) == 425, "");

struct s_1418a68f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a68f0_2) == 56, "");

struct s_1418a68f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a68f0_32) == 72, "");

struct s_1418a68f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418030a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a68f0_33) == 648, "");

struct s_1418030a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a68f0 sub_1418a68f0 (157 bytes)
// likely: that there is no result (heuristic)
void sub_1418a68f0(void *a1, struct s_1418a68f0_1 *a2, struct s_1418a68f0_2 *a3)
{
    void *v1, *v2, *v5, *v7;
    struct s_1418a68f0_1 *v3;
    struct s_1418a68f0_2 *v4;
    struct s_1418a68f0_32 *v6;

    if ((a2->f0x1a8_8 & 7) != 0) {
        return;
    }
    v1 = (void *)a3->f0x30_64;
    v2 = (void *)a3->f0x28_64;
    if (v2 == v1) {
        v3 = a2;
        v4 = a3;
    } else {
        do {
            v5 = *(ptr_u *)v2;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = v5 - 16;
            }
            v7 = (void *)v6->f0x40_64;
            v3 = (struct s_1418a68f0_1 *)(v7 == NULL ? 0 : (uint64_t)v7 - 8);
            if (v3 == a2) {
                return;
            }
            v2 = v2 + 8;
        } while (v2 != v1);
        v4 = NULL;
    }
    sub_1418a4680(a1 + 48, VCALL(a2, 122)(a2, v3, v4, v1) /* likely */);
    sub_1418030a0(*(uint64_u *)(*(uint64_u *)(a1 - 8) + 640), a3, a2);
    return;
}
