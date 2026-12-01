/* sub_1404c0070 @ 0x1404c0070
 * 384 bytes, 19 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2a40
 * calls:
 *   0x1404c00a7 (indirect)
 *   0x1404c00d7 sub_1404aa070
 *   0x1404c010f sub_1402d86e0
 *   0x1404c0148 (indirect)
 *   0x1404c015a sub_1402d86e0
 *   0x1404c0181 sub_140324c10
 *   0x1404c01a0 sub_1402dae00
 *   0x1404c01af sub_140324820
 *   0x1404c01c5 sub_140324820
 *   0x1404c01d2 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1404c0070(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_1404c0070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0070_32) == 28, "");

struct s_1404c0070_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0070_33) == 24, "");

// 0x1404c0070 sub_1404c0070 (384 bytes)
// likely: that there is no result (heuristic)
void sub_1404c0070(struct class_141b8be28 *a1)
{
    void *v1;
    uint64_t v2, v5, v6, v7;
    int32_t v3;
    struct s_1404c0070_33 *v4;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[16];
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;

    v1 = (void *)a1->f0x88_64;
    v2 = VCALL(v1, 43)(v1) /* likely */;
    if (v2 == 0) {
        return;
    }
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    local_20 = 0;
    sub_1404aa070(&local_50, v2 + 720);
    local_78 = (uint64_t)&local_50;
    local_70 = 0;
    local_6c = 1;
    local_68 = (uint64_t)local_40;
    local_60 = 0xffffffff;
    local_5c = 0;
    local_58 = 0;
    if (*(uint32_u *)local_28 == 0) {
        v3 = 0;
    } else {
        sub_1402d86e0(&local_70);
        v3 = local_5c;
    }
    for (;;) {
        if (v3 < 0) break;
        if (v3 >= *(int32_u *)(local_68 + 24)) break;
        v4 = *(ptr_u *)(*(uint64_u *)local_78 + ((int64_t)v3 << 3));
        if ((v4->f0x10_64 & 0x200000000) == 0) {
            VCALL(v4, 92)(v4, a1) /* likely */;
        }
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v3 = local_5c;
    }
    *(uint32_u *)local_48 = 0;
    if (*(uint32_u *)&local_48[4] != 0) {
        *(uint32_u *)&local_48[4] = 0;
        v5 = local_50;
        if (v5 != 0) {
            local_50 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    local_20 = 0;
    *(uint32_u *)local_28 = 0;
    if (*(uint32_u *)&local_28[4] != 0) {
        *(uint32_u *)&local_28[4] = 0;
        sub_1402dae00(local_40, 0);
    }
    v6 = local_30;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_30 = 0;
    }
    *(uint64_u *)local_48 = 0;
    v7 = local_50;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
