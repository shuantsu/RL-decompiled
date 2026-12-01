/* sub_141237b60 @ 0x141237b60
 * 53 bytes, 8 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141237b60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237b60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141237b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237b60_3) == 16, "");

struct s_141237b60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237b60_32) == 16, "");

// 0x141237b60 sub_141237b60 (53 bytes)
// likely: that there is no result (heuristic)
void sub_141237b60(void *a1, void *a2, void *a3, struct s_141237b60_3 *a4)
{
    struct s_141237b60_32 *v1;

    if (a1 != NULL) {
        *(uint64_u *)a1 = a4->f0x0_64;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141237b60_32 *)a4->f0x8_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0xffffffff;
        return;
    }
    *(uint32_u *)a2 = v1->f0x0_32;
    if (a3 != NULL) {
        *(uint64_u *)a3 = *(uint64_u *)(a4->f0x8_64 + 8);
    }
    return;
}
