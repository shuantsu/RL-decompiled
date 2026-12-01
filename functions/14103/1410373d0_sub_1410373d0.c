/* sub_1410373d0 @ 0x1410373d0
 * 33 bytes, 3 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410373d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fcff30_0 (likely: the first parameter of 15 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1410373d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410373d0_32) == 264, "");

// 0x1410373d0 sub_1410373d0 (33 bytes)
// likely: the result (heuristic)
void *sub_1410373d0(void *a1, void *a2)
{
    struct s_1410373d0_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(uint8_t *)a2 = 0;
        *(uint32_u *)a2 = *(uint32_u *)a2 & 0xff;
        return a2;
    }
    *(uint32_u *)a2 = v1->f0x104_32;
    return a2;
}
