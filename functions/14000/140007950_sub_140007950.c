/* sub_140007950 @ 0x140007950
 * 183 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140007966 sub_1400078d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140007950(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_140007950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[5856];
    uint32_t f0x170c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007950_0) == 5904, "");

// 0x140007950 sub_140007950 (183 bytes)
// likely: that there is no result (heuristic)
void sub_140007950(struct s_140007950_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    sub_1400078d0(a1);
    a1->f0x170c_32 = 8;
    if (a4 != 0) {
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a3;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = (uint8_t)(a3 >> 8);
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = ~(uint8_t)a3;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = (uint8_t)((uint16_t)~(uint16_t)a3 >> 8);
        a1->f0x28_32 = a1->f0x28_32 + 1;
    }
    v1 = a3;
    while (v1 != 0) {
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = *(uint8_t *)a2;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a2 = a2 + 1;
        v1 = v1 - 1;
    }
    return;
}
