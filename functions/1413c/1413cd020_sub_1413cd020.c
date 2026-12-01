/* sub_1413cd020 @ 0x1413cd020
 * 36 bytes, 6 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413cd020(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cd020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413cd020_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd020_1) == 64, "");

struct s_1413cd020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413cd020_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd020_32) == 64, "");

// 0x1413cd020 sub_1413cd020 (36 bytes)
// likely: the result (heuristic)
int8_t sub_1413cd020(void *a1, struct s_1413cd020_1 *a2)
{
    struct s_1413cd020_32 *v1;

    v1 = (struct s_1413cd020_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    while (v1 != a1) {
        v1 = (struct s_1413cd020_32 *)v1->f0x38_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return 1;
}
