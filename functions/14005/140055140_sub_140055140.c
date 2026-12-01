/* sub_140055140 @ 0x140055140
 * 66 bytes, 1 blocks, 33 instructions; found by CodeRef (Medium confidence); state ok
 * flags: noreturn
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140055140(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140055140 sub_140055140 (66 bytes)
void sub_140055140(void *a1, void *a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1;

    *(uint32_u *)a1 = *(uint32_u *)a1 + (uint32_t)rax;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (uint32_t)rax;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (uint32_t)rax;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (uint32_t)rax;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (uint32_t)rax;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (uint32_t)rax;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (uint32_t)rax;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (uint32_t)rax;
    v1 = (rax & 0xffffffffffffff00) | (uint8_t)((uint8_t)rax + *(uint8_t *)a2 + *(uint8_t *)a2 + *(uint8_t *)a2 + *(uint8_t *)a2 + *(uint8_t *)a2 + *(uint8_t *)a2 + *(uint8_t *)a2 + *(uint8_t *)a2 + 32);
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)(uint64_t)a1;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)(uint64_t)a1;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)(uint64_t)a1;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)(uint64_t)a1;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)(uint64_t)a1;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)(uint64_t)a1;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)(uint64_t)a1;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)(uint64_t)a1;
    __trap("ud");
}
