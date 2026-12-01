/* sub_140302090 @ 0x140302090
 * 59 bytes, 6 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140302090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403002f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140302090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302090_0) == 40, "");

// 0x140302090 sub_140302090 (59 bytes)
// likely: the result (heuristic)
int32_t sub_140302090(struct s_140302090_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    bool v3;

    v1 = a1->f0x10_64;
    v2 = a1->f0x20_64;
    if (v2 <= v1) {
        v3 = v2 < v1;
    } else {
        v1 = a1->f0x8_64;
        if (v2 != v1) {
            v3 = v2 < v1;
        } else {
            a1->f0x20_64 = a1->f0x0_64;
            v1 = a1->f0x10_64;
            v3 = v2 < v1;
        }
    }
    if (v3) {
        *(uint64_u *)a2 = v2;
        *(uint32_u *)a3 = (uint32_t)v1 - (uint32_t)v2;
        return 1;
    }
    return 0;
}
