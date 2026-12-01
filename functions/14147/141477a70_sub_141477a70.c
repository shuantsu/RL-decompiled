/* sub_141477a70 @ 0x141477a70
 * 180 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141477ab6 sub_14139d430
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141477a70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139d430_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141477a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477a70_0) == 24, "");

struct s_141477a70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477a70_1) == 57, "");

// 0x141477a70 sub_141477a70 (180 bytes)
// likely: that there is no result (heuristic)
void sub_141477a70(struct s_141477a70_0 *a1, struct s_141477a70_1 *a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a1->f0x8_64 + 1;
    if (v1 >= a1->f0x8_64) {
        if (v1 > a1->f0x10_64) {
            v2 = (v1 >> 2) + v1;
            sub_14139d430(a1, __noarg, v2);
        }
    } else if (v1 < a1->f0x10_64 >> 1) {
        v3 = v1;
        sub_14139d430(a1, __noarg, v3);
    }
    v4 = (void *)a1->f0x0_64;
    a1->f0x8_64 = v1;
    v5 = (uint64_t)v4 - 64 + (v1 << 6);
    if (v5 != 0) {
        *(uint64_u *)v5 = a2->f0x0_64;
        *(uint64_u *)(v5 + 8) = a2->f0x8_64;
        *(uint64_u *)(v5 + 16) = a2->f0x10_64;
        *(uint64_u *)(v5 + 24) = a2->f0x18_64;
        *(uint64_u *)(v5 + 32) = a2->f0x20_64;
        *(uint32_u *)(v5 + 40) = a2->f0x28_32;
        *(uint32_u *)(v5 + 44) = a2->f0x2c_32;
        *(uint32_u *)(v5 + 48) = a2->f0x30_32;
        *(uint32_u *)(v5 + 52) = a2->f0x34_32;
        *(uint8_t *)(v5 + 56) = a2->f0x38_8;
    }
    return;
}
