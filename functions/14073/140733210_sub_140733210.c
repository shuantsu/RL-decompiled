/* sub_140733210 @ 0x140733210
 * 375 bytes, 24 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140733210(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140733210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[48];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140733210_0) == 188, "");

// 0x140733210 sub_140733210 (375 bytes)
// likely: the result (heuristic)
uint64_t sub_140733210(struct s_140733210_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v17;
    uint32_t v2, v4, v7, v9, v12, v13, v15;
    uint64_t v3, v10, v11, v14, v16, v18, v19;
    bool v5, v6, v8;

    v1 = (void *)a5;
    v2 = a1->f0xb8_32;
    v3 = a3;
    v4 = v2 & 8;
    v5 = v4 != 0;
    if (a2 != (uint32_t)(-1 - (int32_t)-(int32_t)v5)) {
        v6 = v4 == 0;
        if (a2 != (v6 ? (uint32_t)0xffffffff : 1)) {
            v7 = v6 ? (uint32_t)0xffffffff : 2;
            if (a2 != v7) {
                v8 = (v2 & 0x11) != 16;
                if (v8) {
                    v9 = 0xffffffff;
                    v10 = v7;
                } else {
                    v9 = (uint32_t)-(int32_t)v5 & 3;
                    v10 = -v4;
                }
                if (a2 == v9) {
                    v11 = v3 * 68;
                    *(uint32_u *)a4 = *(uint32_u *)(v11 + a1->f0x80_64 + 40);
                    v12 = *(uint32_u *)(v11 + a1->f0x80_64 + 52);
                    *(uint32_u *)v1 = v12;
                    return (uint64_t)v1;
                }
                if (v8) {
                    v13 = 0xffffffff;
                } else {
                    v13 = v5 ? (uint32_t)4 : 1;
                    v10 = 4;
                }
                if (a2 == v13) {
                    v14 = v3 * 68;
                    *(uint32_u *)a4 = *(uint32_u *)(v14 + a1->f0x80_64 + 44);
                    v12 = *(uint32_u *)(v14 + a1->f0x80_64 + 56);
                    *(uint32_u *)v1 = v12;
                    return (uint64_t)v1;
                }
                if (v8) {
                    v15 = 0xffffffff;
                } else {
                    v15 = v5 ? (uint32_t)5 : 2;
                    v10 = 5;
                }
                if (a2 != v15) {
                    return v10;
                }
                v16 = v3 * 68;
                *(uint32_u *)a4 = *(uint32_u *)(v16 + a1->f0x80_64 + 48);
                v17 = (void *)a1->f0x80_64;
            } else {
                v16 = v3 * 68;
                *(uint32_u *)a4 = *(uint32_u *)(v16 + a1->f0x68_64 + 48);
                v17 = (void *)a1->f0x68_64;
            }
            v12 = *(uint32_u *)(v17 + v16 + 60);
        } else {
            v18 = v3 * 68;
            *(uint32_u *)a4 = *(uint32_u *)(v18 + a1->f0x68_64 + 44);
            v12 = *(uint32_u *)(v18 + a1->f0x68_64 + 56);
        }
    } else {
        v19 = v3 * 68;
        *(uint32_u *)a4 = *(uint32_u *)(v19 + a1->f0x68_64 + 40);
        v12 = *(uint32_u *)(v19 + a1->f0x68_64 + 52);
    }
    *(uint32_u *)v1 = v12;
    return (uint64_t)v1;
}
