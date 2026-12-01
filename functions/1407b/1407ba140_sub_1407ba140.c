/* sub_1407ba140 @ 0x1407ba140
 * 323 bytes, 17 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ba160 sub_1404981d0
 *   0x1407ba170 sub_1407b7fb0
 *   0x1407ba245 sub_1407a22b0
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407ba140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407b3440_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1407ba140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba140_0) == 12, "");

struct s_1407ba140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba140_1) == 76, "");

// 0x1407ba140 sub_1407ba140 (323 bytes)
// likely: that there is no result (heuristic)
void sub_1407ba140(struct s_1407ba140_0 *a1, struct s_1407ba140_1 *a2)
{
    uint32_t v1, v12, v14, v18;
    int32_t v2, v3, v4, v6, v7, v9, v11, v16, v20;
    uint64_t v5, v8, v13, v17, v19;
    uint16_t v10;
    void *v15;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    v1 = a1->f0x8_32;
    sub_1404981d0(a2, v1);
    if ((uint32_t)sub_1407b7fb0(a2, v1, 1) == 0) {
        v2 = a2->f0x48_32;
        if (v2 != 0) {
            if (v2 >= 1) {
                v3 = v2;
                v4 = 0;
                do {
                    v5 = a2->f0x40_64;
                    v6 = v4 + 1;
                    *(uint32_u *)(((v5 == 0 ? (uint64_t)a2 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                    v7 = a2->f0x48_32;
                    v3 = v7;
                    v4 = v6;
                } while (v4 < v3);
            }
        }
    }
    if ((int32_t)a1->f0x8_32 < 1) {
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(uint16_u *)(v8 + a1->f0x0_64);
        v11 = a2->f0x48_32;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v13 = a2->f0x40_64;
            v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)a2 + 56 : 0) | v13) + ((((int64_t)v11 - 1) & (uint64_t)v10) << 2));
            if (v14 == -1) {
                v12 = 0;
            } else {
                v15 = (void *)a2->f0x0_64;
                v16 = v14;
                for (;;) {
                    v17 = ((int64_t)v16 << 4) + (uint64_t)v15;
                    if (*(uint16_u *)v17 == v10) break;
                    v18 = *(uint32_u *)(v17 + 8);
                    if (v18 == -1) {
                        v12 = 0;
                        goto continue_b13;
                    }
                    v16 = v18;
                }
                v19 = v17 == 0 ? 0 : v17 + 4;
                if (v19 == 0) {
                    v12 = 0;
                } else {
                    v12 = *(uint32_u *)v19;
                }
            }
        }
    continue_b13:
        shadow_1 = v10;
        shadow_1_4 = v12 + 1;
        sub_1407a22b0(a2, shadow_0, &shadow_1, 0);
        v20 = v9 + 1;
        v8 = v8 + 2;
        v9 = v20;
    } while (v9 < (int32_t)a1->f0x8_32);
    return;
}
