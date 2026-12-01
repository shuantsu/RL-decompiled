/* sub_141571120 @ 0x141571120
 * 369 bytes, 31 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141571120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141571120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* struct s_141571120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571120_0) == 96, "");

struct s_141571120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571120_32) == 16, "");

struct s_141571120_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571120_33) == 24, "");

// 0x141571120 sub_141571120 (369 bytes)
// likely: the result (heuristic)
void *sub_141571120(struct s_141571120_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    struct s_141571120_32 *v2, *v6, *v12;
    int64_t v9, v11;
    struct s_141571120_33 *v10;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int64_t)a3 > -1) {
        v1 = a1->f0x40_64;
        if (a3 < v1) {
            if ((uint32_t)a3 != v1 - 1) {
                *(uint64_u *)a2 = a3 + 1;
                return a2;
            }
            v2 = (struct s_141571120_32 *)a1->f0x58_64;
            if (v2 != NULL && v2->f0x0_64 != 0) {
                *(uint64_u *)a2 = a1->f0x8_64;
                return a2;
            }
        }
        v3 = (uint32_t)a3;
        if (v3 < a1->f0x8_64) {
            *(uint64_u *)a2 = 0xffffffffffffffff;
            return a2;
        }
        v4 = a1->f0x10_64;
        if (v3 > v4) {
            *(uint64_u *)a2 = 0xffffffffffffffff;
            return a2;
        }
        v5 = (uint32_t)a3 + 1;
        shadow_3 = v5;
        if (v5 > v4) {
            *(uint64_u *)a2 = 0xffffffffffffffff;
            return a2;
        }
        v6 = (struct s_141571120_32 *)a1->f0x58_64;
        do {
            if (v6 == NULL) goto continue_141571264;
            v7 = 8;
            v8 = 5381;
            do {
                v8 = *(uint8_t *)(ret_addr + v7 + 31) + v8 * 0x1003f;
                v7 = v7 - 1;
            } while (v7 != 0);
            v9 = v6->f0x8_64 & v8;
            v10 = (void *)v6 + (v9 * 56 + 16);
            if (v10->f0x0_64 == -2 || v10->f0x8_64 != (uint64_t)v9) goto continue_141571264;
            v11 = v9;
            for (;;) {
                if (v10->f0x8_64 == (uint64_t)v9 && v10->f0x10_64 == v5) {
                    if (v11 < 0 || (uint64_t)v6 + 32 + v11 * 56 == 0) break;
                    *(uint64_u *)a2 = v5;
                    return a2;
                }
                v11 = v10->f0x0_64;
                if (v11 == -1) break;
                v10 = (void *)v6 + (v11 * 56 + 16);
            }
        continue_141571264:
            v5 = v5 + 1;
            shadow_3 = v5;
        } while (v5 <= v4);
    } else {
        if (a1->f0x40_64 != 0) {
            *(uint64_u *)a2 = 0;
            return a2;
        }
        v12 = (struct s_141571120_32 *)a1->f0x58_64;
        if (v12 != NULL && v12->f0x0_64 != 0) {
            *(uint64_u *)a2 = a1->f0x8_64;
            return a2;
        }
    }
    *(uint64_u *)a2 = 0xffffffffffffffff;
    return a2;
}
