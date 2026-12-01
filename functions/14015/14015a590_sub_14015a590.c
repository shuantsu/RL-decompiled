/* sub_14015a590 @ 0x14015a590
 * 401 bytes, 21 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_142006fb0::vf4; the exception handler calls it with that function's frame in rdx
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14015a590(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14015a590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[113];
    uint8_t f0x71_8;
    uint8_t _pad_0x72[6];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[65];
    uint8_t f0xd1_8;
    uint8_t _pad_0xd2[14];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015a590_1) == 248, "");

// 0x14015a590 sub_14015a590 (401 bytes)
// likely: that there is no result (heuristic)
void sub_14015a590(uint64_t a1, struct s_14015a590_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19;
    void *v4, *v5, *v10, *v14, *v15, *v20;

    v1 = a2->f0xe0_64;
    v2 = a2->f0xe8_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)a2->f0xf0_64;
    if ((uint64_t)v4 == (uint64_t)a2 + 144) {
        a2->f0xd1_8 = 0;
        if (v3 != 0) {
            v5 = v4 + (v3 << 2);
            v6 = v3 & 7;
            if (v6 == 0) {
                v7 = v3;
            } else {
                v8 = 0;
                do {
                    v5 = v5 - 4;
                    *(uint32_u *)v5 = 0;
                    v8 = v8 + 1;
                } while (v6 != v8);
                v7 = v3 - v8;
            }
            if (v3 - 1 >= 7) {
                v9 = 0;
                do {
                    v10 = v5 + (v9 << 2);
                    *(uint32_u *)(v10 - 4) = 0;
                    *(uint32_u *)(v10 - 8) = 0;
                    *(uint32_u *)(v10 - 12) = 0;
                    *(uint32_u *)(v10 - 16) = 0;
                    *(uint32_u *)(v10 - 20) = 0;
                    *(uint32_u *)(v10 - 24) = 0;
                    *(uint32_u *)(v10 - 28) = 0;
                    *(uint32_u *)(v10 - 32) = 0;
                    v9 = v9 - 8;
                } while (-v7 != v9);
            }
        }
    }
    v11 = a2->f0x78_64;
    v12 = a2->f0x80_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)a2->f0x88_64;
    if ((uint64_t)v14 != (uint64_t)a2 + 48) {
        return;
    }
    a2->f0x71_8 = 0;
    if (v13 == 0) {
        return;
    }
    v15 = v14 + (v13 << 2);
    v16 = v13 & 7;
    if (v16 == 0) {
        v17 = v13;
    } else {
        v18 = 0;
        do {
            v15 = v15 - 4;
            *(uint32_u *)v15 = 0;
            v18 = v18 + 1;
        } while (v16 != v18);
        v17 = v13 - v18;
    }
    if (v13 - 1 >= 7) {
        v19 = 0;
        do {
            v20 = v15 + (v19 << 2);
            *(uint32_u *)(v20 - 4) = 0;
            *(uint32_u *)(v20 - 8) = 0;
            *(uint32_u *)(v20 - 12) = 0;
            *(uint32_u *)(v20 - 16) = 0;
            *(uint32_u *)(v20 - 20) = 0;
            *(uint32_u *)(v20 - 24) = 0;
            *(uint32_u *)(v20 - 28) = 0;
            *(uint32_u *)(v20 - 32) = 0;
            v19 = v19 - 8;
        } while (-v17 != v19);
    }
    return;
}
