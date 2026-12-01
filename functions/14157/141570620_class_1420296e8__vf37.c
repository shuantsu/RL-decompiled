/* class_1420296e8::vf37 @ 0x141570620
 * name: class_1420296e8::vf37 (vtable); C name class_1420296e8__vf37
 * 149 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141570645 sub_141641ca0
 *   0x14157066a sub_141560ca0
 *   0x1415706a0 sub_1415663b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029fe0 g_142029fe0 stored
 * class: class_1420296e8 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf37(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415663b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141560ca0_0; /* likely: accessed elsewhere (types.h) */

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

struct s_141560ca0_1; /* likely: accessed elsewhere (types.h) */

// 0x141570620 class_1420296e8__vf37 (149 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf37(struct class_1420296e8 *this, struct s_141560ca0_0 *a2, struct s_1415663b0_1 *a3)
{
    uint64_t v1;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)sub_141641ca0(shadow_3, a3, &local_28) == 0) {
        local_18 = (uint64_t)this;
        local_20 = (uint64_t)&g_142029fe0;
        local_10 = (uint64_t)a2;
        sub_1415663b0(this, a3, &local_20);
    } else {
        v1 = local_28;
        if (v1 <= this->f0x90_64) {
            sub_141560ca0(a2, *(uint64_u *)(this->f0x88_64 + (v1 << 3)));
            return;
        }
    }
    return;
}
