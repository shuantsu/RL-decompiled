/* sub_140d8cee0 @ 0x140d8cee0
 * 673 bytes, 24 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8cf3a EOS_ProductUserId_ToString (import)
 *   0x140d8cf49 sub_140312940
 *   0x140d8cf58 sub_140d8bd80
 *   0x140d8cf74 sub_140324820
 *   0x140d8cf9a sub_14038f5c0
 *   0x140d8d023 (indirect)
 *   0x140d8d03f (indirect)
 *   0x140d8d055 sub_14038f5c0
 *   0x140d8d0b0 sub_140d898a0
 *   0x140d8d0c2 sub_140d87340
 *   0x140d8d0dd (indirect)
 *   0x140d8d0f8 (indirect)
 *   0x140d8d10e sub_140324820
 *   0x140d8d12a EOS_RTCAudioModeration_Destroy (import)
 *   0x140d8d140 sub_140324820
 *   0x140d8d15c (indirect)
 *   0x140d8d16a __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2f360 g_141e2f360 stored
 * interface:
 *   signature: void sub_140d8cee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8cee0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cee0_2) == 64, "");

struct s_140d8cee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cee0_0) == 200, "");

struct s_140d8cee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cee0_32) == 24, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2f360; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32 */

// 0x140d8cee0 sub_140d8cee0 (673 bytes)
// likely: that there is no result (heuristic)
void sub_140d8cee0(struct s_140d8cee0_0 *a1, uint64_t a2, struct s_140d8cee0_2 *a3)
{
    struct s_140d8cee0_32 *v1;
    struct class_141e2a168 *v2;
    void *v3, *v4, *v6, *v7, *v11;
    struct class_141e2f360 *v5;
    uint64_t v8, v9, v10;
    uint64_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint8_t local_110[56];
    uint64_t local_d8;
    uint8_t local_c8[56];
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68;

    local_150 = (uint64_t)a3;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    local_158 = 33;
    EOS_ProductUserId_ToString(a2, &local_88, &local_158) /* likely */;
    sub_140312940(&local_168, &local_88);
    v1 = (struct s_140d8cee0_32 *)sub_140d8bd80((void *)a1 + 96, &local_168);
    if (v1 != NULL) {
        local_148 = 1;
        local_140 = v1->f0x10_64;
        v2 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v2 != NULL) {
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            v2->f0x30_64 = 0;
            v2->f0x38_64 = 0;
            v2->vt = (void *)&g_141e2a168;
            v2->f0x40_64 = 0;
        }
        local_138 = (uint64_t)a1;
        local_130 = a2;
        local_128 = (uint64_t)v1;
        local_120 = local_168;
        local_168 = 0;
        *(uint32_u *)local_118 = *(uint32_u *)local_160;
        *(uint32_u *)&local_118[4] = *(uint32_u *)&local_160[4];
        *(uint64_u *)local_160 = 0;
        local_d8 = 0;
        v3 = (void *)a3->f0x38_64;
        if (v3 != NULL) {
            if (v3 != a3) {
                local_d8 = (uint64_t)v3;
                a3->f0x38_64 = 0;
            } else {
                local_d8 = VCALL(v3, 1)(v3, local_110) /* likely */;
                v4 = (void *)a3->f0x38_64;
                if (v4 != NULL) {
                    VCALL(v4, 4)(v4, (v4 == a3) ^ 1) /* likely */;
                    a3->f0x38_64 = 0;
                }
            }
        }
        local_90 = 0;
        v5 = (struct class_141e2f360 *)sub_14038f5c0(112) /* likely */;
        v5->vt = (void *)&g_141e2f360;
        v5->f0x8_64 = local_138;
        v5->f0x10_64 = local_130;
        v5->f0x18_64 = local_128;
        v5->f0x20_64 = 0;
        v5->f0x20_64 = local_120;
        local_120 = 0;
        v5->f0x28_32 = *(uint32_u *)local_118;
        v5->f0x2c_32 = *(uint32_u *)&local_118[4];
        *(uint64_u *)local_118 = 0;
        sub_140d898a0((void *)v5 + 48, local_110);
        local_90 = (uint64_t)v5;
        sub_140d87340(local_c8, (void *)v2 + 8);
        v6 = (void *)local_90;
        if (v6 != NULL) {
            VCALL(v6, 4)(v6, (void *)v6 != local_c8) /* likely */;
        }
        v7 = (void *)local_d8;
        if (v7 != NULL) {
            VCALL(v7, 4)(v7, (void *)v7 != local_110) /* likely */;
            local_d8 = 0;
        }
        *(uint64_u *)local_118 = 0;
        v8 = local_120;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        EOS_RTCAudioModeration_Destroy(a1->f0xc0_64, &local_148, v2, sub_140d68e10) /* likely */;
        *(uint64_u *)local_160 = 0;
        v9 = local_168;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_168 = 0;
        }
    } else {
        *(uint64_u *)local_160 = 0;
        v10 = local_168;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_168 = 0;
        }
    }
    v11 = (void *)a3->f0x38_64;
    if (v11 != NULL) {
        VCALL(v11, 4)(v11, v11 != a3) /* likely */;
        a3->f0x38_64 = 0;
    }
    return;
}
