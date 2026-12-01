/* sub_1414404d0 @ 0x1414404d0
 * 63 bytes, 6 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414404d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14143f9d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414404d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4768];
    uint64_t f0x12a0_64; /* pointer */
    uint64_t f0x12a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414404d0_0) == 4784, "");

// 0x1414404d0 sub_1414404d0 (63 bytes)
// likely: the result (heuristic)
void *sub_1414404d0(struct s_1414404d0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a2 > 13) {
        return NULL;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0: case 1: case 8: case 9: case 10: case 12: case 13:
        return (void *)a1->f0x12a0_64;
    case 2: case 3: case 4:
        return *(ptr_u *)((void *)a1 + ((uint64_t)a3 << 7) + 264);
    case 5: case 6: case 7:
        break;
    case 11:
        return (void *)a1->f0x12a8_64;
    default:
        __unreachable();
    }
    return NULL;
}
