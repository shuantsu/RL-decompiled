/* sub_140b61ae0 @ 0x140b61ae0
 * 47 bytes, 7 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140b61ae0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61ae0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61ae0_0) == 124, "");

// 0x140b61ae0 sub_140b61ae0 (47 bytes)
// likely: the result (heuristic)
int8_t sub_140b61ae0(struct s_140b61ae0_0 *a1, uint32_t a2)
{
    int32_t v1;
    int64_t v2, v3;

    v1 = a1->f0x78_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = a1->f0x70_64;
    v3 = 0;
    while (*(uint32_u *)v2 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = v2 + 32;
    }
    if (v2 != 0) {
        return *(uint8_t *)(v2 + 8);
    }
    return 0;
}
