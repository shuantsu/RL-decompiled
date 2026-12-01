/* sub_1403f04c0 @ 0x1403f04c0
 * 272 bytes, 4 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f0592 sub_1403f01a0
 *   0x1403f05aa sub_1403f01a0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8c588 g_141a8c588 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_1403f04c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f04c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f04c0_1) == 276, "");

// 0x1403f04c0 sub_1403f04c0 (272 bytes)
// likely: that there is no result (heuristic)
void sub_1403f04c0(uint64_t a1, struct s_1403f04c0_1 *a2, uint64_t a3, uint32_t a4)
{
    int32_t v1, v2;
    int64_t v3;
    uint64_t v4;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_6c;
    uint64_t local_64;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint64_t local_3c;
    uint64_t local_34;
    uint64_t local_2c;
    uint64_t local_24;
    uint32_t local_18;
    uint64_t local_10;

    local_a0 = *(uint32_u *)&g_1422b5170;
    local_9c = 0;
    local_98 = *(uint32_u *)&g_1422b5178;
    local_94 = *(uint32_u *)&g_1424f20d8;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_6c = 0;
    local_78 = 1;
    local_74 = 1;
    local_70 = 1;
    local_64 = 0;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 1;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    local_18 = 0;
    local_10 = a3;
    local_a8 = (uint64_t)&g_141a8c588;
    local_8c = 1;
    local_7c = 1;
    local_58 = a4;
    v1 = a2->f0x110_32;
    v2 = (v1 - (v1 >> 31)) >> 1;
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = v3 << 3;
            sub_1403f01a0(a2, &local_a8, *(uint32_u *)(a2->f0x108_64 + v4));
            sub_1403f01a0(a2, &local_a8, *(uint32_u *)(a2->f0x108_64 + v4 + 4));
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    return;
}
