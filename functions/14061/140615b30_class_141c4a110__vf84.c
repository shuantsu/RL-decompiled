/* class_141c4a110::vf84 @ 0x140615b30
 * name: class_141c4a110::vf84 (vtable); C name class_141c4a110__vf84
 * 377 bytes, 24 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140615b65 sub_1402d7bd0
 *   0x140615b87 sub_140324c10
 *   0x140615bee sub_1402d7bd0
 *   0x140615c10 sub_140324c10
 *   0x140615c25 (indirect)
 *   0x140615c61 (indirect)
 *   0x140615ca1 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4a110 (slot 84, overrides class_141c45fe0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141c4a110 vtable_141c4a110 [code]
 * interface:
 *   signature: void class_141c4a110__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140615b30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615b30_2) == 16, "");

struct class_141c4a110; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x78_64 */

struct s_140615b30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615b30_1) == 188, "");

// 0x140615b30 class_141c4a110__vf84 (377 bytes)
// likely: that there is no result (heuristic)
void class_141c4a110__vf84(struct class_141c4a110 *this, struct s_140615b30_1 *a2, struct s_140615b30_2 *a3)
{
    int32_t v1, v2, v3, v7, v11, v12, v13, v20;
    uint64_t v4, v5, v6, v14, v15, v16;
    void *v8, *v10, *v19;
    int64_t v9, v17;
    uint32_t v18;

    v1 = a3->f0x8_32;
    v2 = a3->f0xc_32;
    v3 = v1 + 1;
    a3->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        a3->f0xc_32 = v4;
        v5 = a3->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a3->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v1 << 3)) = this;
    v6 = this->f0x78_64;
    if (v6 != 0) {
        v7 = a2->f0xb8_32;
        if (v7 >= 1) {
            v8 = (void *)a2->f0xb0_64;
            v9 = 0;
            do {
                if (*(uint64_u *)v8 != v6) goto continue_140615bc9;
                v10 = *(ptr_u *)(v8 + 16);
                if (v10 == NULL) break;
                VCALL(v10, 84)(v10) /* likely */;
                return;
            continue_140615bc9:
                v9 = v9 + 1;
                v8 = v8 + 24;
            } while (v9 < v7);
        }
    }
    v11 = a3->f0x8_32;
    v12 = a3->f0xc_32;
    v13 = v11 + 1;
    a3->f0x8_32 = v13;
    if (v13 > v12) {
        v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
        a3->f0xc_32 = v14;
        v15 = a3->f0x0_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            a3->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v11 << 3)) = this;
    v16 = this->vt->vf86(this) /* likely */;
    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    v17 = 0;
    v18 = 0;
    while (v17 < (int32_t)v16 || (uint32_t)v16 == -1) {
        v19 = *(ptr_u *)(this->f0x68_64 + (v17 << 3));
        if (v19 != NULL) {
            VCALL(v19, 84)(v19, a2, a3) /* likely */;
        }
        v20 = v18 + 1;
        if (v20 >= (int32_t)this->f0x70_32) break;
        v17 = v17 + 1;
        v18 = v20;
    }
    return;
}
