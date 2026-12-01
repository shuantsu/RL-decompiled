/* sub_1400bd250 @ 0x1400bd250
 * 359 bytes, 11 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400bd3c0, unwind sub_1400bd400, unwind sub_1400bd4b0, unwind sub_1400bd4d0
 * calls:
 *   0x1400bd278 sub_1400857c0
 *   0x1400bd2da sub_1405ce9f0
 *   0x1400bd2e9 (indirect)
 *   0x1400bd30b (indirect)
 *   0x1400bd3a1 free (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fffd38 "InputBuffer"
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 * interface:
 *   signature: i64@rax sub_1400bd250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400bd250_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400bd250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bd250_0) == 33, "");

// 0x1400bd250 sub_1400bd250 (359 bytes)
// likely: the result (heuristic)
struct s_1400bd250_0 *sub_1400bd250(struct s_1400bd250_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v6, *v11;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;
    uint8_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    sub_1400857c0(a1, 0);
    a1->f0x18_32 = 0xffffffff;
    a1->f0x20_8 = 0;
    a1->f0x0_64 = 0x141fffbb0;
    *(uint64_u *)((void *)a1 + 8) = 0x141fffd20;
    local_60 = 0xffffffffffffffff;
    *(uint128_u *)local_58 = 0;
    local_78 = a2;
    local_70 = a3;
    local_80 = 0;
    sub_1405ce9f0(&local_48, "InputBuffer", &local_80, 1);
    VCALL(a1, 45)(a1, &local_48) /* likely */;
    local_48 = (uint64_t)&g_141ffeec8;
    v1 = (void *)local_40;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = local_60;
    v3 = *(uint64_u *)local_58;
    v4 = v2 < v3 ? v2 : v3;
    v5 = *(uint64_u *)&local_58[8];
    if (v4 == 0) {
        free(v5) /* likely */;
        return a1;
    }
    v6 = (void *)(v5 + v4);
    v7 = v4 & 7;
    if (v7 == 0) {
        v8 = v4;
    } else {
        v9 = 0;
        do {
            v6 = v6 - 1;
            *(uint8_t *)v6 = 0;
            v9 = v9 + 1;
        } while (v7 != v9);
        v8 = v4 - v9;
    }
    if (v4 - 1 >= 7) {
        v10 = 0;
        do {
            v11 = v6 + v10;
            *(uint8_t *)(v11 - 1) = 0;
            *(uint8_t *)(v11 - 2) = 0;
            *(uint8_t *)(v11 - 3) = 0;
            *(uint8_t *)(v11 - 4) = 0;
            *(uint8_t *)(v11 - 5) = 0;
            *(uint8_t *)(v11 - 6) = 0;
            *(uint8_t *)(v11 - 7) = 0;
            *(uint8_t *)(v11 - 8) = 0;
            v10 = v10 - 8;
        } while (-v8 != v10);
    }
    free(v5) /* likely */;
    return a1;
}
