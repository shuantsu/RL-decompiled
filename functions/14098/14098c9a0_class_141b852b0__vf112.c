/* class_141b852b0::vf112 @ 0x14098c9a0
 * name: class_141b852b0::vf112 (vtable); C name class_141b852b0__vf112
 * 320 bytes, 19 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098c9e6 (indirect)
 *   0x14098ca01 (indirect)
 *   0x14098ca19 (indirect)
 *   0x14098ca46 (indirect)
 *   0x14098ca50 sub_1406bfbd0
 *   0x14098ca5a sub_1403378d0
 *   0x14098ca67 sub_1406bfbd0
 *   0x14098ca99 sub_14099c2a0
 *   0x14098cac1 class_141b842f8::vf112
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 112, overrides class_141b842f8::vf112; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 112 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 112 of 0x141b86860 vtable_141b86860 [code]
 *   slot 112 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 112 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 112 of 0x141bace08 vtable_141bace08 [code]
 *   slot 112 of 0x141c01358 vtable_141c01358 [code]
 *   slot 112 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 112 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 112 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 112 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 112 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 112 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 112 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 112 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf112(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x190_32 */

struct s_140983f60_1; /* likely: accessed elsewhere (types.h) */

struct s_14098c9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c9a0_32) == 252, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14098c9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14098c9a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c9a0_33) == 88, "");

struct s_14098c9a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14098c9a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c9a0_34) == 136, "");

// 0x14098c9a0 class_141b852b0__vf112 (320 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf112(struct class_141b852b0 *this, struct s_140983f60_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    struct s_14098c9a0_32 *v4;
    struct s_14098c9a0_33 *v5;
    uint64_t v6;
    struct s_14098c9a0_34 *v7;

    v1 = a5;
    v2 = a6;
    if ((this->f0x190_32 & 0x8000) != 0) {
        return;
    }
    v3 = (void *)this->vt->vf141(this, 0) /* likely */;
    if (v3 != NULL) {
        if ((uint8_t)VCALL(v3, 29)(v3) /* likely */ != 0) {
            if ((uint8_t)VCALL(v3, 91)(v3, 128) /* likely */ == 0) goto L_b15;
        }
    }
    v4 = (struct s_14098c9a0_32 *)this->f0x90_64;
    if (v4 == NULL || (v4->f0xf8_32 & 0x100) == 0) {
        return;
    }
    if ((uint32_t)this->vt->vf173(this) /* likely */ == 0) {
        return;
    }
    v5 = (struct s_14098c9a0_33 *)sub_1403378d0(sub_1406bfbd0(), 0);
    if (v5 != NULL) {
        v6 = sub_1406bfbd0();
        if (v6 == 0) goto L_b14;
        v7 = (struct s_14098c9a0_34 *)v5->f0x50_64;
        while (v7 != NULL) {
            if ((uint64_t)v7 == v6) goto L_b14;
            v7 = (struct s_14098c9a0_34 *)v7->f0x80_64;
        }
    }
L_b14:
    sub_14099c2a0(__noarg, this);
L_b15:
    class_141b842f8__vf112((struct class_141b842f8 *)this, a2, a3, a4, v1, v2);
    return;
}
