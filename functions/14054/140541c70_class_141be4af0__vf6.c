/* class_141be4af0::vf6 @ 0x140541c70
 * name: class_141be4af0::vf6 (vtable); C name class_141be4af0__vf6
 * 482 bytes, 28 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140541ced memcpy (import)
 *   0x140541d01 sub_1402d7bd0
 *   0x140541d28 sub_140324c10
 *   0x140541d39 sub_140438f90
 *   0x140541d46 sub_1417096b8
 *   0x140541db4 memcpy (import)
 *   0x140541dd1 sub_1402d7bd0
 *   0x140541dfe sub_140324c10
 *   0x140541e0f sub_140438f90
 *   0x140541e1c sub_1417096b8
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be4af0 (slot 6, introduced; also inherited by 31 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 6 of 0x141b86f60 vtable_141b86f60 [code]
 *   slot 6 of 0x141b87058 vtable_141b87058 [code]
 *   slot 6 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 *   slot 6 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 *   slot 6 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 *   slot 6 of 0x141bafe38 vtable_141bafe38 [code]
 *   slot 6 of 0x141bb0018 vtable_141bb0018 [code]
 *   slot 6 of 0x141be0cc0 vtable_141be0cc0 [code]
 *   slot 6 of 0x141be2600 vtable_141be2600 [code]
 *   slot 6 of 0x141be4af0 vtable_141be4af0 [code]
 *   slot 6 of 0x141be7c68 vtable_141be7c68 [code]
 *   slot 6 of 0x141be7d60 vtable_141be7d60 [code]
 *   slot 6 of 0x141be7e58 vtable_141be7e58 [code]
 *   slot 6 of 0x141be7f50 vtable_141be7f50 [code]
 *   slot 6 of 0x141be8048 vtable_141be8048 [code]
 * interface:
 *   signature: void class_141be4af0__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be4af0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x74_32, f0x78_64, f0x80_32, f0x84_32 */

struct s_140541c70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541c70_32) == 8, "");

struct s_140541c70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541c70_33) == 8, "");

// 0x140541c70 class_141be4af0__vf6 (482 bytes)
// likely: that there is no result (heuristic)
void class_141be4af0__vf6(struct class_141be4af0 *this, uint64_t a2)
{
    uint64_t v1, v8, v9, v11, v18, v19;
    int32_t v2, v6, v7, v10, v12, v16, v17, v20;
    void *v3, *v13;
    struct s_140541c70_32 *v4;
    uint32_t v5, v15;
    struct s_140541c70_33 *v14;

    if ((int32_t)this->f0x70_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)this->f0x68_64;
            v4 = *(ptr_u *)(v3 + v1);
            if (v4->f0x0_64 != a2) goto continue_b12;
            v5 = this->f0x70_32;
            v6 = v5 - v2 - 1;
            v7 = v6 > 0 ? 1 : v6;
            if (v7 != 0) {
                memcpy(v3 + ((int64_t)v2 << 3), v3 + ((int64_t)(int32_t)(v5 - v7) << 3), (int64_t)v7 << 3) /* likely */;
            }
            this->f0x70_32 = this->f0x70_32 - 1;
            v8 = sub_1402d7bd0(this->f0x70_32, this->f0x74_32, 8);
            if ((uint32_t)v8 != this->f0x74_32) {
                this->f0x74_32 = v8;
                v9 = this->f0x68_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    this->f0x68_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                }
            }
            if (v4 != NULL) {
                sub_140438f90(v4);
                sub_14038f780();
            }
            v2 = v2 - 1;
            v1 = v1 - 8;
        continue_b12:
            v10 = v2 + 1;
            v1 = v1 + 8;
            v2 = v10;
        } while (v2 < (int32_t)this->f0x70_32);
    }
    if ((int32_t)this->f0x80_32 < 1) {
        return;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = (void *)this->f0x78_64;
        v14 = *(ptr_u *)(v13 + v11);
        if (v14->f0x0_64 != a2) goto continue_b26;
        v15 = this->f0x80_32;
        v16 = v15 - v12 - 1;
        v17 = v16 > 0 ? 1 : v16;
        if (v17 != 0) {
            memcpy(v13 + ((int64_t)v12 << 3), v13 + ((int64_t)(int32_t)(v15 - v17) << 3), (int64_t)v17 << 3) /* likely */;
        }
        this->f0x80_32 = this->f0x80_32 - 1;
        v18 = sub_1402d7bd0(this->f0x80_32, this->f0x84_32, 8);
        if ((uint32_t)v18 != this->f0x84_32) {
            this->f0x84_32 = v18;
            v19 = this->f0x78_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                this->f0x78_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
            }
        }
        if (v14 != NULL) {
            sub_140438f90(v14);
            sub_14038f780();
        }
        v12 = v12 - 1;
        v11 = v11 - 8;
    continue_b26:
        v20 = v12 + 1;
        v11 = v11 + 8;
        v12 = v20;
    } while (v12 < (int32_t)this->f0x80_32);
    return;
}
