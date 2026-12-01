/* sub_140799cc0 @ 0x140799cc0
 * 493 bytes, 5 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140799d0b sub_1402d7bd0
 *   0x140799d2e sub_140324c10
 *   0x140799e78 sub_140762ca0
 *   0x140799e87 sub_14077a300
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c998a8 g_141c998a8 stored
 *   0x1424fe190 g_1424fe190 read 8
 * interface:
 *   signature: i64@rax sub_140799cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c998a8; /* likely: a class, its layout is in types.h */

struct s_140799cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799cc0_0) == 152, "");

struct s_14077a300_0; /* likely: accessed elsewhere (types.h) */

// 0x140799cc0 sub_140799cc0 (493 bytes)
// likely: the result (heuristic)
struct s_14077a300_0 *sub_140799cc0(struct s_140799cc0_0 *a1, struct class_141c998a8 *a2, void *a3)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5;
    struct s_14077a300_0 *v6;
    uint32_t local_118;
    uint16_t local_114;
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint64_t local_28;

    v1 = a1->f0x90_32;
    v2 = v1 + 232;
    a1->f0x90_32 = v2;
    v3 = a1->f0x94_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 1);
        a1->f0x94_32 = v4;
        v5 = a1->f0x88_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x88_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    v6 = (struct s_14077a300_0 *)(v1 + a1->f0x88_64);
    *(uint64_u *)&local_108[8] = 0;
    *(uint32_u *)&local_f8[4] = 0xffffffff;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint8_t *)&local_c8[4] = 0;
    *(uint32_u *)&local_c8[8] = 0;
    *(uint8_t *)&local_c8[12] = 255;
    *(uint64_u *)local_b8 = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[8] = 0;
    local_a8 = 0;
    *(uint64_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[12] = 0xffffffff;
    *(uint8_t *)local_88 = 0;
    *(ptr_u *)local_108 = (void *)&g_141c998a8;
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_68[8] = 0xffffffff;
    local_58 = 0;
    *(uint32_u *)local_38 = 0xffffffff;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)local_f8 = (*(uint32_u *)local_f8 & 0xfffffff8) | 8;
    *(uint128_u *)v6 = *(uint128_u *)local_108;
    *(uint128_u *)((void *)v6 + 16) = *(uint128_u *)local_f8;
    *(uint128_u *)((void *)v6 + 32) = *(uint128_u *)local_e8;
    *(uint128_u *)((void *)v6 + 48) = *(uint128_u *)local_d8;
    *(uint128_u *)((void *)v6 + 64) = *(uint128_u *)local_c8;
    *(uint128_u *)((void *)v6 + 80) = *(uint128_u *)local_b8;
    *(uint128_u *)((void *)v6 + 96) = local_a8;
    *(uint128_u *)((void *)v6 + 112) = *(uint128_u *)local_98;
    *(uint128_u *)((void *)v6 + 128) = *(uint128_u *)local_88;
    *(uint128_u *)((void *)v6 + 144) = *(uint128_u *)local_78;
    *(uint128_u *)((void *)v6 + 160) = *(uint128_u *)local_68;
    *(uint128_u *)((void *)v6 + 176) = local_58;
    *(uint128_u *)((void *)v6 + 192) = local_48;
    *(uint128_u *)((void *)v6 + 208) = *(uint128_u *)local_38;
    *(uint64_u *)((void *)v6 + 224) = local_28;
    local_118 = v1;
    local_114 = 232;
    local_110 = *(uint64_u *)&g_1424fe190;
    *(uint16_u *)a3 = (uint16_t)sub_140762ca0((void *)a1 + 120, &local_118);
    sub_14077a300(v6, a2);
    return v6;
}
