/* sub_140faf130 @ 0x140faf130
 * 95 bytes, 8 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140faf130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140faf130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140faf130_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf130_32) == 116, "");

// 0x140faf130 sub_140faf130 (95 bytes)
// likely: the result (heuristic)
int32_t sub_140faf130(void *a1, uint64_t a2, void *a3)
{
    void *v1;
    uint32_t v2;
    struct s_140faf130_32 *v3;

    v1 = a1 + (uint64_t)(uint8_t)(a2 >> 32) * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 == 0) {
        *(uint32_u *)a3 = 0;
        return 15;
    }
    v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)((uint32_t)a2 % v2) << 3));
    if (v3 != NULL) {
        while (v3->f0x8_32 != (uint32_t)a2) {
            v3 = (struct s_140faf130_32 *)v3->f0x0_64;
            if (v3 == NULL) break;
        }
    }
    if (v3 != NULL) {
        *(uint32_u *)a3 = v3->f0x70_32;
        return 1;
    }
    *(uint32_u *)a3 = 0;
    return 15;
}
