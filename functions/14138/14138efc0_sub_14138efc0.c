/* sub_14138efc0 @ 0x14138efc0
 * 157 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138efea (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138efc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138efc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138efc0_1) == 44, "");

struct s_14138efc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[17152];
    uint64_t f0x4348_64; /* struct s_14138efc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138efc0_0) == 17232, "");

struct s_14138efc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138efc0_32) == 44, "");

// 0x14138efc0 sub_14138efc0 (157 bytes)
// likely: that there is no result (heuristic)
void sub_14138efc0(struct s_14138efc0_0 *a1, struct s_14138efc0_1 *a2)
{
    struct s_14138efc0_32 *v1, *v3;
    void *v2;

    v1 = (struct s_14138efc0_32 *)a1->f0x4348_64;
    if (v1 != NULL) {
        *(uint128_u *)v1 = *(uint128_u *)a2;
        *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)((void *)a2 + 16);
        v1->f0x20_64 = a2->f0x20_64;
        v1->f0x28_32 = a2->f0x28_32;
        return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = (struct s_14138efc0_32 *)VCALL(v2, 10)(v2, 44, 0) /* likely */;
    if (v3 == NULL) {
        a1->f0x4348_64 = (uint64_t)v3;
        return;
    }
    *(uint128_u *)v3 = *(uint128_u *)a2;
    *(uint128_u *)((void *)v3 + 16) = *(uint128_u *)((void *)a2 + 16);
    v3->f0x20_64 = a2->f0x20_64;
    v3->f0x28_32 = a2->f0x28_32;
    a1->f0x4348_64 = (uint64_t)v3;
    return;
}
