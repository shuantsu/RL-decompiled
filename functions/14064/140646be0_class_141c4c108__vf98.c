/* class_141c4c108::vf98 @ 0x140646be0
 * name: class_141c4c108::vf98 (vtable); C name class_141c4c108__vf98
 * 580 bytes, 22 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140646cb2 sub_1402d7bd0
 *   0x140646cd5 sub_140324c10
 *   0x140646d6e sub_14062c000
 *   0x140646d82 sub_14038bf60
 *   0x140646db2 sub_140324820
 *   0x140646de0 sub_14053c490
 *   0x140646dfd sub_1409657d0
 *   0x140646e04 class_141b842f8::vf98
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4c108 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: void class_141c4c108__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141c4c108; /* likely: a class, its layout is in types.h; fields used here: f0xb4_64, f0xbc_32, f0x258_64, f0x268_32, f0x278_32, f0x288_32, f0x298_32 */

struct s_140646be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140646be0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646be0_32) == 104, "");

struct s_140646be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646be0_33) == 108, "");

struct s_140646be0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_140646be0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646be0_34) == 608, "");

struct s_14038bf60_0; /* likely: accessed elsewhere (types.h) */

struct s_140646be0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646be0_35) == 28, "");

// 0x140646be0 class_141c4c108__vf98 (580 bytes)
// likely: that there is no result (heuristic)
void class_141c4c108__vf98(struct class_141c4c108 *this)
{
    struct s_140646be0_32 *v1;
    struct s_140646be0_33 *v2;
    int32_t v3, v8, v10, v13, v17, v18;
    uint32_t v4, v7;
    void *v5, *v11, *v16;
    uint64_t v6, v9, v12, v14, v15;
    struct s_140646be0_35 *v19;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[28];
    uint8_t local_9c[36];
    uint8_t local_78[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    v1 = (struct s_140646be0_32 *)this->f0x258_64;
    if (v1 != NULL) {
        v2 = (struct s_140646be0_33 *)v1->f0x60_64;
        if (v2 != NULL) {
            v3 = v2->f0x68_32;
            if (v3 != 0) {
                local_c8 = 0;
                *(uint64_u *)local_c0 = 0;
                shadow_1 = 0;
                if (v3 < 1) {
                    v4 = 0;
                    v5 = NULL;
                } else {
                    v6 = 0;
                    v4 = 0;
                    v7 = 0;
                    v5 = NULL;
                    v8 = 0;
                    do {
                        if (*(int32_u *)(*(uint64_u *)(v1->f0x60_64 + 96) + v6 + 248) < 1) goto continue_b13;
                        v9 = 0;
                        v10 = 0;
                        do {
                            v11 = *(ptr_u *)(v1->f0x60_64 + 96);
                            v12 = *(uint64_u *)(v11 + v6 + 240);
                            v13 = v4 + 1;
                            *(uint32_u *)local_c0 = v13;
                            if (v13 <= (int32_t)v7) goto continue_b11;
                            v14 = sub_1402d7bd0((uint32_t)v13, v7, 12);
                            v7 = v14;
                            *(uint32_u *)&local_c0[4] = v14;
                            if (v5 != NULL || (int32_t)v14 >= 1) {
                                v5 = (void *)sub_140324c10(v5, (uint32_t)(v14 * 3) << 2, 8) /* likely */;
                                local_c8 = (uint64_t)v5;
                            }
                        continue_b11:
                            v15 = ((v12 == 0 ? (uint64_t)v11 + 48 + v6 : 0) | v12) + v9;
                            v16 = v5 + (int64_t)(int32_t)v4 * 12;
                            *(uint64_u *)v16 = *(uint64_u *)v15;
                            *(uint32_u *)(v16 + 8) = *(uint32_u *)(v15 + 8);
                            v17 = v10 + 1;
                            v1 = *(ptr_u *)(shadow_0 + 600);
                            v4 = v13;
                            v9 = v9 + 12;
                            v10 = v17;
                        } while (v10 < *(int32_u *)(*(uint64_u *)(v1->f0x60_64 + 96) + v6 + 248));
                        v8 = shadow_1;
                        v4 = v13;
                    continue_b13:
                        v18 = v8 + 1;
                        shadow_1 = v18;
                        v6 = v6 + 344;
                        v8 = v18;
                    } while (v8 < *(int32_u *)(v1->f0x60_64 + 104));
                    this = (struct class_141c4c108 *)shadow_0;
                }
                v19 = (struct s_140646be0_35 *)sub_14038bf60(sub_14062c000(local_b8, v5, v4), local_9c, (void *)this + 208);
                *(uint128_u *)((void *)this + 164) = *(uint128_u *)v19;
                this->f0xb4_64 = v19->f0x10_64;
                this->f0xbc_32 = v19->f0x18_32;
                if (v5 != NULL) {
                    sub_140324820(v5) /* likely */;
                }
                return;
            }
        }
    }
    if ((int32_t)(this->f0x298_32 + this->f0x288_32 + this->f0x278_32 + this->f0x268_32) < 1) {
        class_141b842f8__vf98((struct class_141b842f8 *)this);
        return;
    }
    sub_14053c490(this, local_78, &local_c8);
    sub_1409657d0((void *)this + 608, (void *)this + 164, local_78, &local_c8);
    return;
}
