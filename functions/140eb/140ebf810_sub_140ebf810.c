/* sub_140ebf810 @ 0x140ebf810
 * 230 bytes, 25 blocks, 78 instructions; found by CallTarget (High confidence); state ok
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_140ebf810(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebf810_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebf810_2) == 12, "");

struct s_140ebf810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebf810_32) == 12, "");

// 0x140ebf810 sub_140ebf810 (230 bytes)
// likely: the result (heuristic)
int32_t sub_140ebf810(void *a1, uint8_t a2, struct s_140ebf810_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_140ebf810_32 *v1;
    uint64_t v2, v3, v7, v8, v13, v14;
    uint32_t v4, v6, v9, v11, v15;
    void *v5, *v12, *v16;
    bool v10;

    v1 = (struct s_140ebf810_32 *)a5;
    if (a2 == 0) {
        v2 = a3->f0x0_64;
        v3 = v2 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
        v4 = *(uint32_u *)a1;
        v5 = (void *)v2;
        while ((uint64_t)v5 < v3) {
            if (*(uint32_u *)v5 == v4) {
                v6 = (int64_t)((uint64_t)v5 - v2) >> 2;
                goto L_b13;
            }
            v5 = v5 + 4;
        }
        v6 = 0xffffffff;
    L_b13:
        v7 = v1->f0x0_64;
        v8 = v7 + ((int64_t)(int32_t)v1->f0x8_32 << 2);
        if (v7 >= v8) {
            v9 = 0xffffffff;
            v10 = v6 == -1;
            if (v10 || a4 == 0 || v9 == -1) {
                return v10;
            }
            return 1;
        }
        v11 = *(uint32_u *)a1;
        v12 = (void *)v7;
        while (*(uint32_u *)v12 != v11) {
            v12 = v12 + 4;
            if ((uint64_t)v12 >= v8) {
                v9 = 0xffffffff;
                v10 = v6 == -1;
                if (v10 || a4 == 0 || v9 == -1) {
                    return v10;
                }
                return 1;
            }
        }
        v9 = (int64_t)((uint64_t)v12 - v7) >> 2;
        v10 = v6 == -1;
        if (v10 || a4 == 0 || v9 == -1) {
            return v10;
        }
        return 1;
    }
    if (a2 != 2) {
        return 1;
    }
    v13 = a3->f0x0_64;
    v14 = v13 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
    if (v13 >= v14) {
        return 0;
    }
    v15 = *(uint32_u *)a1;
    v16 = (void *)v13;
    while (*(uint32_u *)v16 != v15) {
        v16 = v16 + 4;
        if ((uint64_t)v16 >= v14) {
            return 0;
        }
    }
    return (uint32_t)(((uint64_t)v16 - v13) >> 2) != -1;
}
