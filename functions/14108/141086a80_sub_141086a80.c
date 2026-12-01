/* sub_141086a80 @ 0x141086a80
 * 225 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141086abb (indirect)
 *   0x141086adc (indirect)
 *   0x141086b0b (indirect)
 *   0x141086b47 sub_140ff7590
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf0 g_142517bf0 read 8
 * class: class_141f21100 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141086a80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x58_64, f0x68_32 */

struct s_141086a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[604];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086a80_32) == 620, "");

struct s_140ff7590_0; /* likely: accessed elsewhere (types.h) */

// 0x141086a80 sub_141086a80 (225 bytes)
// likely: the result (heuristic)
uint64_t sub_141086a80(struct class_141f21100 *this)
{
    struct s_141086a80_32 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;
    uint32_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    v1 = (struct s_141086a80_32 *)this->f0x18_64;
    if ((v1->f0x8_32 & 0x400000) == 0) {
        return (uint64_t)v1;
    }
    v2 = this->f0x68_32;
    v3 = (void *)this->f0x58_64;
    v4 = VCALL(v3, 9)(v3, &shadow_0) /* likely */;
    shadow_1 = 0;
    if ((uint32_t)v4 == 2) {
        shadow_1_4 = 2;
    } else {
        VCALL(v3, 4)(v3, &local_28) /* likely */;
        v5 = shadow_0 + v2;
        shadow_1 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v5 / as_f32(local_28));
        if ((uint32_t)v4 != 17) {
            if (v5 < (uint32_t)VCALL(v3, 10)(v3, __noarg, v5) /* likely */) {
                shadow_1_4 = 1;
                v1 = (struct s_141086a80_32 *)sub_140ff7590(*(uint64_u *)&g_142517bf0, *(uint32_u *)(this->f0x18_64 + 616), this, &shadow_1);
                return (uint64_t)v1;
            }
        }
        shadow_1_4 = 17;
    }
    v1 = (struct s_141086a80_32 *)sub_140ff7590(*(uint64_u *)&g_142517bf0, *(uint32_u *)(this->f0x18_64 + 616), this, &shadow_1);
    return (uint64_t)v1;
}
