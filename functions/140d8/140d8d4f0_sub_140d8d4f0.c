/* sub_140d8d4f0 @ 0x140d8d4f0
 * 820 bytes, 26 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8d54f EOS_ProductUserId_ToString (import)
 *   0x140d8d55e sub_140312940
 *   0x140d8d56c sub_140d8bd80
 *   0x140d8d583 sub_140324820
 *   0x140d8d5b8 sub_140324c10
 *   0x140d8d647 sub_140324c10
 *   0x140d8d666 memcpy (import)
 *   0x140d8d694 (indirect)
 *   0x140d8d6a7 sub_140324820
 *   0x140d8d6b5 sub_140324820
 *   0x140d8d6c5 sub_14038f5c0
 *   0x140d8d725 (indirect)
 *   0x140d8d738 sub_14038f5c0
 *   0x140d8d75c sub_140d898a0
 *   0x140d8d775 sub_140d87340
 *   0x140d8d790 (indirect)
 *   0x140d8d7ab (indirect)
 *   0x140d8d7d6 EOS_RTCAudioModeration_Suspend (import)
 *   0x140d8d7ef (indirect)
 *   0x140d8d7fd __security_check_cookie
 *   0x140d8d81d void std::_Xbad_function_call(void) (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2f330 g_141e2f330 stored
 * interface:
 *   signature: void sub_140d8d4f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8d4f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8d4f0_2) == 64, "");

struct s_140d8d4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8d4f0_0) == 200, "");

struct s_140d8d4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8d4f0_32) == 24, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2f330; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x50_64 */

// 0x140d8d4f0 sub_140d8d4f0 (820 bytes)
// likely: that there is no result (heuristic)
void sub_140d8d4f0(struct s_140d8d4f0_0 *a1, uint64_t a2, struct s_140d8d4f0_2 *a3)
{
    struct s_140d8d4f0_32 *v1;
    uint64_t v2, v9, v12;
    struct class_141e2a168 *v3;
    void *v4, *v6, *v7, *v8, *v11, *v13;
    struct class_141e2f330 *v5;
    int32_t v10;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint8_t local_f0[56];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[56];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48;

    local_118 = (uint64_t)a3;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    *(uint32_u *)local_138 = 33;
    EOS_ProductUserId_ToString(a2, &local_68, local_138) /* likely */;
    sub_140312940(&local_148, &local_68);
    v1 = (struct s_140d8d4f0_32 *)sub_140d8bd80((void *)a1 + 96, &local_148);
    *(uint64_u *)local_140 = 0;
    v2 = local_148;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_148 = 0;
    }
    if (v1 != NULL) {
        v3 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v3 != NULL) {
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_64 = 0;
            v3->f0x28_64 = 0;
            v3->f0x30_64 = 0;
            v3->f0x38_64 = 0;
            v3->vt = (void *)&g_141e2a168;
            v3->f0x40_64 = 0;
        }
        local_f8 = (uint64_t)v1;
        local_130 = (uint64_t)local_f0;
        local_b8 = 0;
        v4 = (void *)a3->f0x38_64;
        if (v4 != NULL) {
            local_b8 = VCALL(v4, 0)(v4, local_f0) /* likely */;
        }
        local_b0 = a2;
        local_70 = 0;
        v5 = (struct class_141e2f330 *)sub_14038f5c0(88) /* likely */;
        v5->vt = (void *)&g_141e2f330;
        v5->f0x8_64 = local_f8;
        sub_140d898a0((void *)v5 + 16, local_f0);
        v5->f0x50_64 = local_b0;
        local_70 = (uint64_t)v5;
        sub_140d87340(local_a8, (void *)v3 + 8);
        v6 = (void *)local_70;
        if (v6 != NULL) {
            VCALL(v6, 4)(v6, (void *)v6 != local_a8) /* likely */;
        }
        v7 = (void *)local_b8;
        if (v7 != NULL) {
            VCALL(v7, 4)(v7, (void *)v7 != local_f0) /* likely */;
        }
        local_110 = 1;
        local_108 = v1->f0x10_64;
        EOS_RTCAudioModeration_Suspend(a1->f0xc0_64, &local_110, v3, sub_140d68e10) /* likely */;
    } else {
        local_128 = 0;
        local_120 = 56;
        local_11c = 56;
        v8 = (void *)sub_140324c10(0, 112, 8) /* likely */;
        local_128 = (uint64_t)v8;
        *(uint64_u *)v8 = 0x70007300750053;
        *(uint64_u *)(v8 + 8) = 0x520064006e0065;
        *(uint64_u *)(v8 + 16) = 0x72006f00630065;
        *(uint64_u *)(v8 + 24) = 0x67006e00690064;
        *(uint64_u *)(v8 + 32) = 0x6100460020003a;
        *(uint64_u *)(v8 + 40) = 0x640065006c0069;
        *(uint64_u *)(v8 + 48) = 0x20006f00740020;
        *(uint64_u *)(v8 + 56) = 0x64006e00690066;
        *(uint64_u *)(v8 + 64) = 0x63006500720020;
        *(uint64_u *)(v8 + 72) = 0x2000640072006f;
        *(uint64_u *)(v8 + 80) = 0x61007400610064;
        *(uint64_u *)(v8 + 88) = 0x20006f00740020;
        *(uint64_u *)(v8 + 96) = 0x70007300750073;
        *(uint64_u *)(v8 + 104) = 0x64006e0065;
        if (a3->f0x38_64 != (uint64_t)v1) {
            *(ptr_u *)local_138 = &local_148;
            local_148 = 0;
            *(uint32_u *)local_140 = 56;
            *(uint32_u *)&local_140[4] = 56;
            v9 = sub_140324c10(0, 112, 8) /* likely */;
            local_148 = v9;
            v10 = *(uint32_u *)local_140;
            if (v10 != 0) {
                memcpy(v9, v8, (int64_t)v10 << 1) /* likely */;
            }
            local_130 = (uint64_t)&local_148;
            *(uint64_u *)local_138 = a2;
            v11 = (void *)a3->f0x38_64;
            if (v11 == NULL) {
                std__Xbad_function_call(v11) /* likely */;
                __trap("bp");
            }
            VCALL(v11, 2)(v11, &local_148, local_138) /* likely */;
            *(uint64_u *)local_140 = 0;
            v12 = local_148;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
        }
        if (v8 != NULL) {
            sub_140324820(v8) /* likely */;
        }
    }
    v13 = (void *)a3->f0x38_64;
    if (v13 != NULL) {
        VCALL(v13, 4)(v13, v13 != a3) /* likely */;
        a3->f0x38_64 = 0;
    }
    return;
}
