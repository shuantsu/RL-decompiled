/* sub_140ea9b40 @ 0x140ea9b40
 * 128 bytes, 15 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1402d4070
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140ea9b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea9b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9b40_0) == 66, "");

struct s_140ea9b40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9b40_1) == 66, "");

// 0x140ea9b40 sub_140ea9b40 (128 bytes)
// likely: the result (heuristic)
int32_t sub_140ea9b40(struct s_140ea9b40_0 *a1, struct s_140ea9b40_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x40_8;
    if (v1 != a2->f0x40_8 || a1->f0x41_8 != a2->f0x41_8) {
        return 0;
    }
    if (v1 != 2) {
        if (v1 != 3) {
            if (v1 != 11) {
                return a1->f0x0_64 == a2->f0x0_64;
            }
            return sub_1402d4070((void *)a1 + 48, (void *)a2 + 48);
        }
    }
    if (a1->f0x0_64 != 0 && a2->f0x0_64 != 0) {
        return a1->f0x0_64 == a2->f0x0_64;
    }
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        return a1->f0x0_64 == a2->f0x0_64;
    }
    v3 = a2->f0x8_64;
    if (v3 == 0) {
        return a1->f0x0_64 == a2->f0x0_64;
    }
    if (v2 == v3 && a1->f0x10_64 == a2->f0x10_64) {
        return 1;
    }
    return 0;
}
