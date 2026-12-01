/* sub_14139c980 @ 0x14139c980
 * 125 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139c9b1 sub_1413bd760
 *   0x14139c9d4 sub_141374390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14139c980(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139a7c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14139c980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14139c980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c980_0) == 64, "");

struct s_14139c980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c980_32) == 32, "");

// 0x14139c980 sub_14139c980 (125 bytes)
// likely: the result (heuristic)
void *sub_14139c980(struct s_14139c980_0 *a1)
{
    struct s_14139c980_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_14139c980_32 *)a1->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 < 48) {
        v3 = (void *)sub_1413bd760((void *)v1 + 16, 48);
    } else {
        v3 = (void *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 48;
        v1->f0x18_64 = v2 - 48;
    }
    if (v3 == NULL) {
        return NULL;
    }
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0;
    *(uint64_u *)(v3 + 16) = 0;
    sub_141374390(v3 + 24);
    *(uint64_u *)(v3 + 32) = 0;
    *(uint64_u *)(v3 + 40) = 0;
    return v3;
}
