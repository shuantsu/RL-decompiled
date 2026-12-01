/* sub_141676f10 @ 0x141676f10
 * 75 bytes, 8 blocks, 23 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141676f10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141676f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676f10_0) == 100, "");

// 0x141676f10 sub_141676f10 (75 bytes)
// likely: that there is no result (heuristic)
void sub_141676f10(struct s_141676f10_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    int64_t v1, v2, v3;
    void *v4;

    if ((int32_t)a4 <= -1) {
        a4 = (uint32_t)a4 + a1->f0x60_32;
    }
    v1 = (uint64_t)a1->f0x60_32 - 1;
    v2 = (int32_t)a4;
    v3 = v2 < v1 ? v2 : v1;
    if (v3 < 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return;
    }
    v4 = (void *)(a1->f0x58_64 + (v3 << 2));
    while (*(uint32_u *)v4 != a3) {
        v3 = v3 - 1;
        if (v3 <= -1) {
            *(uint32_u *)a2 = 0xffffffff;
            return;
        }
        v4 = v4 - 4;
    }
    *(uint32_u *)a2 = v3;
    return;
}
