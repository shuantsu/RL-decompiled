/* sub_1405fe1c0 @ 0x1405fe1c0
 * 445 bytes, 31 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fe2e4 sub_1402d7bd0
 *   0x1405fe30b sub_140324c10
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1405fe1c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405fe1c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405fe1c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe1c0_1) == 360, "");

struct s_1405fe1c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe1c0_0) == 360, "");

// 0x1405fe1c0 sub_1405fe1c0 (445 bytes)
// likely: the result (heuristic)
int32_t sub_1405fe1c0(struct s_1405fe1c0_0 *a1, struct s_1405fe1c0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v17, v18, v19, v20;
    int32_t v2, v5, v10, v14, v15, v16;
    void *v3, *v4, *v7, *v8, *v9, *v11;
    int64_t v6, v13;
    uint32_t v12;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x160_64;
    if (v1 == a3) {
        return 1;
    }
    if (v1 != 0) {
        v2 = a1->f0x160_32;
        if (v2 >= 1) {
            v3 = (void *)a1->f0x158_64;
            v4 = v3 + 32;
            v5 = 0;
            v6 = 0;
            do {
                if (*(uint64_u *)v4 != v1) goto continue_1405fe22a;
                if (v5 == -1) break;
                a2->f0x160_64 = 0;
                v7 = v3 + (int64_t)v5 * 48;
                v8 = v7 + 16;
                if (*(uint64_u *)v8 == (uint64_t)a2) {
                    *(uint64_u *)v8 = 0;
                }
                v9 = v7 + 24;
                if (*(uint64_u *)v9 != (uint64_t)a2) break;
                *(uint64_u *)v9 = 0;
                break;
            continue_1405fe22a:
                v6 = v6 + 1;
                v4 = v4 + 48;
                v5 = v5 + 1;
            } while (v6 < v2);
        }
    }
    if (a3 == 0) {
        return a2->f0x160_64 == a3;
    }
    v10 = a1->f0x160_32;
    if (v10 >= 1) {
        v11 = (void *)(a1->f0x158_64 + 32);
        v12 = 0;
        v13 = 0;
        do {
            if (*(uint64_u *)v11 == a3) {
                if (v12 == -1) break;
                a2->f0x160_64 = a3;
                return a2->f0x160_64 == a3;
            }
            v13 = v13 + 1;
            v11 = v11 + 48;
            v12 = v12 + 1;
        } while (v13 < v10);
    }
    if (a4 == 0) {
        return a2->f0x160_64 == a3;
    }
    v14 = a1->f0x164_32;
    v15 = a1->f0x160_32;
    v16 = v15 + 1;
    a1->f0x160_32 = v16;
    if (v16 > v14) {
        v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v14, 48);
        a1->f0x164_32 = v17;
        v18 = a1->f0x158_64;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            a1->f0x158_64 = sub_140324c10(v18, (uint32_t)(v17 * 3) << 4, 8) /* likely */;
        }
    }
    v19 = (int64_t)v15 * 48;
    v20 = a1->f0x158_64 + v19;
    *(uint128_u *)v20 = 0;
    *(uint128_u *)(v20 + 16) = 0;
    *(uint128_u *)(v20 + 32) = 0;
    *(uint32_u *)(a1->f0x158_64 + v19 + 40) = 0x3f800000;
    *(uint64_u *)(a1->f0x158_64 + v19 + 32) = a3;
    if (v15 != -1) {
        a2->f0x160_64 = a3;
    }
    return a2->f0x160_64 == a3;
}
