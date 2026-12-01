/* sub_1418cb180 @ 0x1418cb180
 * 102 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cb1b0 sub_1418d22e0
 * tail calls:
 *   sub_1418cfa80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418cb180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cb180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418cb180_32 * */
    uint8_t _pad_0x28[304];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb180_0) == 345, "");

struct s_1418cfa80_1; /* likely: accessed elsewhere (types.h) */

struct s_1418cb180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2196];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb180_32) == 2200, "");

struct s_1418cb180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb180_33) == 36, "");

// 0x1418cb180 sub_1418cb180 (102 bytes)
// likely: that there is no result (heuristic)
void sub_1418cb180(struct s_1418cb180_0 *a1, struct s_1418cfa80_1 *a2, void *a3)
{
    struct s_1418cb180_33 *v1;

    if ((*(uint32_u *)(a1->f0x20_64 + 2196) & 0x100) != 0 || a1->f0x158_8 == 0) {
        sub_1418cfa80((void *)a1 - 8, a2, a3); return;
    }
    v1 = (struct s_1418cb180_33 *)sub_1418d22e0((void *)a1 + 248);
    *(uint128_u *)v1 = *(uint128_u *)a2;
    v1->f0x10_64 = (uint64_t)a3;
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    return;
}
