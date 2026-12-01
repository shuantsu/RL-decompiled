/* sub_1416947f0 @ 0x1416947f0
 * 430 bytes, 18 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169481f sub_141695140
 *   0x141694872 (indirect)
 *   0x141694888 (indirect)
 *   0x1416948e0 sub_141694bc0
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416947f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_1416947f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[108];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[488];
    uint64_t f0x268_64; /* struct s_1416947f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416947f0_0) == 624, "");

struct s_1416947f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416947f0_32) == 72, "");

// 0x1416947f0 sub_1416947f0 (430 bytes)
// likely: that there is no result (heuristic)
void sub_1416947f0(struct s_1416947f0_0 *a1)
{
    struct s_1416947f0_32 *v1;
    int32_t v2, v6, v7, v10, v11, v17, v18;
    void *v3, *v4, *v5, *v8, *v9;
    uint32_t v12;
    int64_t v13, v14, v15, v16;

    v1 = (struct s_1416947f0_32 *)a1->f0x268_64;
    v2 = (uint32_t)sub_141695140(a1, (void *)v1 + 60);
    if (a1->f0x7c_32 != 3) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 97;
        *(uint32_u *)(a1->f0x0_64 + 44) = v2;
    } else {
        v3 = (void *)a1->f0x0_64;
        *(uint32_u *)(v3 + 44) = v2;
        *(uint32_u *)(v3 + 48) = v1->f0x3c_32;
        *(uint32_u *)(v3 + 52) = v1->f0x40_32;
        *(uint32_u *)(v3 + 56) = v1->f0x44_32;
        *(uint32_u *)(a1->f0x0_64 + 40) = 96;
    }
    VCALL(a1, 1)(a1, 1) /* likely */;
    v4 = (void *)VCALL(&a1->f0x8_64, 2)(a1, 1, (uint32_t)v2, a1->f0x7c_32) /* likely */;
    if ((int32_t)a1->f0x7c_32 < 1) {
        v1->f0x20_64 = (uint64_t)v4;
        v1->f0x28_32 = v2;
        return;
    }
    v5 = (void *)v1 + 60;
    v6 = v2;
    v7 = 0;
    v8 = v4;
    v9 = (void *)v1 + 60;
    do {
        v10 = *(uint32_u *)v5;
        v11 = v6 / v10;
        if (v10 < 1) goto continue_b15;
        v12 = 0;
        v13 = 0;
        do {
            v14 = sub_141694bc0(a1, __noarg, v12, (uint32_t)(v10 - 1));
            if (v13 >= v2) goto continue_141694919;
            v15 = v13;
            do {
                if (v11 < 1) goto continue_141694911;
                v16 = 0;
                do {
                    *(uint8_t *)(*(uint64_u *)v8 + v15 + v16) = v14;
                    v16 = v16 + 1;
                } while (v16 < v11);
            continue_141694911:
                v15 = v15 + v6;
            } while (v15 < v2);
        continue_141694919:
            v17 = v12 + 1;
            v12 = v17;
            v13 = v13 + v11;
        } while ((int32_t)v12 < v10);
        v5 = v9;
    continue_b15:
        v5 = v5 + 4;
        v18 = v7 + 1;
        v6 = v11;
        v7 = v18;
        v8 = v8 + 8;
        v9 = v5;
    } while (v7 < (int32_t)a1->f0x7c_32);
    v1->f0x20_64 = (uint64_t)v4;
    v1->f0x28_32 = v2;
    return;
}
