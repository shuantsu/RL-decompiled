/* sub_140edbff0 @ 0x140edbff0
 * 447 bytes, 17 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edc0c8 class_141b559f0::vf1
 *   0x140edc0e8 class_141b559f0::vf1
 *   0x140edc0ef (indirect)
 *   0x140edc125 sub_140f26540
 *   0x140edc149 memmove (import)
 *   0x140edc15d sub_1402d7bd0
 *   0x140edc17f sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b559f0 g_141b559f0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x142515678 g_142515678 read 8
 * interface:
 *   signature: void sub_140edbff0()  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edbff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edbff0_32) == 52, "");

struct s_140edbff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edbff0_33) == 56, "");

// 0x140edbff0 sub_140edbff0 (447 bytes)
// likely: that there is no result (heuristic)
void sub_140edbff0(void)
{
    struct s_140edbff0_32 *v1;
    uint64_t v2, v5, v8, v10;
    uint32_t v3, v7;
    struct s_140edbff0_33 *v4;
    int32_t v6, v9;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_bc;
    uint64_t local_b4;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_9c;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_142515678;
    if (v1 == NULL) {
        return;
    }
    do {
        if ((int32_t)v1->f0x30_32 < 2) break;
        local_d0 = *(uint32_u *)&g_1422b5170;
        local_cc = 0;
        local_c8 = *(uint32_u *)&g_1422b5178;
        local_c4 = *(uint32_u *)&g_1424f20d8;
        local_bc = 0;
        local_b4 = 0;
        local_9c = 0;
        local_a8 = 1;
        local_a4 = 1;
        local_a0 = 1;
        local_94 = 0;
        local_8c = 0;
        local_84 = 0;
        local_7c = 0;
        local_74 = 1;
        local_6c = 0;
        local_64 = 0;
        local_5c = 0;
        local_54 = 0;
        local_48 = 0;
        local_40 = (uint64_t)v1 + 40;
        local_d8 = (uint64_t)&g_141b559f0;
        local_c0 = 1;
        local_ac = 0;
        class_141b559f0__vf1((struct class_141b559f0 *)&local_d8, &shadow_1, 1);
        v2 = *(uint64_u *)(local_d8 + 8);
        if (v2 != (uint64_t)class_141b559f0__vf1) {
            ((fn_t)v2)(&local_d8, &shadow_0, 1) /* likely */;
        } else {
            class_141b559f0__vf1((struct class_141b559f0 *)&local_d8, &shadow_0, 1);
        }
        v3 = (uint16_t)(shadow_1 << 8) | (uint32_t)shadow_0;
        if ((int32_t)v1->f0x30_32 < (int32_t)(v3 + 2) || v3 == 0) break;
        v4 = *(ptr_u *)&g_142515678;
        sub_140f26540(v4, local_38);
        v5 = local_30;
        if ((int32_t)v5 < 1) goto continue_b15;
        v6 = v5 + 2;
        v7 = v4->f0x30_32;
        if (v7 != (uint32_t)v6) {
            v8 = v4->f0x28_64;
            memmove(v8, v6 + v8, (int64_t)(int32_t)(v7 - v6)) /* likely */;
        }
        v4->f0x30_32 = v4->f0x30_32 - v6;
        v9 = (uint32_t)sub_1402d7bd0(v4->f0x30_32, v4->f0x34_32, 1);
        if ((uint32_t)v9 == v4->f0x34_32) goto continue_b15;
        v4->f0x34_32 = v9;
        v10 = v4->f0x28_64;
        if (v10 != 0 || v9 >= 1) {
            v4->f0x28_64 = sub_140324c10(v10, (uint32_t)v9, 8) /* likely */;
        }
    continue_b15:
        v1 = *(ptr_u *)&g_142515678;
    } while (v1 != NULL);
    return;
}
