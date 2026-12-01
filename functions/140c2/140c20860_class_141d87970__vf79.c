/* class_141d87970::vf79 @ 0x140c20860
 * name: class_141d87970::vf79 (vtable); C name class_141d87970__vf79
 * 382 bytes, 19 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c208d1 _wcsicmp (import)
 *   0x140c20909 sub_140c47610
 *   0x140c2091b sub_1403ec2b0
 *   0x140c209b5 sub_14038f7b0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8c588 g_141a8c588 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141d87970 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141d87970 vtable_141d87970 [code]
 * interface:
 *   signature: i32@rax class_141d87970__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ec2b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c20860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20860_1) == 12, "");

struct class_141d87970; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x130_32 */

// 0x140c20860 class_141d87970__vf79 (382 bytes)
// likely: the result (heuristic)
int32_t class_141d87970__vf79(struct class_141d87970 *this, struct s_140c20860_1 *a2, struct s_1403ec2b0_0 *a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    int32_t v3, v8;
    void *v7;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_38;
    uint64_t local_30;

    if ((int32_t)this->f0x130_32 < 1) {
        v1 = 0;
        return v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = this->f0x128_64 + v2;
        if (v4 == 0) goto continue_b10;
        if (a2->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a2->f0x0_64;
        }
        if (*(uint32_u *)(v4 + 8) == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = *(uint64_u *)v4;
        }
        if ((uint32_t)_wcsicmp(v6, v5) /* likely */ != 0) goto continue_b10;
        v7 = (void *)(v4 + 24);
        if (*(int32_u *)(v4 + 32) < 1) {
            local_c0 = *(uint32_u *)&g_1422b5170;
            local_bc = 0;
            local_b8 = *(uint32_u *)&g_1422b5178;
            local_b4 = *(uint32_u *)&g_1424f20d8;
            local_b0 = 0;
            local_a8 = 0;
            local_a0 = 0;
            local_8c = 0;
            local_98 = 1;
            local_94 = 1;
            local_90 = 1;
            local_84 = 0;
            local_7c = 0;
            local_74 = 0;
            local_6c = 0;
            local_64 = 1;
            local_5c = 0;
            local_54 = 0;
            local_4c = 0;
            local_44 = 0;
            local_38 = 0;
            local_30 = (uint64_t)a3;
            local_c8 = (uint64_t)&g_141a8c588;
            local_ac = 1;
            sub_14038f7b0(&local_c8, v4 + 40);
            v1 = 0;
            return v1;
        }
        if (*(uint8_t *)(v4 + 64) != 1) {
            sub_1403ec2b0(a3, v7);
            return 1;
        }
        v1 = (uint32_t)sub_140c47610(this, 1, v7, a3) != 0;
        return v1;
    continue_b10:
        v8 = v3 + 1;
        v2 = v2 + 72;
        v3 = v8;
    } while (v3 < (int32_t)this->f0x130_32);
    v1 = 0;
    return v1;
}
