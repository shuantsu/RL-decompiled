/* sub_1419853d0 @ 0x1419853d0
 * 540 bytes, 30 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_141985c40
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419853d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419853d0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419853d0_32) == 8, "");

// 0x1419853d0 sub_1419853d0 (540 bytes)
// likely: that there is no result (heuristic)
void sub_1419853d0(void *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v13, v26;
    void *v3, *v6, *v9, *v11, *v25;
    uint64_t v4, v5, v7, v23, v24;
    uint16_t v8, v10, v12, v14, v15, v16, v18, v19, v20, v21, v22, v27;
    struct s_1419853d0_32 *v17;

    v1 = a6;
    v2 = a5;
    if (v2 != 0) {
        v3 = a3 + 6;
        v4 = v2;
        do {
            *(uint16_u *)v3 = 0xffff;
            v3 = v3 + 10;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = (uint64_t)a2 << 6;
    if ((uint64_t)a1 < v5 + (uint64_t)a1) {
        v6 = a1 + 52;
        v7 = ((v5 - 1) >> 6) + 1;
        do {
            v8 = *(uint16_u *)v6;
            v9 = v6 - 2;
            v10 = *(uint16_u *)v9;
            v11 = v6 - 4;
            v12 = *(uint16_u *)v11;
            v13 = (uint32_t)v8 * 7919;
            v14 = v2 - 1;
            v15 = ((uint16_t)v13 + v10 * 101 + v12) & v14;
            v16 = v15;
            v17 = a3 + (uint64_t)v15 * 10;
            if (v1 == 0) {
                v18 = v17->f0x6_16;
                while (v18 != 0xffff) {
                    if (v12 == v17->f0x0_16 && v10 == v17->f0x2_16 && v8 == v17->f0x4_16) break;
                    v19 = (v16 + 1) & v14;
                    v17 = a3 + (uint64_t)v19 * 10;
                    v18 = v17->f0x6_16;
                    v16 = v19;
                }
            } else {
                v20 = v17->f0x6_16;
                while (v20 != 0xffff) {
                    if (v12 == v17->f0x0_16 && v10 == v17->f0x2_16 && v8 == v17->f0x4_16) break;
                    v21 = (v16 + 1) & v14;
                    v17 = a3 + (uint64_t)v21 * 10;
                    v20 = v17->f0x6_16;
                    v16 = v21;
                }
                *(uint16_u *)(v6 + 2) = v16;
            }
            v22 = v17->f0x6_16;
            if (v22 != 0xffff) {
                v17->f0x6_16 = v22 + 1;
            } else {
                v17->f0x0_16 = *(uint16_u *)v11;
                v17->f0x2_16 = *(uint16_u *)v9;
                v17->f0x4_16 = *(uint16_u *)v6;
                v17->f0x6_16 = 1;
            }
            v6 = v6 + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v23 = (uint64_t)v2 * 10;
    if ((uint64_t)a3 < (uint64_t)a3 + v23) {
        v24 = (v23 - 1) / 10 + 1;
        v25 = a3 + 6;
        v26 = 0;
        do {
            v27 = *(uint16_u *)v25;
            if (v27 != 0xffff) {
                *(uint16_u *)(v25 + 2) = v26;
                v26 = v26 + v27;
            }
            v25 = v25 + 10;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    sub_141985c40(a1, a2, a3, a4, v2, v1); return;
}
