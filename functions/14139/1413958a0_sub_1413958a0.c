/* sub_1413958a0 @ 0x1413958a0
 * 169 bytes, 18 blocks, 53 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413958a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413958a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413958a0_0) == 80, "");

// 0x1413958a0 sub_1413958a0 (169 bytes)
// likely: the result (heuristic)
uint64_t sub_1413958a0(struct s_1413958a0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a5;
    v2 = a2 + (uint64_t)a3;
    if (a4 == 0) {
        *(uint64_u *)(v2 + 32) = a4;
        v1 = v1 | 3;
    } else if (a4 >= 3 && a4 != 4) {
        if (a4 == 8) {
            v1 = v1 | 1;
        } else if (a4 != 16) {
            *(uint64_u *)(v2 + 32) = a4;
            v1 = v1 | 3;
        } else {
            v1 = v1 | 2;
        }
    }
    *(uint64_u *)(v2 + 24) = v1;
    *(uint64_u *)(v2 + 16) = 0;
    *(uint64_u *)(v2 + 8) = 0;
    *(uint64_u *)v2 = 0;
    v3 = a1->f0x48_64;
    if (v3 == 0) {
        a1->f0x48_64 = v2;
        *(ptr_u *)v2 = (void *)a1 + 72;
        return v2;
    }
    if (v3 == v2) {
        return v2;
    }
    v4 = v2;
    for (;;) {
        v5 = v3 + (v4 >> 63 << 3) + 8;
        v6 = *(uint64_u *)v5;
        if (v6 == 0) break;
        if (v6 == v2) {
            return v2;
        }
        v4 = v4 << 1;
        v3 = v6;
    }
    *(uint64_u *)v5 = v2;
    *(uint64_u *)v2 = v3;
    return v2;
}
