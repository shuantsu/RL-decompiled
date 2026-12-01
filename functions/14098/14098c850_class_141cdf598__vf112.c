/* class_141cdf598::vf112 @ 0x14098c850
 * name: class_141cdf598::vf112 (vtable); C name class_141cdf598__vf112
 * 335 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098c908 sub_1402790b0
 *   0x14098c922 (indirect)
 *   0x14098c93a (indirect)
 *   0x14098c957 sub_14098cae0
 * tail calls:
 *   class_141b842f8::vf112
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 112, overrides class_141b842f8::vf112; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 112 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 112 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 112 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 112 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 112 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 112 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 112 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 112 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf112(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x190_32, f0x2f8_64, f0x4d4_32 */

struct s_140983f60_1; /* likely: accessed elsewhere (types.h) */

struct s_14098c850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c850_32) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14098c850 class_141cdf598__vf112 (335 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf112(struct class_141cdf598 *this, struct s_140983f60_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    struct s_14098c850_32 *v3;
    uint64_t v4;
    int32_t v5, v7;
    void *v6;

    v1 = a6;
    v2 = a5;
    if ((this->f0x190_32 & 0x8000) != 0) {
        return;
    }
    if (this->f0x4d4_32 != 0) {
        class_141b842f8__vf112((struct class_141b842f8 *)this, a2, a3, a4, v2, a6); return;
    }
    v3 = (struct s_14098c850_32 *)this->f0x2f8_64;
    if (v3 == NULL) {
        return;
    }
    if ((int32_t)v3->f0x78_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)sub_1402790b0(*(uint64_u *)(v3->f0x70_64 + v4));
        if (v6 == NULL) goto continue_b10;
        if ((uint8_t)VCALL(v6, 29)(v6) /* likely */ == 0) goto continue_b10;
        if ((uint8_t)VCALL(v6, 91)(v6, 128) /* likely */ == 0) {
            sub_14098cae0(v6, a2, a3, a4, v2, v1);
        }
    continue_b10:
        v3 = (struct s_14098c850_32 *)this->f0x2f8_64;
        v7 = v5 + 1;
        v4 = v4 + 8;
        v5 = v7;
    } while (v5 < (int32_t)v3->f0x78_32);
    return;
}
