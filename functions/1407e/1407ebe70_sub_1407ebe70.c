/* sub_1407ebe70 @ 0x1407ebe70
 * 147 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ebeea sub_1417096b8
 *   0x1407ebefa (indirect)
 * tail calls:
 *   sub_14077ed20
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407ebe70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ebe70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407ebe70_34 * */
    uint64_t f0x10_64; /* struct s_1407ebe70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ebe70_1) == 24, "");

struct s_1407ebe70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407ebe70_32 * */
    uint64_t f0x10_64; /* struct s_1407ebe70_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ebe70_0) == 28, "");

struct s_1407ebe70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407ebe70_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ebe70_32) == 24, "");

struct s_1407ebe70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1407ebe70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ebe70_33) == 24, "");

struct s_1407ebe70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ebe70_34) == 24, "");

struct s_1407ebe70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ebe70_35) == 16, "");

// 0x1407ebe70 sub_1407ebe70 (147 bytes)
// likely: that there is no result (heuristic)
void sub_1407ebe70(struct s_1407ebe70_0 *a1, struct s_1407ebe70_1 *a2)
{
    struct s_1407ebe70_32 *v1, *v4;
    struct s_1407ebe70_33 *v2, *v3;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x18_32 == 1) {
        sub_14077ed20(a1); return;
    }
    v1 = (struct s_1407ebe70_32 *)a1->f0x8_64;
    if ((void *)a2 != v1) {
        v2 = (struct s_1407ebe70_33 *)a1->f0x10_64;
        if ((void *)a2 != v2) {
            *(uint64_u *)(a2->f0x8_64 + 16) = a2->f0x10_64;
            *(uint64_u *)(a2->f0x10_64 + 8) = a2->f0x8_64;
        } else {
            v3 = (struct s_1407ebe70_33 *)v2->f0x10_64;
            a1->f0x10_64 = (uint64_t)v3;
            v3->f0x8_64 = 0;
        }
    } else {
        v4 = (struct s_1407ebe70_32 *)v1->f0x8_64;
        a1->f0x8_64 = (uint64_t)v4;
        v4->f0x10_64 = 0;
    }
    sub_14038f780();
    VCALL(a1, 1)(a1, a1->f0x18_32 - 1) /* likely */;
    return;
}
