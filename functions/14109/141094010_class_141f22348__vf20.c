/* class_141f22348::vf20 @ 0x141094010
 * name: class_141f22348::vf20 (vtable); C name class_141f22348__vf20
 * 384 bytes, 20 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410940ae sub_14108e6a0
 *   0x141094114 (indirect)
 *   0x141094159 sub_141094f30
 *   0x141094168 sub_141094f20
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22348 (slot 20, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 20 of 0x141f22348 vtable_141f22348 [code]
 *   slot 20 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 20 of 0x141f237e0 vtable_141f237e0 [code]
 *   slot 20 of 0x141f23918 vtable_141f23918 [code]
 * interface:
 *   signature: void class_141f22348__vf20(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141094010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[27];
    uint8_t f0x12b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094010_1) == 300, "");

struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x68_64, f0x70_64, f0x88_64, f0x90_32 */

struct s_141094010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141094010_34 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094010_32) == 16, "");

struct s_141094010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094010_33) == 16, "");

struct s_14108e6a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141094010_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141094010_34 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094010_34) == 16, "");

// 0x141094010 class_141f22348__vf20 (384 bytes)
// likely: that there is no result (heuristic)
void class_141f22348__vf20(struct class_141f22348 *this, struct s_141094010_1 *a2, uint8_t a3)
{
    uint64_t r14; // = r14 at entry
    uint128_t v1, v3;
    struct s_141094010_32 *v2, *v14;
    struct s_14108e6a0_0 *v4;
    uint64_t v5, v7, v10, v13, v16;
    struct s_141094010_34 *v6, *v8, *v15;
    uint8_t v9;
    int64_t v11, v12, v17, v18;
    uint8_t local_38[16];

    v1 = *(uint128_u *)&a2->f0x108_64;
    if ((uint64_t)v1 == 0) {
        v2 = (struct s_141094010_32 *)this->f0x88_64;
        *(ptr_u *)local_38 = v2;
        *(ptr_u *)&local_38[8] = this;
        v3 = *(uint128_u *)local_38;
        if (v2 == NULL) {
            return;
        }
        if (a2->f0x12b_8 == 0) {
            r14 = this->f0x70_64;
            v4 = (struct s_14108e6a0_0 *)this->f0x10_64;
            v5 = *(uint64_u *)(this->f0x68_64 + 8);
            if (v4 != NULL) {
                r14 = r14 + sub_14108e6a0(v4);
            }
            v6 = (struct s_141094010_34 *)v2->f0x0_64;
            *(ptr_u *)local_38 = v6;
            if (v6 != NULL) {
                v7 = this->f0x90_32;
                while ((int64_t)(v6->f0x8_64 - v7) < (int64_t)(v5 - r14)) {
                    v6 = (struct s_141094010_34 *)v6->f0x0_64;
                    v3 = *(uint128_u *)local_38;
                    *(ptr_u *)local_38 = v6;
                    if (v6 == NULL) break;
                }
            }
            *(uint128_u *)local_38 = v3;
            v2 = *(ptr_u *)local_38;
        }
    } else {
        *(uint128_u *)local_38 = v1;
        v2 = *(ptr_u *)*(uint64_u *)local_38;
        *(ptr_u *)local_38 = v2;
        if (v2 == NULL) {
            a2->f0x108_64 = 0;
            return;
        }
    }
    v8 = (struct s_141094010_34 *)v2->f0x0_64;
    v9 = 0;
    if (v8 != NULL) {
        v10 = this->f0x90_32;
        v11 = v2->f0x8_64 - v10;
        v12 = v8->f0x8_64 - v10;
        v13 = (v12 > -1 ? v12 : 0) - (v11 > -1 ? v11 : 0);
    } else if (a3 != 0) {
        v9 = 1;
        v13 = 0;
    } else if ((uint8_t)this->vt->vf31_Reserve(this) /* likely */ == 0) {
        v9 = 1;
        v13 = 0;
    } else {
        v14 = *(ptr_u *)local_38;
        v15 = (struct s_141094010_34 *)v14->f0x0_64;
        v16 = this->f0x90_32;
        v17 = v14->f0x8_64 - v16;
        v18 = v15->f0x8_64 - v16;
        v13 = (v18 > -1 ? v18 : 0) - (v17 > -1 ? v17 : 0);
    }
    sub_141094f30(a2, local_38);
    sub_141094f20(a2, v13, v9);
    return;
}
