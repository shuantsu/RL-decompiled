/* class_141b8e7e0::vf101 @ 0x1404e8e10
 * name: class_141b8e7e0::vf101 (vtable); C name class_141b8e7e0__vf101
 * 399 bytes, 19 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e8e47 (indirect)
 *   0x1404e8e6e sub_140503e20
 *   0x1404e8e79 sub_140503e80
 *   0x1404e8ec7 (indirect)
 *   0x1404e8f3c (indirect)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 101, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 101 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 101 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf101(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_140503e20_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e8e10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e8e10_32) == 12, "");

struct s_140503e80_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e8e10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e8e10_33) == 12, "");

struct s_1404e8e10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e8e10_34) == 48, "");

struct s_1404e8e10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e8e10_35) == 48, "");

// 0x1404e8e10 class_141b8e7e0__vf101 (399 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf101(struct class_141b8e7e0 *this, uint64_t a2, uint64_t a3)
{
    int64_t v1;
    uint64_t v2, v3, v8, v10, v12, v14, v17, v18;
    struct s_140503e20_0 *v4;
    struct s_1404e8e10_32 *v5;
    struct s_1404e8e10_33 *v6;
    void *v7;
    int32_t v9, v13, v15, v19;
    struct s_1404e8e10_34 *v11;
    struct s_1404e8e10_35 *v16;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_48 = 2032;
    v1 = 2032;
    do {
        v2 = this->vt->vf95(this) /* likely */;
        if (v2 == 0 || *(uint64_u *)((void *)this + v1) == 0) goto continue_b17;
        v3 = v1 + v2;
        v4 = *(ptr_u *)v3;
        local_40 = v3;
        v5 = (struct s_1404e8e10_32 *)sub_140503e20(v4);
        v6 = (struct s_1404e8e10_33 *)sub_140503e80(*(uint64_u *)v3);
        local_38 = (uint64_t)v6;
        if ((int32_t)v5->f0x8_32 >= 1) {
            v7 = (void *)local_40;
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(uint64_u *)v7;
                v11 = *(ptr_u *)(v8 + v5->f0x0_64);
                shadow_3 = 0;
                VCALL(v11, 8)(v11, this, v10, &shadow_3, 0) /* likely */;
                v12 = shadow_3;
                if (v12 != 0 && v12 == a2) {
                    v11->f0x28_64 = a3;
                }
                v13 = v9 + 1;
                v8 = v8 + 8;
                v9 = v13;
            } while (v9 < (int32_t)v5->f0x8_32);
            v6 = (struct s_1404e8e10_33 *)local_38;
            v1 = local_48;
        }
        if ((int32_t)v6->f0x8_32 < 1) goto continue_b17;
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v14 + v6->f0x0_64);
            v17 = *(uint64_u *)local_40;
            shadow_3 = 0;
            VCALL(v16, 8)(v16, this, v17, &shadow_3, 0) /* likely */;
            v18 = shadow_3;
            if (v18 != 0 && v18 == a2) {
                v16->f0x28_64 = a3;
            }
            v19 = v15 + 1;
            v14 = v14 + 8;
            v15 = v19;
        } while (v15 < (int32_t)v6->f0x8_32);
        v1 = local_48;
    continue_b17:
        v1 = v1 + 8;
        local_48 = v1;
    } while (v1 < 2048);
    return;
}
