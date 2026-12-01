/* sub_1415ff170 @ 0x1415ff170
 * 109 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ff185 (indirect)
 *   0x1415ff1ae (indirect)
 *   0x1415ff1b6 sub_141386680
 *   0x1415ff1c9 sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1415ff170(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ff170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ff170_33 * */
    uint8_t _pad_0x30[44];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* struct s_1415ff170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff170_0) == 112, "");

struct s_1415ff170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff170_32) == 8, "");

struct s_1415ff170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415ff170_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff170_33) == 136, "");

struct s_1415ff170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415ff170_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff170_34) == 736, "");

struct s_1415ff170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141386680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff170_35) == 24, "");

struct s_141386680_0; /* likely: accessed elsewhere (types.h) */

// 0x1415ff170 sub_1415ff170 (109 bytes)
// likely: the result (heuristic)
int32_t sub_1415ff170(struct s_1415ff170_0 *a1)
{
    struct s_1415ff170_32 *v1, *v2, *v4;
    struct s_141386680_0 *v3;

    v1 = (struct s_1415ff170_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 3)(v1) /* likely */ != 0) {
            v2 = (struct s_1415ff170_32 *)a1->f0x68_64;
            v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
            sub_141386680(v3, (uint32_t)VCALL(v2, 8)(v2) /* likely */);
        }
    }
    v4 = (struct s_1415ff170_32 *)a1->f0x68_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a1->f0x68_64 = 0;
    a1->f0x5c_32 = 0;
    return 0;
}
