/* class_141e2abc8::vf96 @ 0x140d7d190
 * name: class_141e2abc8::vf96 (vtable); C name class_141e2abc8__vf96
 * 340 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7d1d2 sub_140396550
 *   0x140d7d1ed sub_140c46910
 *   0x140d7d202 sub_140324820
 *   0x140d7d215 sub_140324820
 *   0x140d7d221 sub_14030ad50
 *   0x140d7d23f (indirect)
 *   0x140d7d253 sub_140d6fb30
 *   0x140d7d266 sub_140d6fe00
 *   0x140d7d282 sub_140d70a10
 *   0x140d7d292 sub_140c46910
 *   0x140d7d2a7 sub_140324820
 *   0x140d7d2ba sub_140324820
 *   0x140d7d2c6 sub_14030ad50
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e22230 u"Failed to retrieve an EOS auth ticket. The EOS SDK was not p..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e2abc8 (slot 96, introduced)
 * vtable slots:
 *   slot 96 of 0x141e2abc8 vtable_141e2abc8 [code]
 * interface:
 *   signature: i32@rax class_141e2abc8__vf96(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e2abc8::vf95 at 0x140d7da39, through class_141e2abc8::vf96
 */
struct s_140d7d190_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7d190_2) == 16, "");

struct s_140d7d190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7d190_1) == 64, "");

struct class_141e2abc8; /* likely: a class, its layout is in types.h; fields used here: f0x430_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d70a10_0; /* likely: accessed elsewhere (types.h) */

// 0x140d7d190 class_141e2abc8__vf96 (340 bytes)
// likely: the result (heuristic)
int32_t class_141e2abc8__vf96(struct class_141e2abc8 *this, struct s_140d7d190_1 *a2, struct s_140d7d190_2 *a3)
{
    void *v1;
    uint64_t v2, v3, v5, v6, v7, v8;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    if (this->f0x430_64 != 0) {
        if (a3->f0x8_64 != 0) {
            v1 = (void *)a3->f0x0_64;
            if (v1 != NULL) {
                if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
                    v2 = this->f0x430_64;
                    v3 = sub_140d6fb30(__noarg, a2);
                    if ((uint8_t)v3 != 255) {
                        v4 = (uint8_t)sub_140d6fe00(v2, (uint8_t)v3) == 2;
                    } else {
                        v4 = 0;
                    }
                    sub_140d70a10(this->f0x430_64, &local_28, a2);
                    sub_140c46910(v4, &local_28, a3);
                    local_20 = 0;
                    v5 = local_28;
                    if (v5 != 0) {
                        sub_140324820(v5) /* likely */;
                    }
                }
            }
        }
        a2->f0x38_64 = 0;
        v6 = a2->f0x30_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            a2->f0x30_64 = 0;
        }
        sub_14030ad50(a3);
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to retrieve an EOS auth ticket. The EOS SDK was not properly initialized.") /* likely */;
        local_28 = 0;
        local_20 = 0;
        sub_140c46910(0, &local_28, a3);
        local_20 = 0;
        v7 = local_28;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        a2->f0x38_64 = 0;
        v8 = a2->f0x30_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            a2->f0x30_64 = 0;
        }
        sub_14030ad50(a3);
    }
    return 1;
}
