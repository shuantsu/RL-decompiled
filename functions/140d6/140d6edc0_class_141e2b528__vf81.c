/* class_141e2b528::vf81 @ 0x140d6edc0
 * name: class_141e2b528::vf81 (vtable); C name class_141e2b528__vf81
 * 446 bytes, 26 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6ee54 sub_140324c10
 *   0x140d6ee73 memcpy (import)
 *   0x140d6eea1 sub_140324c10
 *   0x140d6eec0 memcpy (import)
 *   0x140d6eedb EOS_ContinuanceToken_ToString (import)
 *   0x140d6ef0c __chkstk
 *   0x140d6ef23 EOS_ContinuanceToken_ToString (import)
 *   0x140d6ef2f sub_140312940
 *   0x140d6ef46 sub_140324820
 *   0x140d6ef5f __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250f580 g_14250f580 read|addr|indexed 8
 *   0x14250f588 g_14250f588 read|addr|indexed 8
 *   0x14250f590 g_14250f590 read|addr|indexed 4
 * class: class_141e2b528 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141e2b528 vtable_141e2b528 [code]
 * interface:
 *   signature: i64@rax class_141e2b528__vf81(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6edc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6edc0_1) == 16, "");

// 0x140d6edc0 class_141e2b528__vf81 (446 bytes)
// likely: the result (heuristic)
struct s_140d6edc0_1 *class_141e2b528__vf81(uint64_t a1, struct s_140d6edc0_1 *a2, uint8_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v2, v7, v8, v10, v12, v13, v14, v15;
    uint32_t v3, v5, v11;
    int32_t v4, v16;
    bool v6, v9;
    uint8_t local_68[32];
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    if (a3 <= 3) {
        v1 = (uint64_t)a3 * 56;
        v2 = v1 + (uint64_t)g_14250f590;
        v3 = *(uint32_u *)v2;
        if ((v3 == 0 ? 0 : v3 - 1) != 0 || *(uint64_u *)(g_14250f580 + v1) != 0) {
            v4 = *(uint32_u *)v2;
            local_40 = 0;
            local_38 = v4;
            local_34 = v4;
            v5 = v4 << 1;
            v6 = v4 < 1;
            if (v6) {
                v7 = 0;
                v8 = 0;
            } else {
                v7 = sub_140324c10(0, v5, 8) /* likely */;
                local_40 = v7;
                v8 = v7;
            }
            v9 = v4 == 0;
            if (!v9) {
                memcpy(v7, *(uint64_u *)(g_14250f588 + v1), (int64_t)v4 << 1) /* likely */;
            }
            if (v9 || v4 == 1) {
                v10 = *(uint64_u *)(g_14250f580 + v1);
                if (v10 == 0) {
                    a2->f0x0_64 = 0;
                    a2->f0x8_64 = 0;
                } else {
                    EOS_ContinuanceToken_ToString(v10, 0, &local_48) /* likely */;
                    v11 = local_48;
                    if (v11 == -1) {
                        v12 = 0;
                    } else {
                        v13 = (uint64_t)(int32_t)(v11 + 8) & 0xfffffffffffffff8;
                        v14 = v13 + 15;
                        if (v14 <= v13) {
                            v14 = 0xffffffffffffff0;
                        }
                        __chkstk();
                        v12 = (uint64_t)local_68 - (v14 & 0xfffffffffffffff0) + 32;
                    }
                    EOS_ContinuanceToken_ToString(v10, v12, &local_48) /* likely */;
                    sub_140312940(a2, v12);
                }
            } else {
                a2->f0x0_64 = 0;
                a2->f0x8_32 = v4;
                a2->f0xc_32 = v4;
                if (v6) {
                    v15 = 0;
                } else {
                    v15 = sub_140324c10(0, v5, 8) /* likely */;
                    a2->f0x0_64 = v15;
                }
                v16 = a2->f0x8_32;
                if (v16 != 0) {
                    memcpy(v15, v8, (int64_t)v16 << 1) /* likely */;
                }
            }
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
