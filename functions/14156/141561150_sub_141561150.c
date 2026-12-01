/* sub_141561150 @ 0x141561150
 * 106 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156117c sub_141577d60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141561150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141561150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141561150_33 * */
    uint64_t f0x10_64; /* struct s_141561150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561150_0) == 24, "");

struct s_141561150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561150_32) == 104, "");

struct s_141561150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561150_33) == 144, "");

struct s_141561150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561150_34) == 36, "");

// 0x141561150 sub_141561150 (106 bytes)
// likely: the result (heuristic)
int8_t sub_141561150(struct s_141561150_0 *a1, uint64_t a2)
{
    struct s_141561150_32 *v1;
    uint64_t v2, v3;
    struct s_141561150_34 *v4;

    v1 = (struct s_141561150_32 *)a1->f0x10_64;
    v2 = *(uint64_u *)(a1->f0x8_64 + 136) + (a2 << 3);
    sub_141577d60((void *)v1 + 88, (void *)v1 + 88, v1->f0x60_64 + 1);
    v3 = v1->f0x58_64 + ((v1->f0x60_64 - 1) << 3);
    if (v3 != 0) {
        v4 = *(ptr_u *)v2;
        *(ptr_u *)v3 = v4;
        if (v4 != NULL) {
            v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    return 1;
}
