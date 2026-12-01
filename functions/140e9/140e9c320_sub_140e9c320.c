/* sub_140e9c320 @ 0x140e9c320
 * 411 bytes, 14 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9c70
 * calls:
 *   0x140e9c367 (indirect)
 *   0x140e9c390 sub_140f4d240
 *   0x140e9c39a sub_1403378d0
 *   0x140e9c3f7 sub_140e9cc60
 *   0x140e9c405 sub_140f526d0
 *   0x140e9c40f sub_1403378d0
 *   0x140e9c41c sub_140ee2b60
 *   0x140e9c445 sub_1402d7bd0
 *   0x140e9c46d sub_140324c10
 *   0x140e9c48c sub_14032ba40
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e9c320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9c320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[20];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c320_0) == 400, "");

struct s_140e9c320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c320_1) == 48, "");

struct s_140e9c320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c320_32) == 48, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee2b60_16; /* likely: accessed elsewhere (types.h) */

// 0x140e9c320 sub_140e9c320 (411 bytes)
// likely: that there is no result (heuristic)
void sub_140e9c320(struct s_140e9c320_0 *a1, struct s_140e9c320_1 *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4, v9, v14, v15;
    struct s_140e9c320_32 *v5;
    uint32_t v6, v7, v8;
    struct s_140ee2b60_16 *v10;
    int32_t v11, v12, v13;
    uint8_t local_68[32];
    uint128_t local_48;
    uint8_t local_38[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (void *)a1->f0x160_64;
    v4 = ((int64_t)(int32_t)a1->f0x168_32 << 6) + (uint64_t)v3;
    if ((uint64_t)v3 == v4) {
        return;
    }
    v5 = v3 + 8;
    v6 = 0;
    do {
        sub_1403378d0(sub_140f4d240(), 0);
        if (v5->f0x0_64 == 0 && v5->f0x8_64 == 0) goto continue_b12;
        v7 = *(uint32_u *)v3;
        if (v7 == 0) goto continue_b12;
        *(uint128_u *)local_68 = 0;
        *(uint128_u *)&local_68[16] = 0;
        local_48 = 0;
        *(uint128_u *)local_38 = 0;
        v8 = v6 | 1;
        shadow_0 = v8;
        *(uint32_u *)local_68 = v7;
        *(uint128_u *)&local_68[8] = *(uint128_u *)v5;
        *(uint32_u *)&local_68[24] = v5->f0x20_32;
        sub_140e9cc60(&local_48, (void *)v5 + 16);
        *(uint64_u *)&local_38[8] = v5->f0x28_64;
        sub_1403378d0(sub_140f526d0(), 0, /*out rax*/ &v9);
        v10 = (struct s_140ee2b60_16 *)sub_140ee2b60(v9, local_68);
        v11 = a1->f0x188_32;
        v12 = v11 + 1;
        a1->f0x188_32 = v12;
        v13 = a1->f0x18c_32;
        if (v12 > v13) {
            v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
            a1->f0x18c_32 = v14;
            v15 = a1->f0x180_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a1->f0x180_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0x180_64 + ((int64_t)v11 << 3)) = v10;
        sub_14032ba40(&local_48);
        v6 = v8 & 0xfffffffe;
    continue_b12:
        v3 = v3 + 64;
        v5 = (void *)v5 + 64;
    } while ((uint64_t)v3 != v4);
    return;
}
