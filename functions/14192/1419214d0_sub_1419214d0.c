/* sub_1419214d0 @ 0x1419214d0
 * 196 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141921556 sub_141753c30
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1419214d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419214d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419214d0_32 * */
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419214d0_0) == 21, "");

struct s_1419214d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419214d0_32) == 24, "");

struct s_1419214d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419214d0_33) == 24, "");

// 0x1419214d0 sub_1419214d0 (196 bytes)
// likely: the result (heuristic)
int8_t sub_1419214d0(struct s_1419214d0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1419214d0_32 *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    v1 = (struct s_1419214d0_32 *)a1->f0x8_64;
    v2 = a1->f0x10_32;
    if ((uint32_t)((v1->f0x8_64 - v1->f0x0_64) >> 3) + (uint32_t)a2 > v2) {
        a2 = v2 - (uint32_t)((v1->f0x8_64 - v1->f0x0_64) >> 3);
        a1->f0x14_8 = 1;
    }
    if ((uint32_t)a2 == 0) {
        return a1->f0x14_8 == 0;
    }
    v3 = (uint32_t)a2;
    do {
        v4 = (struct s_1419214d0_32 *)a1->f0x8_64;
        v5 = *(uint64_u *)(*(uint64_u *)a3 + 16);
        v6 = v4->f0x8_64;
        if (v4->f0x10_64 <= v6) {
            sub_141753c30(v4, (uint32_t)(((int64_t)(v6 - v4->f0x0_64) >> 3 << 1) + 2));
        }
        *(uint64_u *)v4->f0x8_64 = v5;
        v4->f0x8_64 = v4->f0x8_64 + 8;
        a3 = a3 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return a1->f0x14_8 == 0;
}
