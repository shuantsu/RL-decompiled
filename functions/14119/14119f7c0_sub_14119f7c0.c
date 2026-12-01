/* sub_14119f7c0 @ 0x14119f7c0
 * 74 bytes, 6 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14119f7c0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14119f7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_14119f7c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f7c0_0) == 344, "");

struct s_14119f7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f7c0_32) == 488, "");

// 0x14119f7c0 sub_14119f7c0 (74 bytes)
// likely: the result (heuristic)
int8_t sub_14119f7c0(struct s_14119f7c0_0 *a1, uint32_t a2)
{
    struct s_14119f7c0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_14119f7c0_32 *)a1->f0x150_64;
    v2 = v1->f0x1e0_64;
    if (v2 != 0) {
        v3 = v1->f0x1d8_64;
        v4 = 0;
        do {
            if (a2 == *(uint16_u *)v3 && (*(uint32_u *)(v3 + 4) & 0xfffffffd) == 0) {
                return v3 != 0;
            }
            v4 = v4 + 1;
            v3 = v3 + 56;
        } while (v4 < v2);
    }
    return (uint64_t)0 != 0;
}
