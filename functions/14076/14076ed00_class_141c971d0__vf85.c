/* class_141c971d0::vf85 @ 0x14076ed00
 * name: class_141c971d0::vf85 (vtable); C name class_141c971d0__vf85
 * 261 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076ed46 sub_1402d7bd0
 *   0x14076ed68 sub_140324c10
 *   0x14076edc5 (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c971d0 (slot 85, overrides class_141c96930::vf85; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 85 of 0x141c971d0 vtable_141c971d0 [code]
 *   slot 85 of 0x141c974b0 vtable_141c974b0 [code]
 *   slot 85 of 0x141c97790 vtable_141c97790 [code]
 *   slot 85 of 0x141c97a70 vtable_141c97a70 [code]
 * interface:
 *   signature: void class_141c971d0__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076ed00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ed00_1) == 16, "");

struct class_141c971d0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32 */

// 0x14076ed00 class_141c971d0__vf85 (261 bytes)
// likely: that there is no result (heuristic)
void class_141c971d0__vf85(struct class_141c971d0 *this, struct s_14076ed00_1 *a2)
{
    int32_t v1, v3, v4, v5, v6, v10, v14, v16, v17;
    void *v2, *v12, *v15;
    uint64_t v7, v8, v9, v11, v13;

    v1 = a2->f0x8_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x0_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 == (uint64_t)this) goto L_b9;
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < v1);
    }
    v5 = v1 + 1;
    a2->f0x8_32 = v5;
    v6 = a2->f0xc_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        a2->f0xc_32 = v7;
        v8 = a2->f0x0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v1 << 3)) = this;
L_b9:
    if ((int32_t)this->f0xa8_32 < 1) {
        return;
    }
    v9 = 0;
    v10 = 0;
    do {
        v11 = this->f0xa0_64 + v9;
        v12 = (void *)(v11 + 8);
        if (*(int32_u *)v12 < 1) goto continue_b16;
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13 + *(uint64_u *)v11);
            if (v15 != NULL) {
                VCALL(v15, 85)(v15) /* likely */;
            }
            v16 = v14 + 1;
            v13 = v13 + 8;
            v14 = v16;
        } while (v14 < *(int32_u *)v12);
    continue_b16:
        v17 = v10 + 1;
        v9 = v9 + 32;
        v10 = v17;
    } while (v10 < (int32_t)this->f0xa8_32);
    return;
}
