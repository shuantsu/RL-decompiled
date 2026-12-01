/* sub_141247760 @ 0x141247760
 * 414 bytes, 25 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141247769 __chkstk
 *   0x141247792 sub_141214250
 *   0x1412477bc sub_141214910
 *   0x1412477d9 sub_141247ab0
 *   0x141247820 sub_14129e9e0
 *   0x141247887 sub_141214310
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141247760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141247760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247760_0) == 12, "");

struct s_141247760_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247760_32) == 20, "");

// 0x141247760 sub_141247760 (414 bytes)
// likely: the result (heuristic)
uint64_t sub_141247760(struct s_141247760_0 *a1, uint64_t a2)
{
    int32_t v1, v4, v6, v13;
    uint64_t v2, v5, v8, v11, v14, v15, v17, v18, v19;
    void *v3;
    struct s_141247760_32 *v7;
    uint32_t v9, v12, v20, v21;
    uint8_t v10;
    int64_t v16;

    __chkstk();
    if (a2 == 0) {
        return 0xffffffffffffffff;
    }
    if (a2 < 0x100000001) {
        v1 = a1->f0x8_32 - 1;
        if (v1 < 0) {
            v2 = 0;
        } else {
            v3 = (void *)(a1->f0x0_64 + ((int64_t)v1 << 3));
            v2 = 0;
            v4 = v1;
            do {
                v5 = *(uint64_u *)v3;
                v2 = (((((v5 >> 32) | (v2 << 32)) % a2) << 32) | (uint32_t)v5) % a2;
                v6 = v4 - 1;
                v3 = v3 - 8;
                v4 = v6;
            } while (v4 > -1);
        }
        return v2;
    }
    v7 = (struct s_141247760_32 *)sub_141214250(a1);
    if (v7 == NULL) {
        return 0xffffffffffffffff;
    }
    if (v7->f0x8_32 == 0) {
        v8 = 0;
        sub_141214310(v7);
        return v8;
    }
    v9 = 64 - (uint32_t)sub_141214910(a2);
    v10 = (uint8_t)v9 & 0x3f;
    v11 = shl64(a2, v10);
    if ((uint32_t)sub_141247ab0(v7, v7, v9) != 0) {
        v12 = v7->f0x8_32;
        v13 = v12 - 1;
        if (v13 < 0) {
            v14 = v12;
            v15 = 0;
        } else {
            v15 = 0;
            v16 = v13;
            do {
                v17 = v16 << 3;
                v18 = *(uint64_u *)(v7->f0x0_64 + v17);
                v19 = sub_14129e9e0(v15, v18, v11);
                *(uint64_u *)(v7->f0x0_64 + v17) = v19;
                v15 = v18 - v19 * v11;
                v16 = v16 - 1;
            } while (v16 > -1);
            v14 = v7->f0x8_32;
        }
        v20 = v14;
        if ((int32_t)v14 >= 1) {
            if (*(uint64_u *)(v7->f0x0_64 + ((int64_t)(int32_t)v14 << 3) - 8) == 0) {
                v21 = v14 - 1;
                v7->f0x8_32 = v21;
                v20 = v21;
            }
        }
        if (v20 == 0) {
            v7->f0x10_32 = 0;
        }
        v8 = lshr64(v15, v10);
    } else {
        v8 = 0xffffffffffffffff;
    }
    sub_141214310(v7);
    return v8;
}
