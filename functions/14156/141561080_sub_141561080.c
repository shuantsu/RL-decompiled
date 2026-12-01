/* sub_141561080 @ 0x141561080
 * 151 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415610bb sub_141577d60
 *   0x141561105 sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141561080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141561080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141561080_32 * */
    uint64_t f0x10_64; /* struct s_141561080_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561080_0) == 24, "");

struct s_141561080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561080_32) == 120, "");

struct s_141561080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561080_33) == 36, "");

struct s_141561080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561080_34) == 104, "");

// 0x141561080 sub_141561080 (151 bytes)
// likely: the result (heuristic)
int8_t sub_141561080(struct s_141561080_0 *a1, uint64_t a2)
{
    struct s_141561080_33 *v1;
    bool v2;
    struct s_141561080_34 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 112) + (a2 << 3));
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    v3 = (struct s_141561080_34 *)a1->f0x10_64;
    sub_141577d60((void *)v3 + 88, (void *)v3 + 88, v3->f0x60_64 + 1);
    v4 = v3->f0x58_64 + ((v3->f0x60_64 - 1) << 3);
    if (v4 != 0) {
        *(ptr_u *)v4 = v1;
        if (v2) {
            return 1;
        }
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    if (v2 || ((uint8_t)(uint64_t)v1 & 1) != 0) {
        return 1;
    }
    v5 = v1->f0x20_32;
    if ((v5 & 0x3fffff) == 0) {
        return 1;
    }
    v1->f0x20_32 = v5 - 1;
    sub_141543270(v1);
    return 1;
}
