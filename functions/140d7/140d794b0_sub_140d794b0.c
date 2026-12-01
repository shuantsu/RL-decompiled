/* sub_140d794b0 @ 0x140d794b0
 * 687 bytes, 28 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d794e8 sub_140d6fa30
 *   0x140d79506 (indirect)
 *   0x140d79520 (indirect)
 *   0x140d7953b sub_1402ec510
 *   0x140d79561 sub_140d6f8c0
 *   0x140d79573 sub_14038f5c0
 *   0x140d795dc (indirect)
 *   0x140d795eb sub_14038f5c0
 *   0x140d79634 (indirect)
 *   0x140d79651 (indirect)
 *   0x140d7966a sub_140d87340
 *   0x140d79685 (indirect)
 *   0x140d7969f (indirect)
 *   0x140d796d8 sub_140d7db30
 *   0x140d79708 EOS_Connect_QueryProductUserIdMappings (import)
 *   0x140d79712 sub_140324820
 *   0x140d7972a (indirect)
 *   0x140d79738 __security_check_cookie
 *   0x140d79758 void std::_Xbad_function_call(void) (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2dec8 g_141e2dec8 stored
 * interface:
 *   signature: void sub_140d794b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d794b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d794b0_2) == 64, "");

struct s_140d794b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d794b0_0) == 188, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2dec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x58_64 */

// 0x140d794b0 sub_140d794b0 (687 bytes)
// likely: that there is no result (heuristic)
void sub_140d794b0(struct s_140d794b0_0 *a1, uint64_t a2, struct s_140d794b0_2 *a3)
{
    uint64_t v1, v2, v3;
    struct class_141e2a168 *v4;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14;
    struct class_141e2dec8 *v6;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[56];
    uint64_t local_98;
    uint8_t local_88[56];
    uint64_t local_50;

    local_f8 = (uint64_t)a3;
    v1 = sub_140d6fa30(__noarg, a2);
    if (v1 == 0) {
        v2 = sub_1402ec510(a1->f0xb0_64 + 264, a2);
        if (v2 == 0) {
            v3 = sub_140d6f8c0(a1, a1->f0xb8_32);
            local_138 = v3;
            v4 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
            if (v4 != NULL) {
                v4->f0x8_64 = 0;
                v4->f0x10_64 = 0;
                v4->f0x18_64 = 0;
                v4->f0x20_64 = 0;
                v4->f0x28_64 = 0;
                v4->f0x30_64 = 0;
                v4->f0x38_64 = 0;
                v4->vt = (void *)&g_141e2a168;
                v4->f0x40_64 = 0;
            }
            local_e8 = (uint64_t)a1;
            local_e0 = v3;
            local_d8 = a2;
            local_128 = (uint64_t)local_d0;
            local_98 = 0;
            v5 = (void *)a3->f0x38_64;
            if (v5 != NULL) {
                local_98 = VCALL(v5, 0)(v5, local_d0) /* likely */;
            }
            local_50 = 0;
            v6 = (struct class_141e2dec8 *)sub_14038f5c0(96) /* likely */;
            v6->vt = (void *)&g_141e2dec8;
            v6->f0x8_64 = local_e8;
            v6->f0x10_64 = local_e0;
            v6->f0x18_64 = local_d8;
            v6->f0x58_64 = 0;
            v7 = (void *)local_98;
            if (v7 != NULL) {
                if ((void *)v7 != local_d0) {
                    v6->f0x58_64 = (uint64_t)v7;
                    local_98 = 0;
                } else {
                    v6->f0x58_64 = VCALL(v7, 1)(v7, (void *)v6 + 32) /* likely */;
                    v8 = (void *)local_98;
                    if (v8 != NULL) {
                        VCALL(v8, 4)(v8, (void *)v8 != local_d0) /* likely */;
                        local_98 = 0;
                    }
                }
            }
            local_50 = (uint64_t)v6;
            sub_140d87340(local_88, (void *)v4 + 8);
            v9 = (void *)local_50;
            if (v9 != NULL) {
                VCALL(v9, 4)(v9, (void *)v9 != local_88) /* likely */;
            }
            v10 = (void *)local_98;
            if (v10 != NULL) {
                VCALL(v10, 4)(v10, (void *)v10 != local_d0) /* likely */;
            }
            local_120 = 1;
            local_110 = 0;
            local_fc = 0;
            local_118 = local_138;
            local_138 = 0;
            local_130 = 1;
            sub_140d7db30(&local_138, 1, 0);
            v11 = (void *)local_138;
            *(uint64_u *)v11 = a2;
            local_108 = (uint64_t)v11;
            local_100 = local_130;
            EOS_Connect_QueryProductUserIdMappings(a1->f0x80_64, &local_120, v4, sub_140d68e10) /* likely */;
            sub_140324820(v11) /* likely */;
            v12 = (void *)a3->f0x38_64;
            if (v12 == NULL) {
                return;
            }
            VCALL(v12, 4)(v12, v12 != a3) /* likely */;
            a3->f0x38_64 = 0;
            return;
        }
        v13 = (void *)a3->f0x38_64;
        if (v13 == NULL) {
            std__Xbad_function_call(v13) /* likely */;
            __trap("bp");
        }
    } else {
        v13 = (void *)a3->f0x38_64;
        if (v13 == NULL) {
            std__Xbad_function_call(v13) /* likely */;
            __trap("bp");
        }
        v2 = v1 + 48;
    }
    VCALL(v13, 2)(v13, v2) /* likely */;
    v14 = (void *)a3->f0x38_64;
    if (v14 == NULL) {
        return;
    }
    VCALL(v14, 4)(v14, v14 != a3) /* likely */;
    a3->f0x38_64 = 0;
    return;
}
