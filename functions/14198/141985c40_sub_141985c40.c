/* sub_141985c40 @ 0x141985c40
 * 352 bytes, 19 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141985c40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141985c40_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985c40_32) == 10, "");

// 0x141985c40 sub_141985c40 (352 bytes)
// likely: that there is no result (heuristic)
void sub_141985c40(void *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v7, v11, v19;
    uint64_t v3, v4;
    void *v5, *v6;
    uint16_t v8, v9, v10, v12, v13, v16, v17;
    struct s_141985c40_32 *v14, *v18;
    bool v15;

    v1 = a6;
    v2 = a5;
    v3 = (uint64_t)v2 * 10;
    if ((uint64_t)a3 < (uint64_t)a3 + v3) {
        v4 = (v3 - 1) / 10 + 1;
        v5 = a3 + 6;
        do {
            if (*(uint16_u *)v5 != 0xffff) {
                *(uint16_u *)v5 = 0;
            }
            v5 = v5 + 10;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (a2 == 0) {
        return;
    }
    v6 = a1 + 52;
    v7 = 0;
    do {
        if (v1 == 0) {
            v8 = *(uint16_u *)v6;
            v9 = *(uint16_u *)(v6 - 2);
            v10 = *(uint16_u *)(v6 - 4);
            v11 = (uint32_t)v8 * 7919;
            v12 = v2 - 1;
            v13 = ((uint16_t)v11 + v9 * 101 + v10) & v12;
            v14 = a3 + (uint64_t)v13 * 10;
            v15 = v14->f0x6_16 == 0xffff;
            if (!v15) {
                v16 = v13;
                while (v10 != v14->f0x0_16 || v9 != v14->f0x2_16 || v8 != v14->f0x4_16) {
                    v17 = (v16 + 1) & v12;
                    v14 = a3 + (uint64_t)v17 * 10;
                    if (v14->f0x6_16 == 0xffff) break;
                    v16 = v17;
                }
                v15 = v14->f0x6_16 == 0xffff;
            }
            v18 = v15 ? NULL : v14;
        } else {
            v18 = a3 + (uint64_t)*(uint16_u *)(v6 + 2) * 10;
        }
        *(uint16_u *)(a4 + ((v18->f0x8_16 + (uint64_t)v18->f0x6_16) << 1)) = v7;
        v19 = v7 + 1;
        v18->f0x6_16 = v18->f0x6_16 + 1;
        v6 = v6 + 64;
        v7 = v19;
    } while (v7 < a2);
    return;
}
