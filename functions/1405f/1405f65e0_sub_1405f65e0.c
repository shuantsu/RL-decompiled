/* sub_1405f65e0 @ 0x1405f65e0
 * 159 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f6649 sub_1405f65e0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f9f78 g_1424f9f78 read 4
 * interface:
 *   signature: i32@rax sub_1405f65e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f65e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f65e0_0) == 188, "");

struct s_1405f65e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f65e0_32) == 284, "");

// 0x1405f65e0 sub_1405f65e0 (159 bytes)
// likely: the result (heuristic)
int32_t sub_1405f65e0(struct s_1405f65e0_0 *a1, void *a2)
{
    int32_t v1;
    int64_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    if (a1 == a2) {
        return 1;
    }
    v1 = a1->f0xb8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = *(uint32_u *)&g_1424f9f78;
    do {
        v4 = v2 << 3;
        v5 = *(uint64_u *)(a1->f0xb0_64 + v4) + 280;
        if (*(uint32_u *)v5 == v3) goto continue_b6;
        *(uint32_u *)v5 = v3;
        if ((uint32_t)sub_1405f65e0(*(uint64_u *)(a1->f0xb0_64 + v4), a2) /* likely */ != 0) {
            return 1;
        }
        v3 = *(uint32_u *)&g_1424f9f78;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v1);
    return 0;
}
