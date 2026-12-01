/* sub_14065c390 @ 0x14065c390
 * 60 bytes, 8 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14065c390(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065c390_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065c390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[791];
    uint64_t f0x410_64; /* struct s_14065c390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c390_0) == 1048, "");

struct s_14065c390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c390_1) == 696, "");

struct s_14065c390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c390_32) == 696, "");

// 0x14065c390 sub_14065c390 (60 bytes)
// likely: the result (heuristic)
int32_t sub_14065c390(struct s_14065c390_0 *a1, struct s_14065c390_1 *a2, uint32_t a3)
{
    struct s_14065c390_32 *v1;
    uint64_t v2;

    if ((a1->f0xf8_8 & 0x10) != 0) {
        return 0;
    }
    v1 = (struct s_14065c390_32 *)a1->f0x410_64;
    if (v1 == NULL) {
        return a3;
    }
    if (a2 != NULL) {
        v2 = v1->f0x2b0_64;
        if (v2 != 0 && v2 == a2->f0x2b0_64) {
            return 0;
        }
    }
    return 1;
}
