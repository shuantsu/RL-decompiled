/* class_141b8e7e0::vf134 @ 0x1404eb3a0
 * name: class_141b8e7e0::vf134 (vtable); C name class_141b8e7e0__vf134
 * 91 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eb3b8 sub_1404d9b00
 *   0x1404eb3cd sub_1402ec510
 *   0x1404eb3df sub_14030d350
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 134, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 134 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 134 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf134(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404d9b00_0; /* likely: accessed elsewhere (types.h) */

struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_14030d350_0; /* likely: accessed elsewhere (types.h) */

// 0x1404eb3a0 class_141b8e7e0__vf134 (91 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf134(struct class_141b8e7e0 *this, struct s_1404d9b00_0 *a2)
{
    struct s_14030d350_0 *v1;
    bool v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    if ((uint32_t)sub_1404d9b00(a2, &shadow_2) != 0) {
        v1 = (struct s_14030d350_0 *)sub_1402ec510((void *)this + 2152, shadow_2);
        if (v1 != NULL) {
            v2 = (int32_t)sub_14030d350(v1, &shadow_1) > 0;
            return v2;
        }
    }
    return 0;
}
