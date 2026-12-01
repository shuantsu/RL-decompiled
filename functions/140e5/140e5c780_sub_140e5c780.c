/* sub_140e5c780 @ 0x140e5c780
 * 305 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5c826 sub_140e46360
 *   0x140e5c83a sub_140324820
 *   0x140e5c851 sub_140324820
 *   0x140e5c892 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e55410 u"SHELL_onInputTypeChanged"
 * globals:
 *   0x1425131a8 g_1425131a8 read 8
 * interface:
 *   signature: void sub_140e5c780(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e5c780_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140e5c780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c780_0) == 217, "");

struct s_140e5c780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_140e46520_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c780_32) == 744, "");

struct s_140e46520_0; /* likely: accessed elsewhere (types.h) */

// 0x140e5c780 sub_140e5c780 (305 bytes)
// likely: that there is no result (heuristic)
void sub_140e5c780(struct s_140e5c780_0 *a1, uint8_t a2)
{
    uint64_t v1, v5;
    int32_t v2, v6;
    struct s_140e5c780_32 *v3;
    struct s_140e46520_0 *v4;
    uint8_t local_58[16];
    uint128_t local_48;
    uint64_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0xa8_32 = a1->f0xa8_32 & 0xfffffffb;
    if (a1->f0xd8_8 == a2) {
        return;
    }
    a1->f0xd8_8 = a2;
    if ((int32_t)a1->f0xc8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0xc0_64);
            if (v3 == NULL) goto continue_b8;
            v4 = (struct s_140e46520_0 *)v3->f0x2e0_64;
            if (v4 == NULL) goto continue_b8;
            *(uint128_u *)local_58 = 0;
            local_48 = 0;
            local_38 = 0;
            *(uint32_u *)&local_58[12] = a1->f0xd8_8;
            *(uint8_t *)local_58 = 3;
            sub_140e46360(v4, local_30, v3, u"SHELL_onInputTypeChanged", local_58);
            local_18 = 0;
            v5 = local_20;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                local_20 = 0;
            }
        continue_b8:
            v6 = v2 + 1;
            v1 = v1 + 8;
            v2 = v6;
        } while (v2 < (int32_t)a1->f0xc8_32);
    }
    shadow_0 = (uint64_t)a1;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_1425131a8, (void *)a1 + 280, &shadow_0, 0) /* likely */;
    return;
}
