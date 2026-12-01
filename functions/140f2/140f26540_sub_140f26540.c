/* sub_140f26540 @ 0x140f26540
 * 323 bytes, 9 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f26608 class_141b559f0::vf1
 *   0x140f2662f class_141b559f0::vf1
 *   0x140f26636 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b559f0 g_141b559f0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i64@rax sub_140f26540(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f26540_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26540_1) == 12, "");

struct s_140f26540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26540_0) == 52, "");

// 0x140f26540 sub_140f26540 (323 bytes)
// likely: the result (heuristic)
struct s_140f26540_1 *sub_140f26540(struct s_140f26540_0 *a1, struct s_140f26540_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_9c;
    uint64_t local_94;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint64_t local_3c;
    uint64_t local_34;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    if ((int32_t)a1->f0x30_32 > 1) {
        local_b0 = *(uint32_u *)&g_1422b5170;
        local_ac = 0;
        local_a8 = *(uint32_u *)&g_1422b5178;
        local_a4 = *(uint32_u *)&g_1424f20d8;
        local_9c = 0;
        local_94 = 0;
        local_7c = 0;
        local_88 = 1;
        local_84 = 1;
        local_80 = 1;
        local_74 = 0;
        local_6c = 0;
        local_64 = 0;
        local_5c = 0;
        local_54 = 1;
        local_4c = 0;
        local_44 = 0;
        local_3c = 0;
        local_34 = 0;
        local_28 = 0;
        local_20 = (uint64_t)&a1->f0x28_64;
        local_b8 = (uint64_t)&g_141b559f0;
        local_a0 = 1;
        local_8c = 0;
        class_141b559f0__vf1((struct class_141b559f0 *)&local_b8, &shadow_2, 1);
        v1 = *(uint64_u *)(local_b8 + 8);
        if (v1 != (uint64_t)class_141b559f0__vf1) {
            ((fn_t)v1)(&local_b8, &shadow_0, 1) /* likely */;
        } else {
            class_141b559f0__vf1((struct class_141b559f0 *)&local_b8, &shadow_0, 1);
        }
        v2 = (uint16_t)(shadow_2 << 8) | (uint32_t)shadow_0;
        if ((int32_t)a1->f0x30_32 >= (int32_t)(v2 + 2)) {
            a2->f0x0_64 = a1->f0x28_64 + 2;
            a2->f0x8_32 = v2;
        } else {
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0;
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    }
    return a2;
}
