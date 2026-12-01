/* class_141bff928::vf8 @ 0x140579bd0
 * name: class_141bff928::vf8 (vtable); C name class_141bff928__vf8
 * 362 bytes, 23 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140579c27 sub_1402d7bd0
 *   0x140579c49 sub_140324c10
 *   0x140579cc8 sub_1402d7bd0
 *   0x140579cf0 sub_140324c10
 * tail calls:
 *   sub_1405c1700
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bff928 (slot 8, overrides sub_1405c1700) [likely]
 * vtable slots:
 *   slot 8 of 0x141bff928 vtable_141bff928 [code]
 * interface:
 *   signature: i64@rax class_141bff928__vf8(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff928; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x70_64, f0x78_32, f0x7c_32, f0x268_64, f0x270_32 */

struct s_140579bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140579bd0_32) == 672, "");

struct s_140579bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140579bd0_33) == 508, "");

// 0x140579bd0 class_141bff928__vf8 (362 bytes)
// likely: the result (heuristic)
uint64_t class_141bff928__vf8(struct class_141bff928 *this)
{
    uint64_t v1, v3, v7, v8, v17, v18;
    int32_t v2, v4, v5, v6, v11, v13, v14, v15, v16, v19;
    struct s_140579bd0_32 *v9;
    struct s_140579bd0_33 *v10;
    void *v12;

    if ((int32_t)this->f0x270_32 < 1) {
        return sub_1405c1700((struct class_141b7eaa0 *)this);
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1 + this->f0x268_64);
        if (v3 != 0) {
            v4 = this->f0x78_32;
            v5 = this->f0x7c_32;
            v6 = v4 + 1;
            this->f0x78_32 = v6;
            if (v6 > v5) {
                v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
                this->f0x7c_32 = v7;
                v8 = this->f0x70_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    this->f0x70_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0x70_64 + ((int64_t)v4 << 3)) = v3;
        }
        v9 = *(ptr_u *)(v1 + this->f0x268_64 + 8);
        if (v9 == NULL) goto continue_b20;
        v10 = (struct s_140579bd0_33 *)this->f0x28_64;
        if (v10 == NULL || (int32_t)v10->f0x1f8_32 > 593) goto continue_b20;
        v11 = v9->f0x298_32;
        if (v11 >= 1) {
            v12 = (void *)v9->f0x290_64;
            v13 = 0;
            do {
                if (*(uint64_u *)v12 == (uint64_t)this) goto continue_b20;
                v14 = v13 + 1;
                v12 = v12 + 8;
                v13 = v14;
            } while (v13 < v11);
        }
        v15 = v9->f0x29c_32;
        v16 = v11 + 1;
        v9->f0x298_32 = v16;
        if (v16 > v15) {
            v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
            v9->f0x29c_32 = v17;
            v18 = v9->f0x290_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                v9->f0x290_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v9->f0x290_64 + ((int64_t)v11 << 3)) = this;
    continue_b20:
        v19 = v2 + 1;
        v1 = v1 + 16;
        v2 = v19;
    } while (v2 < (int32_t)this->f0x270_32);
    return sub_1405c1700((struct class_141b7eaa0 *)this);
}
