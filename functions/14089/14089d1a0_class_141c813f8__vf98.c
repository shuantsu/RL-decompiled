/* class_141c813f8::vf98 @ 0x14089d1a0
 * name: class_141c813f8::vf98 (vtable); C name class_141c813f8__vf98
 * 516 bytes, 29 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089d1f5 sub_140324c10
 *   0x14089d24a (indirect)
 *   0x14089d2c4 memmove (import)
 *   0x14089d2e1 sub_1402d7bd0
 *   0x14089d311 sub_140324c10
 *   0x14089d360 sub_1403a9c70
 *   0x14089d373 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc928 g_1424fc928 read 8
 * class: class_141c813f8 (slot 98, overrides sub_14028edf0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 98 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 98 of 0x141cbdf60 vtable_141cbdf60 [code]
 * interface:
 *   signature: i32@rax class_141c813f8__vf98(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c813f8; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_32, f0x16c_32, f0x170_8 */

struct s_14089d1a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[576];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d1a0_32) == 596, "");

// 0x14089d1a0 class_141c813f8__vf98 (516 bytes)
// likely: the result (heuristic)
int32_t class_141c813f8__vf98(struct class_141c813f8 *this, float a2)
{
    int32_t v1, v8, v12;
    uint64_t v2, v4, v5, v9, v10, v11, v15, v17, v18;
    struct s_14089d1a0_32 *v3;
    void *v6, *v13, *v16;
    uint32_t v7, v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    if ((this->f0x170_8 & 1) == 0) {
        if ((int32_t)this->f0x168_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = *(ptr_u *)(v2 + this->f0x160_64);
                if (v3 != NULL) {
                    if ((uint32_t)VCALL(v3, 14)(v3) /* likely */ == 0) {
                        v4 = v3->f0x248_64;
                        v5 = v4 + ((int64_t)(int32_t)v3->f0x250_32 << 3);
                        if (v4 < v5) {
                            v6 = (void *)v4;
                            while (*(uint64_u *)v6 != (uint64_t)this) {
                                v6 = v6 + 8;
                                if ((uint64_t)v6 >= v5) goto L_b15;
                            }
                            if ((uint32_t)(((uint64_t)v6 - v4) >> 3) != -1) goto continue_b21;
                        }
                    }
                }
            L_b15:
                v2 = v2 - 8;
                v7 = v1 - 1;
                v8 = this->f0x168_32 + ~v1;
                if (v8 != 0) {
                    v9 = this->f0x160_64;
                    memmove(v9 + ((int64_t)v1 << 3), v9 + ((int64_t)(v1 + 1) << 3), (int64_t)v8 << 3, v9) /* likely */;
                }
                this->f0x168_32 = this->f0x168_32 - 1;
                v10 = sub_1402d7bd0(this->f0x168_32, this->f0x16c_32, 8);
                if ((uint32_t)v10 == this->f0x16c_32) {
                    v1 = v7;
                    goto continue_b21;
                }
                this->f0x16c_32 = v10;
                v11 = this->f0x160_64;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    this->f0x160_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
                    v1 = v7;
                } else {
                    v1 = v7;
                }
            continue_b21:
                v12 = v1 + 1;
                v1 = v12;
                v2 = v2 + 8;
            } while (v1 < (int32_t)this->f0x168_32);
        }
        v13 = (void *)this + 360;
    } else {
        v14 = this->f0x16c_32;
        this->f0x168_32 = 0;
        if (v14 != 0) {
            this->f0x16c_32 = 0;
            v15 = this->f0x160_64;
            if (v15 != 0) {
                this->f0x160_64 = sub_140324c10(v15, 0, 8) /* likely */;
            }
        }
        v13 = (void *)this + 360;
    }
    v16 = (void *)(uint64_t)this->vt;
    v17 = *(uint64_u *)&g_1424fc928;
    shadow_0 = as_u32(a2);
    shadow_0_4 = 0;
    v18 = *(uint64_u *)(v16 + 536);
    ((fn_t)v18)(this, sub_1403a9c70(this, v17, 0), &shadow_0, 0) /* likely */;
    if (shadow_0_4 != 0 || *(uint32_u *)v13 != 0) {
        return 0;
    }
    return 1;
}
