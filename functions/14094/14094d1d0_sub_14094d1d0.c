/* sub_14094d1d0 @ 0x14094d1d0
 * 149 bytes, 13 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094d20c sub_1405cd270
 * tail calls:
 *   sub_140733ef0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14094d1d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094d1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094d1d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d1d0_0) == 144, "");

struct s_14094d1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d1d0_32) == 104, "");

struct s_14094d1d0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d1d0_16) == 1164, "");

struct s_14094d1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14094d1d0_34 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140733ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d1d0_33) == 112, "");

struct s_14094d1d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094d1d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d1d0_34) == 136, "");

struct s_140733ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x14094d1d0 sub_14094d1d0 (149 bytes)
// likely: the result (heuristic)
struct s_14094d1d0_16 *sub_14094d1d0(struct s_14094d1d0_0 *a1, uint32_t a2)
{
    struct s_14094d1d0_16 *v1;
    struct s_14094d1d0_33 *v2;
    uint64_t v3;
    struct s_14094d1d0_34 *v4;

    v1 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
    if (a2 == 0 || (int32_t)v1->f0x488_32 < 1) {
        return v1;
    }
    v2 = *(ptr_u *)v1->f0x480_64;
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0x68_64 == 0) {
        return v1;
    }
    v3 = sub_1405cd270();
    if (v3 == 0) {
        return sub_140733ef0(*(uint64_u *)(*(uint64_u *)v1->f0x480_64 + 104));
    }
    v4 = (struct s_14094d1d0_34 *)v2->f0x50_64;
    if (v4 == NULL) {
        return v1;
    }
    while ((uint64_t)v4 != v3) {
        v4 = (struct s_14094d1d0_34 *)v4->f0x80_64;
        if (v4 == NULL) {
            return v1;
        }
    }
    return sub_140733ef0(*(uint64_u *)(*(uint64_u *)v1->f0x480_64 + 104));
}
