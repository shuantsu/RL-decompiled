/* class_141e342d0::vf82 @ 0x140d9bce0
 * name: class_141e342d0::vf82 (vtable); C name class_141e342d0__vf82
 * 185 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9bd43 sub_140da77a0
 *   0x140d9bd78 sub_14030d350
 * tail calls:
 *   class_141b84018::vf82
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e342d0 (slot 82, overrides class_141b84018::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141e342d0 vtable_141e342d0 [code]
 * interface:
 *   signature: void class_141e342d0__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e342d0; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x120_64, f0x128_32 */

struct s_140d9bce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9bce0_32) == 132, "");

// 0x140d9bce0 class_141e342d0__vf82 (185 bytes)
// likely: that there is no result (heuristic)
void class_141e342d0__vf82(struct class_141e342d0 *this, uint32_t a2)
{
    int32_t v1, v5;
    uint64_t v2;
    uint32_t v3, v4;
    void *v6;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 != 0) {
        class_141b84018__vf82((struct class_141b84018 *)this); return;
    }
    v1 = this->f0x128_32 - 1;
    if (v1 >= 0) {
        v2 = (int64_t)v1 << 4;
        v3 = v1;
        do {
            v4 = *(uint32_u *)(*(uint64_u *)(v2 + this->f0x120_64) + 128);
            if ((v4 == 0 ? 0 : v4 - 1) != 0) {
                sub_140da77a0(this, v3);
            }
            v5 = v3 - 1;
            v2 = v2 - 16;
            v3 = v5;
        } while ((int32_t)v3 > -1);
    }
    v6 = (void *)this->f0x118_64;
    if (v6 != NULL) {
        shadow_2 = (uint64_t)this;
        sub_14030d350(v6 + 328, &shadow_2);
        this->f0x118_64 = 0;
    }
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
