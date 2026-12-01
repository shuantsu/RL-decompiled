/* sub_141456930 @ 0x141456930
 * 128 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141456930(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141456930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141456930_32 * */
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456930_0) == 18, "");

struct s_141456930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456930_32) == 12, "");

// 0x141456930 sub_141456930 (128 bytes)
// likely: the result (heuristic)
int8_t sub_141456930(struct s_141456930_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    int64_t rax; // = rax at entry
    struct s_141456930_32 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;

    if (a4 >= a3) {
        return 0;
    }
    v1 = (struct s_141456930_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    rax = (int32_t)v1->f0x8_32;
    v2 = (uint64_t)a2 - (uint64_t)v1 - 12;
    if (v2 < rax) {
        v3 = v1->f0x8_32;
        rax = a1->f0x10_16;
        if (v3 - a3 - v2 == (uint64_t)rax) {
            v4 = a4;
            v5 = v3 - v4 - v2;
            if (v5 > 0xffff) {
                return 0;
            }
            a1->f0x10_16 = v5;
            return 0;
        }
    }
    return 0;
}
