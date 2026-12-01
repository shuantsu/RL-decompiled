/* sub_1419602c0 @ 0x1419602c0
 * 294 bytes, 11 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419603aa sub_141960c50
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1419602c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14195fe00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1419602c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419602c0_0) == 40, "");

// 0x1419602c0 sub_1419602c0 (294 bytes)
// likely: the result (heuristic)
void *sub_1419602c0(struct s_1419602c0_0 *a1, uint64_t a2, uint64_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v14;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v17;
    void *v10, *v11, *v12, *v13, *v15;
    uint128_t v16;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a5;
    if (a3 < a2) {
        v2 = a3;
        a3 = a2;
        a2 = v2;
    }
    v3 = (a2 << 32) | a3;
    v4 = v3 + ~(v3 << 32);
    v5 = v4 ^ (v4 >> 22);
    v6 = v5 + ~(v5 << 13);
    v7 = ((v6 >> 8) ^ v6) * 9;
    v8 = v7 ^ (v7 >> 15);
    v9 = v8 + ~(v8 << 27);
    v10 = (void *)(a1->f0x8_64 + ((uint64_t)(((uint32_t)(v9 >> 31) ^ (uint32_t)v9) % a1->f0x14_32) << 2));
    v11 = (void *)a1->f0x18_64;
    while (*(uint32_u *)v10 != -1) {
        v12 = v11 + ((uint64_t)*(uint32_u *)v10 << 5);
        if (*(uint64_u *)v12 == a2 && *(uint64_u *)(v12 + 8) == a3) {
            v13 = v12 + 20;
            *(float_u *)v13 = a4 + *(float_u *)v13;
            return v12;
        }
        v10 = v12 + 16;
    }
    *(uint32_u *)v10 = a1->f0x24_32;
    v14 = a1->f0x20_32;
    *(float_u *)&local_18[4] = a4;
    *(uint32_u *)&local_18[8] = v1;
    *(uint64_u *)local_28 = a2;
    *(uint64_u *)&local_28[8] = a3;
    *(uint32_u *)local_18 = 0xffffffff;
    if (v14 <= a1->f0x24_32) {
        sub_141960c50((void *)a1 + 24, (uint32_t)(((uint64_t)v14 << 1) + 1));
    }
    v15 = (void *)a1->f0x18_64;
    v16 = *(uint128_u *)local_18;
    v17 = ((uint64_t)a1->f0x24_32 << 5) + (uint64_t)v15;
    *(uint128_u *)v17 = *(uint128_u *)local_28;
    *(uint128_u *)(v17 + 16) = v16;
    a1->f0x24_32 = a1->f0x24_32 + 1;
    return v15;
}
