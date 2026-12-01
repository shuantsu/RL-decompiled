/* class_141d44668::vf12 @ 0x140afa150
 * name: class_141d44668::vf12 (vtable); C name class_141d44668__vf12
 * 116 bytes, 8 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afa159 sub_140b026d0
 *   0x140afa1a0 sub_14030d350
 *   0x140afa1b2 sub_140b08270
 * tail calls:
 *   sub_1403aa140
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d44668 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141d44668 vtable_141d44668 [code]
 * interface:
 *   signature: void class_141d44668__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141d44668; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140afa150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140afa150_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa150_32) == 528, "");

struct s_140afa150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa150_33) == 160, "");

struct s_14030d350_0; /* likely: accessed elsewhere (types.h) */

// 0x140afa150 class_141d44668__vf12 (116 bytes)
// likely: that there is no result (heuristic)
void class_141d44668__vf12(struct class_141d44668 *this)
{
    struct s_140afa150_32 *v1;
    struct s_140afa150_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_14030d350_0 *v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140b026d0(this);
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        sub_1403aa140(this); return;
    }
    v2 = (struct s_140afa150_33 *)v1->f0x208_64;
    if (v2 == NULL) {
        sub_1403aa140(this); return;
    }
    v3 = this->f0xc8_64;
    v4 = (void *)v2->f0x98_64;
    shadow_1 = (uint64_t)this;
    if (v3 == 0) {
        v5 = v4 + 40;
    } else {
        shadow_1 = (uint64_t)this;
        v5 = v4 + 24;
    }
    sub_14030d350(v5, &shadow_1);
    if (this->f0xc8_64 != 0) {
        sub_140b08270(this);
    }
    sub_1403aa140(this); return;
}
