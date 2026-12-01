/* sub_1413efe20 @ 0x1413efe20
 * 209 bytes, 16 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413efead sub_1413f2a90
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413efe20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413efe20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413efe20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413efe20_32) == 24, "");

struct s_1413efe20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413efe20_33) == 28, "");

struct s_1413efe20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413efe20_34) == 28, "");

// 0x1413efe20 sub_1413efe20 (209 bytes)
// likely: the result (heuristic)
uint64_t sub_1413efe20(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_1413efe20_32 *v2;
    struct s_1413efe20_33 *v4;
    struct s_1413efe20_34 *v5;

    v1 = *(uint64_u *)a1 + 16;
    v2 = (struct s_1413efe20_32 *)(v1 + a3 * 24);
    if (v2->f0x0_64 == -2 || v2->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v3 = a3;
    for (;;) {
        if (v2->f0x8_64 == a3) {
            v4 = *(ptr_u *)a2;
            v5 = (struct s_1413efe20_34 *)v2->f0x10_64;
            if (v5->f0x1a_16 == v4->f0x1a_16 && v5->f0x10_16 == v4->f0x10_16 && v5->f0x12_16 == v4->f0x12_16 && v5->f0x14_16 == v4->f0x14_16 && v5->f0x16_16 == v4->f0x16_16) {
                if (v5->f0x18_16 == v4->f0x18_16) {
                    if ((uint8_t)sub_1413f2a90(v5, v4->f0x8_64) != 0) {
                        return v3;
                    }
                }
            }
        }
        v3 = v2->f0x0_64;
        if (v3 == -1) break;
        v2 = (struct s_1413efe20_32 *)(v1 + v3 * 24);
    }
    return 0xffffffffffffffff;
}
