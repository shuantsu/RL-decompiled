/* sub_14084dff0 @ 0x14084dff0
 * 445 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084e064 sub_1402d86e0
 *   0x14084e0c0 class_141cac030::class_141cac030
 *   0x14084e0d2 sub_140324820
 *   0x14084e0df sub_1402d3ad0
 *   0x14084e0f3 sub_1402d86e0
 *   0x14084e17b sub_14030ce40
 *   0x14084e18b __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14084dff0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084dff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084dff0_0) == 44, "");

struct s_14084dff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084dff0_32) == 28, "");

struct s_14084dff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084dff0_33) == 76, "");

// 0x14084dff0 sub_14084dff0 (445 bytes)
// likely: that there is no result (heuristic)
void sub_14084dff0(struct s_14084dff0_0 *a1, uint32_t a2)
{
    int32_t v1, v5, v7;
    uint64_t v2;
    struct s_14084dff0_33 *v3;
    uint32_t v4, v6;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_13c[8];
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[168];
    uint8_t local_70[64];
    uint64_t local_30;
    uint32_t local_28;

    local_158 = (uint64_t)a1;
    local_150 = 0;
    local_14c = 1;
    local_148 = (uint64_t)a1 + 16;
    local_140 = 0xffffffff;
    *(uint64_u *)local_13c = 0;
    if (a1->f0x28_32 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_150);
        v1 = *(uint32_u *)local_13c;
    }
    local_130 = (uint64_t)a1;
    local_128 = (uint64_t)a1;
    *(uint64_u *)local_120 = 0;
    for (;;) {
        if (v1 < 0) break;
        if (v1 >= *(int32_u *)(local_148 + 24)) break;
        class_141cac030__ctor((struct class_141cac030 *)local_118, *(uint64_u *)(*(uint64_u *)local_158 + (int64_t)v1 * 24 + 8), a1, a2, 1, 1, 0, 0);
        local_28 = 0;
        v2 = local_30;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
            local_30 = 0;
        }
        sub_1402d3ad0(local_70);
        local_140 = local_140 & ~local_14c;
        sub_1402d86e0(&local_150);
        v1 = *(uint32_u *)local_13c;
    }
    if (*(uint32_u *)local_120 == 0 || *(uint32_u *)&local_120[4] == 0) {
        return;
    }
    v3 = (struct s_14084dff0_33 *)local_128;
    v4 = v3->f0x8_32 - v3->f0x34_32;
    if (v4 < 4) {
        v5 = 1;
    } else {
        v6 = v4 >> 1;
        v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v4 < 1) {
        return;
    }
    v7 = v3->f0x48_32;
    if (v7 != 0) {
        if (v7 >= v5 && v7 <= v5) {
            return;
        }
    }
    v3->f0x48_32 = v5;
    sub_14030ce40(v3);
    return;
}
