/* class_141d67ba0::vf84 @ 0x140bb49a0
 * name: class_141d67ba0::vf84 (vtable); C name class_141d67ba0__vf84
 * 492 bytes, 32 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb49f9 (indirect)
 *   0x140bb4a1d class_141d66210::class_141d66210
 *   0x140bb4a53 sub_140b9d630
 *   0x140bb4a77 sub_140324820
 *   0x140bb4a88 sub_1417096b8
 *   0x140bb4aa5 (indirect)
 *   0x140bb4ac1 sub_140324820
 *   0x140bb4b1a sub_140324820
 *   0x140bb4b2b sub_1417096b8
 *   0x140bb4b68 sub_140324c10
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67ba0 (slot 84, overrides class_141d67090::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141d67ba0 vtable_141d67ba0 [code]
 * interface:
 *   signature: void class_141d67ba0__vf84(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67ba0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_8, f0xa0_64, f0xa8_32, f0xac_32 */

struct s_140bb49a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_140bb49a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb49a0_32) == 128, "");

struct s_140bb49a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb49a0_33) == 1172, "");

struct s_140bb49a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[110];
    uint8_t f0xae_8;
    uint8_t f0xaf_8;
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb49a0_34) == 177, "");

struct s_140bb49a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[110];
    uint8_t f0xae_8;
    uint8_t f0xaf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb49a0_35) == 176, "");

// 0x140bb49a0 class_141d67ba0__vf84 (492 bytes)
// likely: that there is no result (heuristic)
void class_141d67ba0__vf84(struct class_141d67ba0 *this)
{
    struct s_140bb49a0_33 *v1;
    uint64_t v2, v8, v9, v11, v14, v17;
    int32_t v3, v10, v15, v16;
    struct s_140bb49a0_32 *v4;
    struct s_140bb49a0_34 *v5;
    uint8_t v6, v7, v13;
    struct s_140bb49a0_35 *v12;
    uint8_t local_f8[60];
    uint32_t local_bc;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_28;

    v1 = *(ptr_u *)(this->f0x60_64 + 120);
    if (v1 != NULL) {
        if ((v1->f0x490_32 & 0x4000) != 0) {
            if ((int32_t)this->f0xa8_32 >= 1) {
                v2 = 0;
                v3 = 0;
                for (;;) {
                    v4 = (struct s_140bb49a0_32 *)this->f0x60_64;
                    if ((uint32_t)VCALL(v4, 87)(v4, 0) /* likely */ == 0) break;
                    v5 = *(ptr_u *)(v2 + this->f0xa0_64);
                    class_141d66210__ctor((struct class_141d66210 *)local_f8, this, 0);
                    if ((this->f0x68_8 & 1) == 0 || v5->f0xb0_8 != 0) {
                        v6 = 8;
                    } else {
                        v6 = 0;
                    }
                    local_28 = (local_28 & 0xf7) | v6;
                    sub_140b9d630(local_f8, v5);
                    if (v5->f0xaf_8 != 0) {
                        v7 = v5->f0xae_8;
                        v5->f0xae_8 = v7 - 1;
                        if (v7 == 1) {
                            v5->f0x38_64 = 0;
                            v8 = v5->f0x30_64;
                            if (v8 != 0) {
                                sub_140324820(v8) /* likely */;
                                v5->f0x30_64 = 0;
                            }
                            sub_14038f780();
                        }
                    }
                    if (local_bc == 0) {
                        this->vt->vf85(this, local_f8, 1) /* likely */;
                    }
                    local_60 = 0;
                    v9 = local_68;
                    if (v9 != 0) {
                        sub_140324820(v9) /* likely */;
                    }
                    v10 = v3 + 1;
                    if (v10 >= (int32_t)this->f0xa8_32) goto L_b28;
                    v2 = v2 + 8;
                    v3 = v10;
                }
                v11 = (int64_t)v3 << 3;
                while (v3 < (int32_t)this->f0xa8_32) {
                    v12 = *(ptr_u *)(v11 + this->f0xa0_64);
                    if (v12->f0xaf_8 == 0) goto continue_b27;
                    v13 = v12->f0xae_8;
                    v12->f0xae_8 = v13 - 1;
                    if (v13 != 1) goto continue_b27;
                    v12->f0x38_64 = 0;
                    v14 = v12->f0x30_64;
                    if (v14 != 0) {
                        sub_140324820(v14) /* likely */;
                        v12->f0x30_64 = 0;
                    }
                    sub_14038f780();
                continue_b27:
                    v15 = v3 + 1;
                    v11 = v11 + 8;
                    v3 = v15;
                }
            }
        }
    }
L_b28:
    v16 = this->f0xac_32;
    this->f0xa8_32 = 0;
    if (v16 <= -1) {
        this->f0xac_32 = 0;
        v17 = this->f0xa0_64;
        if (v17 != 0) {
            this->f0xa0_64 = sub_140324c10(v17, 0, 8) /* likely */;
        }
    }
    return;
}
