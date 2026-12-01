/* sub_1400d8c10 @ 0x1400d8c10
 * 370 bytes, 14 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d8c86 class_141c3c118::vf22
 *   0x1400d8cd5 (indirect)
 *   0x1400d8d47 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400d8c10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d8c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8c10_0) == 20, "");

struct s_1400d8c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8c10_32) == 56, "");

// 0x1400d8c10 sub_1400d8c10 (370 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d8c10(struct s_1400d8c10_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t v3, v4;
    struct s_1400d8c10_32 *v7;
    uint128_t local_88;
    uint32_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a6;
    v2 = a5;
    local_78 = a1->f0x10_32;
    local_88 = u128(0x141fffd20, 0x142002230);
    v3 = *(uint128_u *)((void *)a1 + 24);
    v4 = *(uint128_u *)((void *)a1 + 40);
    *(uint128_u *)local_50 = *(uint128_u *)((void *)a1 + 56);
    *(uint128_u *)local_60 = v4;
    *(uint128_u *)local_70 = v3;
    class_141c3c118__vf22((struct class_141c3c118 *)&local_88, *(uint64_u *)a3);
    v5 = *(uint64_u *)a3;
    v6 = a4 - v5;
    v7 = *(ptr_u *)&local_70[8];
    if (v7 == NULL) {
        if (a4 == v5) {
            v8 = 0;
            v9 = v8;
            v10 = 0;
            *(uint64_u *)a3 = *(uint64_u *)a3 + (v6 - v9);
            return v10;
        }
        v8 = v6;
    } else {
        v11 = *(uint64_u *)&local_60[8];
        v9 = v6;
        do {
            v12 = v7->f0x28_64;
            v13 = v7->f0x30_64 - v12 - v11;
            v14 = v13 >= v9 ? v9 : v13;
            v10 = VCALL(a2, 35)(a2, v2, v12 + v7->f0x20_64 + v11, v14, 0, v1) /* likely */;
            if (v10 != 0) {
                *(uint64_u *)a3 = *(uint64_u *)a3 + (v6 - v9);
                return v10;
            }
            *(uint64_u *)local_60 = *(uint64_u *)local_60 + v14;
            v8 = v9 - v14;
            if (v9 == v14) {
                *(uint64_u *)&local_60[8] = *(uint64_u *)&local_60[8] + v14;
                v8 = 0;
                v9 = v8;
                v10 = 0;
                *(uint64_u *)a3 = *(uint64_u *)a3 + (v6 - v9);
                return v10;
            }
            v7 = *(ptr_u *)*(uint64_u *)&local_70[8];
            *(ptr_u *)&local_70[8] = v7;
            *(uint64_u *)&local_60[8] = 0;
            v11 = 0;
            v9 = v8;
        } while (v7 != NULL);
    }
    v15 = *(uint64_u *)&local_50[8];
    if (v15 == 0) {
        v9 = v8;
        v10 = 0;
        *(uint64_u *)a3 = *(uint64_u *)a3 + (v6 - v9);
        return v10;
    }
    v16 = v15 >= v8 ? v8 : v15;
    v10 = VCALL(a2, 35)(a2, v2, *(uint64_u *)local_50, v16, 0, v1) /* likely */;
    if (v10 != 0) {
        v9 = v8;
        *(uint64_u *)a3 = *(uint64_u *)a3 + (v6 - v9);
        return v10;
    }
    *(uint64_u *)local_50 = *(uint64_u *)local_50 + v16;
    *(uint64_u *)&local_50[8] = *(uint64_u *)&local_50[8] - v16;
    v8 = v8 - v16;
    v9 = v8;
    v10 = 0;
    *(uint64_u *)a3 = *(uint64_u *)a3 + (v6 - v9);
    return v10;
}
