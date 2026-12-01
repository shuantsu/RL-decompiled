/* sub_141066df0 @ 0x141066df0
 * 133 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066e09 sub_140ff0850
 *   0x141066e21 sub_14104e960
 *   0x141066e4e memmove (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141066df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141066df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066df0_0) == 260, "");

struct s_141066df0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066df0_32) == 12, "");

// 0x141066df0 sub_141066df0 (133 bytes)
// likely: the result (heuristic)
int32_t sub_141066df0(struct s_141066df0_0 *a1, void *a2)
{
    struct s_141066df0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141066df0_32 *)sub_140ff0850((void *)a1 + 248, a2);
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x8_32;
    if (v2 > 1) {
        v1->f0x8_32 = v2 - 1;
    } else {
        sub_14104e960(v1->f0x0_64) /* likely */;
        v3 = ((uint64_t)(a1->f0x100_32 - 1) << 4) + a1->f0xf8_64;
        if ((uint64_t)v1 < v3) {
            memmove(v1, (void *)v1 + 16, (uint32_t)(v3 - (uint64_t)v1) & 0xfffffff0) /* likely */;
        }
        a1->f0x100_32 = a1->f0x100_32 - 1;
    }
    return 1;
}
