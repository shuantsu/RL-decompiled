/* sub_140ee58f0 @ 0x140ee58f0
 * 439 bytes, 23 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee5937 sub_140324c10
 *   0x140ee596a sub_1402dae00
 *   0x140ee59c4 sub_140f526d0
 *   0x140ee59ce sub_1403378d0
 *   0x140ee5a09 (indirect)
 *   0x140ee5a3a (indirect)
 *   0x140ee5a64 sub_1407625b0
 * tail calls:
 *   qsort
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516c00 g_142516c00 read|write|arg 8
 *   0x142516c08 g_142516c08 write 4
 *   0x142516c0c g_142516c0c read|write 4
 *   0x142516c10 g_142516c10 arg
 *   0x142516c28 g_142516c28 write 4
 *   0x142516c2c g_142516c2c read|write 4
 *   0x142516c30 g_142516c30 write 8
 *   0x142516c38 g_142516c38 addr
 *   0x142516c40 g_142516c40 read 8
 *   0x142516c48 g_142516c48 read 4
 * interface:
 *   signature: void sub_140ee58f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee58f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee58f0_1) == 12, "");

struct s_140ee58f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee58f0_0) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee58f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee58f0_32) == 144, "");

struct s_140ee58f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[44];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee58f0_33) == 152, "");

// 0x140ee58f0 sub_140ee58f0 (439 bytes)
// likely: that there is no result (heuristic)
void sub_140ee58f0(struct s_140ee58f0_0 *a1, struct s_140ee58f0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v7, v11, v14, v17;
    int32_t v4, v5, v6, v8, v9, v15;
    void *v10, *v12, *v13, *v16;
    struct s_140ee58f0_33 *v18;
    struct s_140ee58f0_32 *v19;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)&g_142516c0c;
    *(uint32_u *)&g_142516c08 = 0;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_142516c00;
        *(uint32_u *)&g_142516c0c = 0;
        if (v2 != 0) {
            *(uint64_u *)&g_142516c00 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = *(uint32_u *)&g_142516c2c;
    *(uint64_u *)&g_142516c30 = 0;
    *(uint32_u *)&g_142516c28 = 0;
    if (v3 != 0) {
        *(uint32_u *)&g_142516c2c = 0;
        sub_1402dae00(&g_142516c10, 0);
    }
    v4 = *(uint32_u *)&g_142516c48;
    if (v4 != 0) {
        if (v4 >= 1) {
            v5 = v4;
            v6 = 0;
            do {
                v7 = *(uint64_u *)&g_142516c40;
                v8 = v6 + 1;
                *(uint32_u *)(((v7 == 0 ? (uint64_t)&g_142516c38 : 0) | v7) + (((v5 - 1) & (int64_t)v6) << 2)) = 0xffffffff;
                v9 = *(uint32_u *)&g_142516c48;
                v5 = v9;
                v6 = v8;
            } while (v6 < v5);
        }
    }
    sub_1403378d0(sub_140f526d0(), 0);
    v10 = (void *)a1->f0x0_64;
    v11 = (int64_t)(int32_t)a1->f0x8_32 * 56 + (uint64_t)v10;
    if ((uint64_t)v10 == v11) {
        qsort(a1->f0x0_64, a1->f0x8_32, 56, sub_140f307c0) /* likely */; return;
    }
    do {
        if (*(uint64_u *)(v10 + 32) != 0) goto continue_b20;
        v12 = v10 + 24;
        v13 = *(ptr_u *)(*(uint64_u *)v12 + 136);
        if (v13 == NULL) goto continue_b20;
        v14 = VCALL(v13, 78)(v13) /* likely */;
        v15 = 0;
        for (;;) {
            if (v15 < 0 || v15 >= (int32_t)a2->f0x8_32) break;
            v16 = (void *)a2->f0x0_64;
            v17 = v15;
            v18 = *(ptr_u *)(v16 + (v17 << 3));
            if (v18->f0x60_32 != (uint32_t)v14) goto continue_140ee5a2a;
            if (v18 == NULL) break;
            v19 = *(ptr_u *)v12;
            local_28 = (uint32_t)VCALL(v19, 78)(v19, v16, v17) /* likely */;
            local_20 = v18->f0x90_64;
            sub_1407625b0(&g_142516c00, shadow_0, &local_28, 0);
            break;
        continue_140ee5a2a:
            v15 = v15 + 1;
        }
    continue_b20:
        v10 = v10 + 56;
    } while ((uint64_t)v10 != v11);
    qsort(a1->f0x0_64, a1->f0x8_32, 56, sub_140f307c0) /* likely */; return;
}
