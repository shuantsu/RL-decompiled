/* sub_141209ce0 @ 0x141209ce0
 * 81 bytes, 13 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141209ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141209ce0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141209ce0_32) == 32, "");

// 0x141209ce0 sub_141209ce0 (81 bytes)
// likely: the result (heuristic)
int32_t sub_141209ce0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_141209ce0_32 *v2;

    v1 = (void *)a5;
    v2 = (struct s_141209ce0_32 *)a6;
    if (v2 == NULL) {
        return 0;
    }
    if (a1 != NULL) {
        *(uint32_u *)a1 = v2->f0x0_32;
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = v2->f0x4_32;
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = v2->f0x8_32;
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = v2->f0x18_64;
    }
    if (v1 != NULL) {
        *(uint64_u *)v1 = v2->f0x10_64;
    }
    return 1;
}
