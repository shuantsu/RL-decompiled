/* sub_140b2e950 @ 0x140b2e950
 * 202 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2e98b sub_140afaca0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 104, class_141be1bf8 slot 104, class_141be1f50 slot 104, class_141be22a8 slot 104, class_141d31118 slot 104, class_141d31470 slot 104, class_141d317c8 slot 104, class_141d31b20 slot 104, … (122 in all)
 * vtable slots:
 *   slot 104 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 104 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 104 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 104 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 104 of 0x141d31118 vtable_141d31118 [code]
 *   slot 104 of 0x141d31470 vtable_141d31470 [code]
 *   slot 104 of 0x141d317c8 vtable_141d317c8 [code]
 *   slot 104 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 104 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 104 of 0x141d321d8 vtable_141d321d8 [code]
 *   slot 104 of 0x141d32538 vtable_141d32538 [code]
 *   slot 104 of 0x141d32890 vtable_141d32890 [code]
 *   slot 104 of 0x141d32be8 vtable_141d32be8 [code]
 *   slot 104 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 104 of 0x141d33298 vtable_141d33298 [code]
 *   slot 104 of 0x141d335f0 vtable_141d335f0 [code]
 * interface:
 *   signature: i32@rax sub_140b2e950(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {r11, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d368a8::vf94 at 0x140abbf97, through class_141d368a8::vf104
 * virtual caller (likely): class_141d36f68::vf94 at 0x140abbff7, through class_141d36f68::vf104
 * virtual caller (likely): class_141d368a8::vf83 at 0x140ac675a, through class_141d368a8::vf104
 * virtual caller (likely): class_141d36f68::vf83 at 0x140ac677a, through class_141d36f68::vf104
 * virtual caller (likely): class_141d3ae20::vf94 at 0x140ad8517, through class_141d3ae20::vf104
 * virtual caller (likely): class_141d3ae20::vf83 at 0x140adfb5a, through class_141d3ae20::vf104
 */
struct s_140b2e950_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e950_3) == 28, "");

struct s_140b2e950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140afaca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e950_1) == 24, "");

struct s_140afaca0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b2e950 sub_140b2e950 (202 bytes)
// likely: the result (heuristic)
int32_t sub_140b2e950(uint64_t a1, struct s_140b2e950_1 *a2, void *a3, struct s_140b2e950_3 *a4)
{
    struct s_140afaca0_0 *v1;
    float v2;
    int32_t v3, v4, v5;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == NULL) {
        return 0xffffffff;
    }
    *(uint32_u *)a3 = 0;
    if (a2 != NULL) {
        v1 = (struct s_140afaca0_0 *)a2->f0x10_64;
        if (v1 != NULL) {
            if ((a4->f0x8_8 & 1) != 0) {
                if ((uint32_t)sub_140afaca0(v1, a4->f0x0_64, &shadow_2) == 1) {
                    if ((a4->f0x8_8 & 2) == 0) {
                        v2 = as_f32(shadow_2);
                        *(uint32_u *)a3 = (int32_t)f32_to_i32_nearest(v2 + v2 + 0.5f) >> 1;
                        return 0;
                    }
                    v3 = a4->f0x18_32;
                    if (v3 < 1) {
                        return 0xffffffff;
                    }
                    v4 = f32_to_i32_trunc(as_f32(shadow_2));
                    v5 = v3 - 1;
                    *(uint32_u *)a3 = *(uint32_u *)(a4->f0x10_64 + ((int64_t)(v5 <= v4 ? v5 : v4) << 2));
                    return 0;
                }
            }
        }
    }
    if ((int32_t)a4->f0x18_32 >= 1) {
        *(uint32_u *)a3 = *(uint32_u *)a4->f0x10_64;
        return 0;
    }
    return 0xffffffff;
}
