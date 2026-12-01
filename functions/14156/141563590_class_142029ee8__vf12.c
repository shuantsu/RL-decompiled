/* class_142029ee8::vf12 @ 0x141563590
 * name: class_142029ee8::vf12 (vtable); C name class_142029ee8__vf12
 * 137 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415635c4 sub_1416413a0
 *   0x1415635e3 sub_141622590
 *   0x1415635ff class_1420251b0::vf12
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029ee8 (slot 12, overrides class_1420251b0::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142029ee8 vtable_142029ee8 [code]
 * interface:
 *   signature: void class_142029ee8__vf12(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416413a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct class_142029ee8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141563590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416413a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563590_32) == 136, "");

struct s_1416413a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141563590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563590_33) == 124, "");

// 0x141563590 class_142029ee8__vf12 (137 bytes)
// likely: that there is no result (heuristic)
void class_142029ee8__vf12(struct class_142029ee8 *this, struct s_141622590_0 *a2, uint32_t a3, struct s_1416413a0_1 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141563590_33 *v2;

    v1 = a5;
    if (a3 == 1) {
        v2 = (struct s_141563590_33 *)sub_1416413a0(*(uint64_u *)(this->f0x28_64 + 128), a4);
        if (v2->f0x78_32 == 14 && ((uint8_t)a3 & ~(v2->f0x70_8 >> 5)) != 0) {
            sub_141622590(a2, a4);
            return;
        }
    }
    class_1420251b0__vf12((struct class_1420251b0 *)this, a2, a3, a4, v1) /* likely */;
    return;
}
