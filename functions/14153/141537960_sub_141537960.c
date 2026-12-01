/* sub_141537960 @ 0x141537960
 * 448 bytes, 22 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141537973 sub_1414d7190
 *   0x14153799c sub_140cd92e0
 *   0x1415379d8 (indirect)
 *   0x141537a6c sub_1414ca5b0
 *   0x141537a98 sub_1414e77a0
 *   0x141537ab5 (indirect)
 *   0x141537adc (indirect)
 *   0x141537b08 sub_1414d7190
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141537960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141537960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537960_32) == 16, "");

struct s_141537960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537960_33) == 16, "");

struct s_141537960_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537960_34) == 1, "");

// 0x141537960 sub_141537960 (448 bytes)
// likely: that there is no result (heuristic)
void sub_141537960(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v6, v7, v8, v12, v13;
    void *v2, *v9, *v10, *v14, *v16, *v17;
    struct s_141537960_33 *v5;
    uint32_t v11;
    struct s_141537960_34 *v15;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_1414d7190(a1);
        return;
    }
    if (a3 > 7) {
        v1 = (uint64_t)1 << ((uint8_t)(sub_140cd92e0(a3 - 1) + 1) & 0x3f);
    } else {
        v1 = 8;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_2 = 323;
    shadow_3 = 0;
    v3 = VCALL(v2, 14)(v2, a2, (v1 << 6) + 16, &shadow_2) /* likely */;
    shadow_3 = v3;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(shadow_3 + 8) = v1 - 1;
    v4 = 0;
    while (v1 != 0) {
        v4 = v4 + 64;
        *(uint64_u *)(v4 + shadow_3 - 48) = 0xfffffffffffffffe;
        v1 = v1 - 1;
    }
    v5 = *(ptr_u *)a1;
    if (v5 != NULL) {
        v6 = 0;
        v7 = v5->f0x8_64 + 1;
        do {
            v8 = *(uint64_u *)a1 + v6;
            v9 = (void *)(v8 + 16);
            if (*(uint64_u *)v9 == -2) goto continue_b19;
            v10 = (void *)(v8 + 32);
            v11 = *(uint32_u *)v10;
            if ((v11 >> 17) & 1) {
                v12 = v11 ^ (uint64_t)*(uint32_u *)(v8 + 40);
            } else {
                v12 = v11;
            }
            sub_1414ca5b0(&shadow_3, a2, v10, v12) /* likely */;
            v13 = *(uint64_u *)(v8 + 64);
            v14 = (void *)(v8 + 56);
            v15 = (struct s_141537960_34 *)(*(uint64_u *)v14 - 32 + (v13 << 5));
            while (v13 != 0) {
                if (v15->f0x0_8 >= 5) {
                    sub_1414e77a0(v15);
                }
                v15 = (void *)v15 - 32;
                v13 = v13 - 1;
            }
            v16 = *(ptr_u *)&g_14251f348;
            VCALL(v16, 12)(v16, *(uint64_u *)v14) /* likely */;
            *(uint64_u *)v9 = 0xfffffffffffffffe;
        continue_b19:
            v6 = v6 + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, *(uint64_u *)a1) /* likely */;
    }
    *(uint64_u *)a1 = shadow_3;
    shadow_3 = 0;
    sub_1414d7190(&shadow_3);
    return;
}
