/* sub_14160ee10 @ 0x14160ee10
 * 275 bytes, 16 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14160ee10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160ee10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ee10_32) == 16, "");

struct s_14160ee10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ee10_33) == 32, "");

// 0x14160ee10 sub_14160ee10 (275 bytes)
// likely: that there is no result (heuristic)
void sub_14160ee10(void *a1, void *a2)
{
    struct s_14160ee10_32 *v1, *v11, *v12;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v13;
    struct s_14160ee10_33 *v5;
    void *v10;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 8;
    v3 = 5381;
    do {
        v3 = v3 * 0x1003f + *(uint8_t *)(a2 + v2 - 1);
        v2 = v2 - 1;
    } while (v2 != 0);
    v4 = v1->f0x8_64 & v3;
    v5 = (void *)v1 + ((v4 << 5) + 16);
    if (v5->f0x0_64 == -2 || v5->f0x8_64 != v4) {
        return;
    }
    v6 = v4;
    v7 = 0xffffffffffffffff;
    for (;;) {
        if (v5->f0x8_64 == v4) {
            if (v5->f0x10_64 == *(uint64_u *)a2) {
                v8 = v5->f0x0_64;
                if (v4 != v6) {
                    *(uint64_u *)((void *)v1 + (v7 << 5) + 16) = v8;
                } else if (v8 != -1) {
                    v5->f0x0_64 = 0xfffffffffffffffe;
                    v9 = (v8 << 5) + (uint64_t)v1;
                    v10 = (void *)(v9 + 16);
                    v5->f0x0_64 = *(uint64_u *)v10;
                    v5->f0x8_64 = *(uint64_u *)(v9 + 24);
                    v5->f0x10_64 = *(uint64_u *)(v9 + 32);
                    v5->f0x18_64 = *(uint64_u *)(v9 + 40);
                    *(uint64_u *)v10 = 0xfffffffffffffffe;
                    v11 = *(ptr_u *)a1;
                    v11->f0x0_64 = v11->f0x0_64 - 1;
                    return;
                }
                v5->f0x0_64 = 0xfffffffffffffffe;
                v12 = *(ptr_u *)a1;
                v12->f0x0_64 = v12->f0x0_64 - 1;
                break;
            }
        }
        v13 = v5->f0x0_64;
        if (v13 == -1) break;
        v5 = (void *)v1 + ((v13 << 5) + 16);
        v7 = v6;
        v6 = v13;
    }
    return;
}
