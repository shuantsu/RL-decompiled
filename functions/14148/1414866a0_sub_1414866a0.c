/* sub_1414866a0 @ 0x1414866a0
 * 368 bytes, 22 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414866a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414866a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414866a0_32) == 16, "");

struct s_1414866a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414866a0_33) == 20, "");

struct s_1414866a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1414866a0_35 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414866a0_34) == 32, "");

struct s_1414866a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414866a0_35) == 20, "");

// 0x1414866a0 sub_1414866a0 (368 bytes)
// likely: that there is no result (heuristic)
void sub_1414866a0(void *a1, void *a2)
{
    struct s_1414866a0_32 *v1, *v19;
    struct s_1414866a0_33 *v2;
    void *v3;
    uint16_t v4, v6, v7, v8, v9, v10;
    uint64_t v5, v11, v13, v14, v16, v17, v20;
    struct s_1414866a0_34 *v12, *v18;
    struct s_1414866a0_35 *v15;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)a2;
    v3 = (void *)v1 + 16;
    v4 = v2->f0x10_16;
    v5 = v2->f0x0_64;
    v6 = v2->f0xc_16;
    v7 = v2->f0xa_16;
    v8 = v2->f0x8_16;
    v9 = v2->f0xe_16;
    v10 = v2->f0x12_16;
    v11 = (((uint64_t)v4 << 1) ^ (v5 >> 6) ^ v8 ^ v7 ^ v6 ^ v9 ^ v10 ^ v5) & v1->f0x8_64;
    v12 = v3 + (v11 << 5);
    if (v12->f0x0_64 == -2 || v12->f0x8_64 != v11) {
        return;
    }
    v13 = v11;
    v14 = 0xffffffffffffffff;
    for (;;) {
        if (v12->f0x8_64 == v11) {
            v15 = (struct s_1414866a0_35 *)v12->f0x10_64;
            if (v15->f0x0_64 == v5 && v15->f0x8_16 == v8 && v15->f0xa_16 == v7 && v15->f0xc_16 == v6 && v15->f0xe_16 == v9 && v15->f0x10_16 == v4 && v15->f0x12_16 == v10) {
                v16 = v12->f0x0_64;
                if (v11 != v13) {
                    *(uint64_u *)((void *)v1 + (v14 << 5) + 16) = v16;
                } else if (v16 != -1) {
                    v12->f0x0_64 = 0xfffffffffffffffe;
                    v17 = (v16 << 5) + (uint64_t)v1;
                    v18 = (struct s_1414866a0_34 *)(v17 + 16);
                    v12->f0x0_64 = v18->f0x0_64;
                    v12->f0x8_64 = *(uint64_u *)(v17 + 24);
                    v12->f0x10_64 = *(uint64_u *)(v17 + 32);
                    v12->f0x18_64 = *(uint64_u *)(v17 + 40);
                    v12 = v18;
                }
                v12->f0x0_64 = 0xfffffffffffffffe;
                v19 = *(ptr_u *)a1;
                v19->f0x0_64 = v19->f0x0_64 - 1;
                break;
            }
        }
        v20 = v12->f0x0_64;
        if (v20 == -1) break;
        v12 = v3 + (v20 << 5);
        v14 = v13;
        v13 = v20;
    }
    return;
}
