/* sub_14096d9a0 @ 0x14096d9a0
 * 27 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096d9a4 sub_14096d9f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14096d9a0(i32 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14096d9a0 sub_14096d9a0 (27 bytes)
// likely: the result (heuristic)
void *sub_14096d9a0(int32_t a1)
{
    void *v1;

    v1 = (void *)sub_14096d9f0((uint32_t)a1);
    if (v1 == NULL) {
        return v1;
    }
    return *(ptr_u *)v1;
}
