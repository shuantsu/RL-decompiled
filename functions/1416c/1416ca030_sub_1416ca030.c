/* sub_1416ca030 @ 0x1416ca030
 * 145 bytes, 18 blocks, 44 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416ca030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ca030_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ca030_3) == 8, "");

// 0x1416ca030 sub_1416ca030 (145 bytes)
// likely: that there is no result (heuristic)
void sub_1416ca030(void *a1, void *a2, void *a3, struct s_1416ca030_3 *a4)
{
    uint32_t v1, v4;
    uint8_t v2;
    void *v3;

    if ((uint64_t)a2 >= (uint64_t)a3) {
        return;
    }
    v1 = a4->f0x4_32;
    do {
        v2 = *(uint8_t *)(a1 + *(uint8_t *)a2 + 144);
        if (v2 == 5) {
            a2 = a2 + 2;
        } else if (v2 == 6) {
            a2 = a2 + 3;
        } else if (v2 == 7) {
            a2 = a2 + 4;
        } else if (v2 == 9) {
            a4->f0x0_32 = a4->f0x0_32 + 1;
            v3 = a2 + 1;
            if (v3 != a3) {
                if (*(uint8_t *)(a1 + *(uint8_t *)v3 + 144) == 10) {
                    v3 = a2 + 2;
                }
            }
            a4->f0x4_32 = 0xffffffff;
            v1 = 0xffffffff;
            a2 = v3;
        } else if (v2 == 10) {
            a4->f0x0_32 = a4->f0x0_32 + 1;
            a4->f0x4_32 = 0xffffffff;
            v1 = 0xffffffff;
            a2 = a2 + 1;
        } else {
            a2 = a2 + 1;
        }
        v4 = v1 + 1;
        a4->f0x4_32 = v4;
        v1 = v4;
    } while ((uint64_t)a2 < (uint64_t)a3);
    return;
}
