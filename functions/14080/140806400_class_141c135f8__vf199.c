/* class_141c135f8::vf199 @ 0x140806400
 * name: class_141c135f8::vf199 (vtable); C name class_141c135f8__vf199
 * 661 bytes, 34 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080641b class_141b7eaa0::vf199
 *   0x14080648f GetOutermost
 *   0x14080649a GetOutermost
 *   0x1408064bc (indirect)
 *   0x1408064fc memmove (import)
 *   0x140806519 sub_1402d7bd0
 *   0x140806549 sub_140324c10
 *   0x1408065e1 memmove (import)
 *   0x1408065fe sub_1402d7bd0
 *   0x14080662d sub_140324c10
 *   0x14080663b GetOutermost
 *   0x140806646 GetOutermost
 *   0x140806660 (indirect)
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c135f8 (slot 199, overrides class_141b7eaa0::vf199; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 199 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 199 of 0x141c16648 vtable_141c16648 [code]
 *   slot 199 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 199 of 0x141c17450 vtable_141c17450 [code]
 *   slot 199 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 199 of 0x141c18250 vtable_141c18250 [code]
 *   slot 199 of 0x141c18950 vtable_141c18950 [code]
 *   slot 199 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 199 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 199 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: void class_141c135f8__vf199(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x2b0_64, f0x2b8_32, f0x2bc_32, f0x2e0_64, f0x2e8_32, f0x2ec_32 */

struct s_140806400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1403ac990_0 * */
    uint64_t f0x80_64; /* struct s_140806400_33 * */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806400_32) == 152, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140806400_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806400_33) == 8, "");

// 0x140806400 class_141c135f8__vf199 (661 bytes)
// likely: that there is no result (heuristic)
void class_141c135f8__vf199(struct class_141c135f8 *this)
{
    uint64_t v1, v3, v8, v12, v13, v16, v20, v24, v25;
    uint32_t v2, v10, v15, v22;
    void *v4, *v17, *v18, *v21;
    struct s_140806400_32 *v5;
    struct s_1403ac990_0 *v6;
    struct s_140806400_33 *v7, *v9;
    int32_t v11, v14, v23, v26;
    struct s_1403ac990_0 *v19;

    class_141b7eaa0__vf199((struct class_141b7eaa0 *)this);
    if ((int32_t)this->f0x2b8_32 < 1) {
        v1 = __clobbered_r8;
    } else {
        v2 = 0;
        v3 = 0;
        v1 = __clobbered_r8;
        do {
            v4 = (void *)this->f0x2b0_64;
            v5 = *(ptr_u *)(v4 + v3);
            if (v5 != NULL) {
                v6 = (struct s_1403ac990_0 *)v5->f0x78_64;
                if (v6 != NULL) {
                    v7 = (struct s_140806400_33 *)v5->f0x80_64;
                    if (v7 == NULL) {
                        if ((v5->f0x94_32 | v5->f0x90_32 | v5->f0x8c_32 | v5->f0x88_32) == 0) goto L_1408064d1;
                    }
                    if ((void *)v6 == this) {
                        if (v7 == NULL) goto continue_b16;
                        v8 = GetOutermost(v6);
                        if (v8 == GetOutermost(v7)) goto continue_b16;
                        this->f0x268_32 = this->f0x268_32 | 0x2000000;
                        v9 = (struct s_140806400_33 *)v5->f0x80_64;
                        *(uint128_u *)&v5->f0x88_32 = *(uint128_u *)VCALL(v9, 201)(v9, v2, v1, v4) /* likely */;
                        v1 = __clobbered_r8;
                        goto continue_b16;
                    }
                }
            }
        L_1408064d1:
            v3 = v3 - 8;
            v10 = v2 - 1;
            v11 = this->f0x2b8_32 + ~v2;
            if (v11 != 0) {
                memmove(v4 + ((int64_t)(int32_t)v2 << 3), v4 + ((int64_t)(int32_t)(v2 + 1) << 3), (int64_t)v11 << 3, v4) /* likely */;
            }
            this->f0x2b8_32 = this->f0x2b8_32 - 1;
            v12 = sub_1402d7bd0(this->f0x2b8_32, this->f0x2bc_32, 8);
            if ((uint32_t)v12 == this->f0x2bc_32) {
                v2 = v10;
                v1 = 8;
                goto continue_b16;
            }
            this->f0x2bc_32 = v12;
            v13 = this->f0x2b0_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                this->f0x2b0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                v2 = v10;
                v1 = __clobbered_r8;
            } else {
                v2 = v10;
                v1 = 8;
            }
        continue_b16:
            v14 = v2 + 1;
            v2 = v14;
            v3 = v3 + 8;
        } while ((int32_t)v2 < (int32_t)this->f0x2b8_32);
    }
    if ((int32_t)this->f0x2e8_32 < 1) {
        return;
    }
    v15 = 0;
    v16 = 0;
    do {
        v17 = (void *)this->f0x2e0_64;
        v18 = v17 + v16;
        v19 = *(ptr_u *)v18;
        if (v19 != NULL) {
            v20 = GetOutermost(v19);
            if (GetOutermost(this) != v20) {
                this->f0x268_32 = this->f0x268_32 | 0x2000000;
                v21 = *(ptr_u *)v18;
                *(uint128_u *)(v18 + 8) = *(uint128_u *)VCALL(v21, 201)(v21, v15, v1, v17) /* likely */;
                v1 = __clobbered_r8;
            }
        } else {
            if ((*(uint32_u *)(v18 + 20) | *(uint32_u *)(v18 + 16) | *(uint32_u *)(v18 + 12) | *(uint32_u *)(v18 + 8)) != 0) goto continue_b30;
            v22 = v15 - 1;
            v16 = v16 - 24;
            v23 = this->f0x2e8_32 + ~v15;
            if (v23 != 0) {
                memmove(v18, v17 + (int64_t)(int32_t)(v15 + 1) * 24, (int64_t)v23 * 24, v17) /* likely */;
            }
            this->f0x2e8_32 = this->f0x2e8_32 - 1;
            v24 = sub_1402d7bd0(this->f0x2e8_32, this->f0x2ec_32, 24);
            if ((uint32_t)v24 == this->f0x2ec_32) {
                v15 = v22;
                v1 = 24;
                goto continue_b30;
            }
            this->f0x2ec_32 = v24;
            v25 = this->f0x2e0_64;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                this->f0x2e0_64 = sub_140324c10(v25, (uint32_t)(v24 * 3) << 3, 8) /* likely */;
                v15 = v22;
                v1 = __clobbered_r8;
            } else {
                v15 = v22;
                v1 = 24;
            }
        }
    continue_b30:
        v26 = v15 + 1;
        v15 = v26;
        v16 = v16 + 24;
    } while ((int32_t)v15 < (int32_t)this->f0x2e8_32);
    return;
}
