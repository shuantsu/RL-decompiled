/* sub_141731680 @ 0x141731680
 * 48 bytes, 5 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141731680(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141731680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141731680_1 * */
    uint64_t f0x48_64; /* struct s_141731680_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731680_1) == 80, "");

// 0x141731680 sub_141731680 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141731680(void *a1, struct s_141731680_1 *a2)
{
    struct s_141731680_1 *v1, *v2;

    a2->f0x40_64 = *(uint64_u *)a1;
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(ptr_u *)a1 = a2;
    } else {
        a2->f0x48_64 = v1->f0x48_64;
        *(ptr_u *)(*(uint64_u *)a1 + 72) = a2;
        v2 = (struct s_141731680_1 *)a2->f0x48_64;
        if (v2 != NULL) {
            v2->f0x40_64 = (uint64_t)a2;
            return;
        }
    }
    return;
}
