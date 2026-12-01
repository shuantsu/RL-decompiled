/* sub_14119e470 @ 0x14119e470
 * 71 bytes, 5 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14119e470(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119e470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* struct s_14119e470_32 * */
    uint8_t _pad_0x918[240];
    uint64_t f0xa08_64;
    uint64_t f0xa10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e470_0) == 2584, "");

struct s_14119e470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e470_32) == 857, "");

// 0x14119e470 sub_14119e470 (71 bytes)
// likely: the result (heuristic)
int32_t sub_14119e470(struct s_14119e470_0 *a1)
{
    struct s_14119e470_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_14119e470_32 *)a1->f0x910_64;
    if (v1 != NULL) {
        v2 = v1->f0x358_8 - 1;
        if (v2 <= 3) {
            v3 = (uint32_t)512 << (v2 & 0x1f);
            if (a1->f0xa08_64 > v3) {
                return v3;
            }
        }
    }
    v4 = a1->f0xa08_64;
    v5 = a1->f0xa10_64;
    return (uint64_t)(v4 > v5 ? (uint32_t)v5 : (uint32_t)v4);
}
