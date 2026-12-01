/* sub_141549c10 @ 0x141549c10
 * 352 bytes, 17 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141549c10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135e0c0_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141549c10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549c10_32) == 16, "");

struct s_141549c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141549c10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549c10_33) == 64, "");

struct s_141549c10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549c10_34) == 32, "");

struct s_141549c10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141549c10_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549c10_35) == 16, "");

struct s_141549c10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141549c10_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549c10_36) == 64, "");

struct s_141549c10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549c10_37) == 32, "");

struct s_141549c10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141549c10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549c10_38) == 64, "");

struct s_141549c10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549c10_39) == 32, "");

// 0x141549c10 sub_141549c10 (352 bytes)
// likely: that there is no result (heuristic)
void sub_141549c10(void *a1, void *a2)
{
    struct s_141549c10_32 *v1, *v12;
    uint64_t v2, v4, v7, v8, v10, v13;
    struct s_141549c10_33 *v3;
    struct s_141549c10_35 *v5, *v11;
    struct s_141549c10_36 *v6;
    struct s_141549c10_38 *v9;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = *(ptr_u *)a2;
    v4 = ((uint32_t)((int64_t)(v3->f0x28_64 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v3->f0x38_64 + 28) & 0xffffff) << 2)) & v2;
    v5 = (void *)v1 + ((v4 + 1) << 4);
    if (v5->f0x0_64 == -2 || (v6 = v5->f0x8_64, (((uint32_t)((int64_t)(v6->f0x28_64 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v6->f0x38_64 + 28) & 0xffffff) << 2)) & v2) != v4)) {
        return;
    }
    v7 = v4;
    v8 = 0xffffffffffffffff;
    for (;;) {
        v9 = (struct s_141549c10_38 *)v5->f0x8_64;
        if ((((uint32_t)((int64_t)(v9->f0x28_64 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v9->f0x38_64 + 28) & 0xffffff) << 2)) & v2) == v4 && (void *)v9 == v3) {
            if (v4 != v7) {
                *(uint64_u *)((void *)v1 + ((v8 + 1) << 4)) = v5->f0x0_64;
            } else {
                v10 = v5->f0x0_64;
                if (v10 != -1) {
                    v5->f0x0_64 = 0xfffffffffffffffe;
                    v11 = (void *)v1 + ((v10 + 1) << 4);
                    v5->f0x0_64 = v11->f0x0_64;
                    v5->f0x8_64 = v11->f0x8_64;
                    v5 = v11;
                }
            }
            v5->f0x0_64 = 0xfffffffffffffffe;
            v12 = *(ptr_u *)a1;
            v12->f0x0_64 = v12->f0x0_64 - 1;
            break;
        }
        v13 = v5->f0x0_64;
        if (v13 == -1) break;
        v5 = (void *)v1 + ((v13 + 1) << 4);
        v8 = v7;
        v7 = v13;
    }
    return;
}
