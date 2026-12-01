/* sub_1403d8780 @ 0x1403d8780
 * 983 bytes, 13 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bdad0
 * calls:
 *   0x1403d8810 sub_140338f40
 *   0x1403d881c sub_14033a0d0
 *   0x1403d8846 sub_1403c8320
 *   0x1403d88b8 sub_1403c68c0
 *   0x1403d88c9 sub_1403c68c0
 *   0x1403d88d8 sub_1403c68c0
 *   0x1403d88e7 sub_1403c68c0
 *   0x1403d88f6 sub_1403c68c0
 *   0x1403d8905 sub_1403c68c0
 *   0x1403d890a sub_1403cf530
 *   0x1403d8912 sub_1403dced0
 *   0x1403d893a void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1403d8a2e sub_1403da330
 *   0x1403d8a3d sub_1403da330
 *   0x1403d8a4c sub_1403da330
 *   0x1403d8a5b sub_1403da330
 *   0x1403d8a6a sub_1403da330
 *   0x1403d8a76 sub_1403da330
 *   0x1403d8a92 sub_1403c6a60
 *   0x1403d8a9e sub_1403c6a60
 *   0x1403d8aad sub_1403c6a60
 *   0x1403d8abc sub_1403c6a60
 *   0x1403d8acb sub_1403c6a60
 *   0x1403d8ada sub_1403c6a60
 *   0x1403d8af6 sub_1403c8790
 *   0x1403d8afb sub_1403cf530
 *   0x1403d8b03 sub_1403dced0
 *   0x1403d8b0d sub_1403d6e30
 *   0x1403d8b25 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1403d8b35 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1424f1ef8 g_1424f1ef8 read 4
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_1403d8780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403d8b60_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403d8780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_1403d8780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d8780_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403d8780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d8780_33) == 489, "");

struct s_1403dced0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d8780 sub_1403d8780 (983 bytes)
// likely: that there is no result (heuristic)
void sub_1403d8780(uint64_t a1, uint64_t a2)
{
    int32_t v1, v3, v6;
    uint64_t v2;
    struct s_1403d8780_32 *v4;
    struct s_1403d8780_33 *v5;
    uint64_t local_648;
    uint64_t local_638;
    uint64_t local_630;
    uint64_t local_628;
    uint64_t local_620;
    uint32_t local_618;
    uint32_t local_614;
    uint8_t local_608[1200];
    uint8_t local_158[8];
    uint8_t local_150[2];
    uint64_t local_14c;
    uint32_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint128_t local_e0;
    uint128_t local_d0;
    uint128_t local_c0;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (*(uint32_u *)&g_1423b8e30 != 0) {
        v1 = *(uint32_u *)&g_1424f1ef8;
        v2 = (int64_t)v1 << 3;
        v3 = v1;
        while (v3 < *(int32_u *)&g_1424f1f68) {
            v4 = *(ptr_u *)(v2 + *(uint64_u *)&g_1424f1f60);
            if (v4 == NULL) goto continue_b9;
            if (*(uint64_u *)&g_1423de378 == 0) {
                *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                sub_14033a0d0();
            }
            v5 = (struct s_1403d8780_33 *)v4->f0x50_64;
            if ((uint64_t)v5 == *(uint64_u *)&g_1423de378 && !((v4->f0x10_32 >> 12) & 1)) {
                sub_1403c8320((v5->f0x1e8_8 & 0x20) == 0 ? 0 : (uint64_t)v4);
            }
        continue_b9:
            v6 = v3 + 1;
            v2 = v2 + 8;
            v3 = v6;
        }
    }
    local_614 = ((*(uint32_u *)&g_1424f1f68 - *(uint32_u *)&g_1424f1ef8) / 6 + 1) * 6 / 6;
    local_618 = 6;
    local_638 = (uint64_t)&local_618;
    local_630 = a1;
    local_628 = (uint64_t)&local_614;
    local_620 = (uint64_t)&shadow_1;
    sub_1403c68c0(&local_638, 0);
    sub_1403c68c0(&local_638, 1);
    sub_1403c68c0(&local_638, 2);
    sub_1403c68c0(&local_638, 3);
    sub_1403c68c0(&local_638, 4);
    sub_1403c68c0(&local_638, 5);
    sub_1403dced0(sub_1403cf530());
    local_648 = (uint64_t)sub_1403c6130;
    eh_vector_constructor_iterator(local_608, 200, 6, sub_1403c58f0);
    *(uint64_u *)local_158 = 0;
    *(uint16_u *)local_150 = 0;
    local_14c = 0;
    local_128 = 0;
    local_118 = 0;
    local_108 = 0;
    local_138 = 0;
    local_f8 = 0xffffffff;
    local_140 = 2;
    local_f4 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d0 = 0;
    local_c0 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    sub_1403da330(local_608, 1);
    sub_1403da330(local_608, 2);
    sub_1403da330(local_608, 3);
    sub_1403da330(local_608, 4);
    sub_1403da330(local_608, 5);
    sub_1403da330(local_608, 0);
    local_638 = (uint64_t)local_608;
    local_630 = a1;
    sub_1403c6a60(&local_638, 0);
    sub_1403c6a60(&local_638, 1);
    sub_1403c6a60(&local_638, 2);
    sub_1403c6a60(&local_638, 3);
    sub_1403c6a60(&local_638, 4);
    sub_1403c6a60(&local_638, 5);
    *(uint8_t *)local_150 = 1;
    if (*(uint32_u *)&local_158[4] == 0) {
        sub_1403c8790(local_608);
    }
    sub_1403dced0(sub_1403cf530());
    sub_1403d6e30(local_608);
    eh_vector_destructor_iterator(local_608, 200, 6, sub_1403c6130);
    return;
}
