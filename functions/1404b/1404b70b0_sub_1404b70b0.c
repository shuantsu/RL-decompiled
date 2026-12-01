/* sub_1404b70b0 @ 0x1404b70b0
 * 186 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b70fe sub_14038f5c0
 *   0x1404b7113 sub_140324960
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404b70b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b70b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404b70b0_32 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b70b0_0) == 40, "");

struct s_1404b70b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b70b0_32) == 24, "");

// 0x1404b70b0 sub_1404b70b0 (186 bytes)
// likely: the result (heuristic)
void *sub_1404b70b0(struct s_1404b70b0_0 *a1, uint64_t a2)
{
    struct s_1404b70b0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;

    if (a2 == 0) {
        return NULL;
    }
    v1 = (struct s_1404b70b0_32 *)a1->f0x0_64;
    v2 = (a2 + 7) & 0xfffffffffffffff8;
    if (v1 != NULL && v1->f0x8_64 + v2 <= v1->f0x0_64) {
        v3 = v1->f0x8_64;
        v1->f0x8_64 = v3 + v2;
        return (void *)v1 + 24 + v3;
    }
    v4 = a1->f0x8_64;
    v5 = v4 <= v2 ? v2 : v4;
    if (a1->f0x18_64 == 0) {
        v6 = sub_14038f5c0(1) /* likely */;
        a1->f0x18_64 = v6;
        a1->f0x20_64 = v6;
    }
    v1 = (struct s_1404b70b0_32 *)sub_140324960((uint32_t)(v5 + 24), 8) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x0_64 = v5;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = a1->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    v3 = v1->f0x8_64;
    v1->f0x8_64 = v3 + v2;
    return (void *)v1 + 24 + v3;
}
