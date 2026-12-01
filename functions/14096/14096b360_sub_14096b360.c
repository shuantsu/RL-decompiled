/* sub_14096b360 @ 0x14096b360
 * 213 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14096b360(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14096b360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b360_1) == 208, "");

struct s_14096b360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[56];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b360_0) == 196, "");

// 0x14096b360 sub_14096b360 (213 bytes)
// likely: the result (heuristic)
int32_t sub_14096b360(struct s_14096b360_0 *a1, struct s_14096b360_1 *a2, uint32_t a3)
{
    void *v1, *v4, *v8, *v10;
    int32_t v2, v3, v9;
    uint64_t v5, v6, v11;
    uint32_t v7, v12, v13, v14, v15;

    v1 = (void *)a2->f0xc8_64;
    v2 = a1->f0xc0_32;
    v3 = a3;
    for (;;) {
        v4 = v1 + (int64_t)v3 * 80;
        v5 = *(uint64_u *)v4;
        if (v2 != 0) {
            v6 = a1->f0xb8_64;
            v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)a1 + 176 : 0) | v6) + ((((int64_t)v2 - 1) & (int32_t)v5) << 2));
            v8 = (void *)a1->f0x78_64;
            v9 = v7;
            while (v9 != -1) {
                v10 = v8 + (int64_t)v9 * 20;
                if (*(uint64_u *)v10 != v5) goto continue_14096b3e2;
                v11 = v10 == NULL ? 0 : (uint64_t)v10 + 8;
                if (v11 == 0) break;
                v12 = *(uint32_u *)v11;
                if (v12 == -1) break;
                return v12;
            continue_14096b3e2:
                v13 = *(uint32_u *)(v10 + 12);
                v9 = v13;
            }
        }
        v14 = *(uint32_u *)(v4 + 64);
        if (v14 == (uint32_t)v3) {
            v15 = 0xffffffff;
            break;
        }
        v3 = v14;
    }
    return v15;
}
