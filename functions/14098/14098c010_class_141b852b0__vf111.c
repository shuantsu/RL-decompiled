/* class_141b852b0::vf111 @ 0x14098c010
 * name: class_141b852b0::vf111 (vtable); C name class_141b852b0__vf111
 * 430 bytes, 20 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098c042 sub_14096d4e0
 *   0x14098c08c class_141b842f8::vf111
 *   0x14098c0a4 (indirect)
 *   0x14098c0bf (indirect)
 *   0x14098c0d7 (indirect)
 *   0x14098c108 (indirect)
 *   0x14098c116 sub_1406bfbd0
 *   0x14098c120 sub_1403378d0
 *   0x14098c12d sub_1406bfbd0
 *   0x14098c159 sub_14099c2a0
 *   0x14098c19e class_141b842f8::vf111
 * structure: 13 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 111, overrides class_141b842f8::vf111; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 111 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 111 of 0x141b86860 vtable_141b86860 [code]
 *   slot 111 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 111 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 111 of 0x141bace08 vtable_141bace08 [code]
 *   slot 111 of 0x141c01358 vtable_141c01358 [code]
 *   slot 111 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 111 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 111 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 111 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 111 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 111 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 111 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 111 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf111(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1d8_64 */

struct s_14098c010_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c010_2) == 12, "");

struct s_14098c010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c010_1) == 12, "");

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14098c010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c010_32) == 252, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14098c010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14098c010_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c010_33) == 88, "");

struct s_14098c010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14098c010_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c010_34) == 136, "");

// 0x14098c010 class_141b852b0__vf111 (430 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141b852b0__vf111(struct class_141b852b0 *this, struct s_14098c010_1 *a2, struct s_14098c010_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_14096d4e0_0 *v1;
    uint64_t v2, v4, v9, v11, v13;
    uint32_t v3, v5, v12, v14;
    void *v6;
    struct s_14098c010_32 *v7;
    struct s_14098c010_33 *v8;
    struct s_14098c010_34 *v10;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        if (sub_14096d4e0(v1, 0xffffffff) != 0) {
            v2 = a3->f0x0_64;
            local_20 = a3->f0x8_32;
            v3 = a2->f0x8_32;
            local_28 = v2;
            v4 = a2->f0x0_64;
            local_10 = v3;
            v5 = a5;
            local_18 = v4;
            class_141b842f8__vf111((struct class_141b842f8 *)this, &local_18, &local_28, a4, v5) /* likely */;
            return;
        }
    }
    v6 = (void *)this->vt->vf141(this) /* likely */;
    if (v6 != NULL) {
        if ((uint8_t)VCALL(v6, 29)(v6) /* likely */ != 0) {
            if ((uint8_t)VCALL(v6, 91)(v6, 128) /* likely */ == 0) goto L_14098c15e;
        }
    }
    v7 = (struct s_14098c010_32 *)this->f0x90_64;
    if (v7 == NULL) {
        return;
    }
    if ((v7->f0xf8_32 & 0x100) == 0) {
        return;
    }
    if ((uint32_t)this->vt->vf173(this) /* likely */ == 0) {
        return;
    }
    v8 = (struct s_14098c010_33 *)sub_1403378d0(sub_1406bfbd0(), 0);
    if (v8 != NULL) {
        v9 = sub_1406bfbd0();
        if (v9 == 0) goto L_b15;
        v10 = (struct s_14098c010_34 *)v8->f0x50_64;
        while (v10 != NULL) {
            if ((uint64_t)v10 == v9) goto L_b15;
            v10 = (struct s_14098c010_34 *)v10->f0x80_64;
        }
    }
L_b15:
    sub_14099c2a0(__noarg, this);
L_14098c15e:
    v11 = a3->f0x0_64;
    local_10 = a3->f0x8_32;
    v12 = a2->f0x8_32;
    local_18 = v11;
    v13 = a2->f0x0_64;
    local_20 = v12;
    v14 = a5;
    local_28 = v13;
    class_141b842f8__vf111((struct class_141b842f8 *)this, &local_28, &local_18, a4, v14) /* likely */;
    return;
}
