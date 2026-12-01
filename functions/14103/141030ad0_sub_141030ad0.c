/* sub_141030ad0 @ 0x141030ad0
 * 238 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141030b10 (indirect)
 *   0x141030b31 (indirect)
 *   0x141030b60 (indirect)
 *   0x141030ba4 sub_140ff7590
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf0 g_142517bf0 read 8
 * class: class_141f1cd38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141030ad0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64, f0x60_32 */

struct s_141030ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[604];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030ad0_32) == 620, "");

struct s_140ff7590_0; /* likely: accessed elsewhere (types.h) */

// 0x141030ad0 sub_141030ad0 (238 bytes)
// likely: that there is no result (heuristic)
void sub_141030ad0(struct class_141f1cd38 *this)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    if ((*(uint32_u *)(this->f0x18_64 + 8) & 0x400000) == 0) {
        return;
    }
    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        shadow_1 = 0;
        shadow_1_4 = 1;
    } else {
        v2 = this->f0x60_32;
        v3 = VCALL(v1, 9)(v1, &shadow_0) /* likely */;
        shadow_1 = 0;
        if ((uint32_t)v3 == 2) {
            shadow_1_4 = 2;
        } else {
            VCALL(v1, 4)(v1, &local_28) /* likely */;
            v4 = shadow_0 + v2;
            shadow_1 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v4 / as_f32(local_28));
            if ((uint32_t)v3 != 17) {
                if (v4 < (uint32_t)VCALL(v1, 10)(v1, __noarg, v4) /* likely */) {
                    shadow_1_4 = 1;
                    sub_140ff7590(*(uint64_u *)&g_142517bf0, *(uint32_u *)(this->f0x18_64 + 616), this, &shadow_1);
                    return;
                }
            }
            shadow_1_4 = 17;
        }
    }
    sub_140ff7590(*(uint64_u *)&g_142517bf0, *(uint32_u *)(this->f0x18_64 + 616), this, &shadow_1);
    return;
}
