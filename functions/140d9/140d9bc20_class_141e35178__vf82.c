/* class_141e35178::vf82 @ 0x140d9bc20
 * name: class_141e35178::vf82 (vtable); C name class_141e35178__vf82
 * 148 bytes, 12 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9bc9b sub_140da7700
 * tail calls:
 *   class_141b84018::vf82
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141e35178 (slot 82, overrides class_141b84018::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141e35178 vtable_141e35178 [code]
 * interface:
 *   signature: void class_141e35178__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e35178; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32, f0xe8_64 */

struct s_140d9bc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9bc20_32) == 132, "");

struct s_140da7700_0; /* likely: accessed elsewhere (types.h) */

// 0x140d9bc20 class_141e35178__vf82 (148 bytes)
// likely: that there is no result (heuristic)
void class_141e35178__vf82(struct class_141e35178 *this, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct s_140d9bc20_32 *v4;
    struct s_140da7700_0 *v6;

    v1 = this->f0xb0_32;
    if (((uint8_t)v1 & 4) == 0) {
        class_141b84018__vf82((struct class_141b84018 *)this); return;
    }
    if (a2 != 0) {
        class_141b84018__vf82((struct class_141b84018 *)this); return;
    }
    v2 = v1 & 0xfffffffb;
    this->f0xb0_32 = v2;
    if (((uint8_t)v2 & 2) != 0) {
        v3 = this->f0xa8_64;
        if (v3 == 0) {
            class_141b84018__vf82((struct class_141b84018 *)this); return;
        }
    } else {
        v4 = (struct s_140d9bc20_32 *)this->f0xa8_64;
        if (v4 == NULL || (v5 = v4->f0x80_32, (v5 == 0 ? a2 : v5 - 1) == 0)) {
            class_141b84018__vf82((struct class_141b84018 *)this); return;
        }
        v3 = this->f0xa8_64;
    }
    v6 = (struct s_140da7700_0 *)this->f0xe8_64;
    if (v6 != NULL && (*(uint32_u *)&g_1423c1728 != 0 || *(uint32_u *)&g_1423c1724 != 0)) {
        sub_140da7700(v6, v3);
    }
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
