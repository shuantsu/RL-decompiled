/* sub_141517940 @ 0x141517940
 * 230 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141517979 (indirect)
 *   0x1415179c8 sub_141368770
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141517940(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141517940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141517940_32 * */
    uint64_t f0x8_64; /* struct s_141517940_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_141517940_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517940_0) == 64, "");

struct s_141517940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint64_t f0x400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517940_32) == 1032, "");

// 0x141517940 sub_141517940 (230 bytes)
// likely: the result (heuristic)
uint64_t sub_141517940(struct s_141517940_0 *a1)
{
    struct s_141517940_32 *v1;
    void *v2, *v8, *v9;
    uint64_t v3, v4, v5, v6, v7, v10;

    v1 = (struct s_141517940_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        v1 = (struct s_141517940_32 *)VCALL(v2, 14)(v2, a1, 1032, 0) /* likely */;
        v3 = (uint64_t)v1;
    } else {
        v3 = v1->f0x400_64;
        a1->f0x38_64 = v3;
    }
    if (v1 == NULL) {
        a1->f0x0_64 = a1->f0x0_64 - 32;
        return v3;
    }
    v4 = a1->f0x28_64;
    v5 = v4 + 1;
    if (v5 >= a1->f0x28_64) {
        if (v5 > a1->f0x30_64) {
            v6 = (v5 >> 2) + v5;
            sub_141368770((void *)a1 + 32, (void *)a1 + 32, v6);
        }
    } else if (v5 < a1->f0x30_64 >> 1) {
        v7 = v5;
        sub_141368770((void *)a1 + 32, (void *)a1 + 32, v7);
    }
    v8 = (void *)a1->f0x20_64;
    a1->f0x28_64 = v5;
    v9 = v8 + (v4 << 3);
    if (v9 != NULL) {
        *(ptr_u *)v9 = v1;
    }
    v10 = a1->f0x10_64 - 32;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x18_64 = v10;
    a1->f0x10_64 = (uint64_t)&v1->f0x400_64;
    a1->f0x0_64 = (uint64_t)v1;
    return (uint64_t)&v1->f0x400_64;
}
