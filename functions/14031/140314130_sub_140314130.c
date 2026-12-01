/* sub_140314130 @ 0x140314130
 * 336 bytes, 22 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031415b (indirect)
 *   0x14031418f (indirect)
 *   0x1403141ad (indirect)
 *   0x1403141b7 sub_1402d7cd0
 *   0x1403141d8 sub_1402d28b0
 *   0x1403141f4 sub_14038f7b0
 *   0x14031421f (indirect)
 *   0x14031423c (indirect)
 *   0x14031425e sub_14038f7b0
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140314130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140314130_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314130_1) == 16, "");

struct s_140314130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314130_0) == 84, "");

struct s_140314130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314130_32) == 16, "");

// 0x140314130 sub_140314130 (336 bytes)
// likely: the result (heuristic)
struct s_140314130_0 *sub_140314130(struct s_140314130_0 *a1, struct s_140314130_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v6, v8, v9, v10, v12;
    uint64_t v7;
    struct s_140314130_32 *v11;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 4, (int64_t)(int32_t)a2->f0xc_32 << 4) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 >= 1) {
            v5 = 0;
            do {
                sub_14038f7b0(a1, ((int64_t)v5 << 4) + a2->f0x0_64);
                v6 = v5 + 1;
                v5 = v6;
            } while (v5 < (int32_t)a2->f0x8_32);
        }
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v7 = (uint64_t)&shadow_0[3];
            v8 = 3;
            do {
                VCALL(a1, 1)(a1, v7, 1) /* likely */;
                v9 = v8 - 1;
                v7 = v7 - 1;
                v8 = v9;
            } while (v8 > -1);
        }
        sub_1402d7cd0(a2, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v10 = 0;
        do {
            v11 = (struct s_140314130_32 *)sub_1402d28b0(16, a2);
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x8_64 = 0;
            }
            sub_14038f7b0(a1, v11);
            v12 = v10 + 1;
            v10 = v12;
        } while (v10 < *(int32_u *)shadow_0);
    }
    return a1;
}
