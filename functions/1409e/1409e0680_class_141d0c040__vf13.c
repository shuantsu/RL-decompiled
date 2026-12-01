/* class_141d0c040::vf13 @ 0x1409e0680
 * name: class_141d0c040::vf13 (vtable); C name class_141d0c040__vf13
 * 246 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e069d sub_1403b6a50
 *   0x1409e06e3 sub_1402d86e0
 *   0x1409e0725 (indirect)
 *   0x1409e0734 sub_1402d86e0
 *   0x1409e075a sub_1402e9ed0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d0c040 (slot 13, overrides sub_1403b6a50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141d0c040 vtable_141d0c040 [code]
 *   slot 13 of 0x141d0c2e0 vtable_141d0c2e0 [code]
 * interface:
 *   signature: i64@rax class_141d0c040__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e0680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0680_1) == 48, "");

struct class_141d0c040; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32 */

struct s_1409e0680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0680_32) == 28, "");

struct s_1409e0680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0680_33) == 56, "");

// 0x1409e0680 class_141d0c040__vf13 (246 bytes)
// likely: the result (heuristic)
uint64_t class_141d0c040__vf13(struct class_141d0c040 *this, struct s_1409e0680_1 *a2)
{
    uint64_t v1;
    void *v2;
    int32_t v3;
    struct s_1409e0680_33 *v4;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = sub_1403b6a50(this, a2);
    if (a2->f0x2c_32 != 0) {
        return v1;
    }
    v2 = (void *)this + 184;
    local_48 = (uint64_t)v2;
    local_40 = 0;
    local_3c = 1;
    v1 = (uint64_t)this + 200;
    local_38 = v1;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0xe0_32 == 0) {
        v3 = 0;
    } else {
        v1 = sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    local_20 = (uint64_t)v2;
    local_18 = (uint64_t)v2;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v3 < 0) break;
        v1 = local_38;
        if (v3 >= *(int32_u *)(v1 + 24)) break;
        shadow_1 = *(uint64_u *)(*(uint64_u *)local_48 + (int64_t)v3 * 24 + 8);
        VCALL(a2, 7)(a2, &shadow_1) /* likely */;
        local_30 = local_30 & ~local_3c;
        v1 = sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v4 = (struct s_1409e0680_33 *)local_18;
        v1 = sub_1402e9ed0(v4, v4->f0x8_32 - v4->f0x34_32, 1);
    }
    return v1;
}
