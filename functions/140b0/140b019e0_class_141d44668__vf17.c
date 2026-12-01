/* class_141d44668::vf17 @ 0x140b019e0
 * name: class_141d44668::vf17 (vtable); C name class_141d44668__vf17
 * 85 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b019e9 sub_1403b2570
 *   0x140b019ee sub_14054d3e0
 *   0x140b019f6 sub_140b026d0
 *   0x140b01a2a sub_14030d350
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d44668 (slot 17, overrides sub_1403b2570) [likely]
 * vtable slots:
 *   slot 17 of 0x141d44668 vtable_141d44668 [code]
 * interface:
 *   signature: void class_141d44668__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44668; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140b019e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b019e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b019e0_32) == 16, "");

struct s_140b019e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b019e0_33) == 160, "");

// 0x140b019e0 class_141d44668__vf17 (85 bytes)
// likely: that there is no result (heuristic)
void class_141d44668__vf17(struct class_141d44668 *this)
{
    struct s_140b019e0_32 *v1;
    struct s_140b019e0_33 *v2;
    void *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403b2570(this);
    sub_14054d3e0();
    sub_140b026d0(this);
    v1 = (struct s_140b019e0_32 *)this->f0xc8_64;
    if (v1 != NULL) {
        v2 = (struct s_140b019e0_33 *)v1->f0x8_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x98_64;
            shadow_0 = (uint64_t)this;
            shadow_0 = (uint64_t)this;
            sub_14030d350(v3 + 24, &shadow_0);
        }
    }
    return;
}
