/* sub_1415361c0 @ 0x1415361c0
 * 527 bytes, 35 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415362aa (indirect)
 *   0x1415362e1 (indirect)
 *   0x1415362fe (indirect)
 *   0x14153630e sub_1414e77a0
 *   0x1415363c0 (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 8, class_14201a978 slot 8, class_14201b188 slot 8, class_14201b758 slot 8, class_14201b9f0 slot 8, class_14201bc88 slot 8, class_14201bf30 slot 8, class_14201c6e8 slot 8, … (38 in all)
 * vtable slots:
 *   slot 8 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 8 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 8 of 0x14201b7a0 vtable_14201b7a0 [code]
 *   slot 8 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 8 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 8 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 8 of 0x14201c730 vtable_14201c730 [code]
 *   slot 8 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 8 of 0x14201d060 vtable_14201d060 [code]
 *   slot 8 of 0x14201d288 vtable_14201d288 [code]
 *   slot 8 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 8 of 0x14201d720 vtable_14201d720 [code]
 *   slot 8 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 8 of 0x14201d990 vtable_14201d990 [code]
 *   slot 8 of 0x14201dda0 vtable_14201dda0 [code]
 *   slot 8 of 0x14201dfc8 vtable_14201dfc8 [code]
 * interface:
 *   signature: void sub_1415361c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_141506c40 at 0x141508165, through class_142020dd8::vf8_off32 (vf8__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1415361c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415361c0_32) == 16, "");

struct s_1415361c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415361c0_33) == 16, "");

struct s_1415361c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415361c0_34) == 40, "");

// 0x1415361c0 sub_1415361c0 (527 bytes)
// likely: that there is no result (heuristic)
void sub_1415361c0(struct class_14201a6b0 *this, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v4, *v8, *v14, *v18;
    struct s_1415361c0_32 *v2;
    uint64_t v3, v5, v9, v11, v12, v17;
    uint128_t v6;
    struct class_14201a6b0 *v7, *v15;
    struct s_1415361c0_33 *v10, *v16;
    uint8_t v13;
    struct s_1415361c0_34 *v19;
    uint8_t local_48[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (void *)this + 24;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = (void *)v2 + 16;
        v5 = 0;
        while (*(uint64_u *)v4 == -2) {
            v5 = v5 + 1;
            if (v5 > v3) break;
            v4 = v4 + 48;
        }
        *(ptr_u *)local_48 = v1;
        *(uint64_u *)&local_48[8] = v5;
        v6 = *(uint128_u *)local_48;
    } else {
        v6 = 0;
    }
    v7 = (struct class_14201a6b0 *)a5;
    *(uint128_u *)local_48 = v6;
    v8 = *(ptr_u *)local_48;
    v9 = *(uint64_u *)&local_48[8];
    while (v8 != NULL) {
        v10 = *(ptr_u *)v8;
        if (v10 == NULL || (int64_t)v9 > (int64_t)v10->f0x8_64) break;
        v11 = v9 * 48;
        v12 = v11 + (uint64_t)v10;
        v13 = *(uint8_t *)(v12 + 33);
        if ((v13 & 1) == 0 || ((uint8_t)a4 & 4) != 0) {
            v14 = (void *)(v12 + 32);
            if (*(uint8_t *)v14 == 10) {
                *(uint8_t *)local_48 = 0;
                if (((uint8_t)a4 & 8) == 0) {
                    if (v7 == NULL) {
                        v15 = (uint64_t)this != 32 ? this : NULL;
                    } else {
                        v15 = v7;
                    }
                    v15->vt->vf11__purecall(v15) /* likely */;
                }
                VCALL(a3, 1)(a3, *(uint64_u *)v8 + 24 + v11, local_48, v13) /* likely */;
                if (*(uint8_t *)local_48 >= 5) {
                    sub_1414e77a0(local_48);
                }
            } else {
                VCALL(a3, 1)(a3, v12 + 24, v14, v13) /* likely */;
            }
            a2 = (void *)shadow_1;
        }
        v16 = *(ptr_u *)v8;
        v17 = v16->f0x8_64;
        if ((int64_t)v9 > (int64_t)v17) continue;
        v9 = v9 + 1;
        if (v9 > v17) continue;
        v18 = (void *)v16 + (v9 * 48 + 16);
        while (*(uint64_u *)v18 == -2) {
            v9 = v9 + 1;
            if (v9 > v17) break;
            v18 = v18 + 48;
        }
    }
    if (((uint8_t)a4 & 1) == 0) {
        return;
    }
    v19 = (struct s_1415361c0_34 *)this->f0x10_64;
    if (v19 != NULL) {
        if (v7 == NULL) {
            v7 = (uint64_t)this != 32 ? this : NULL;
        }
        VCALL(&v19->f0x20_64, 8)((void *)v19 + 32, a2, a3, a4, v7) /* likely */;
    }
    return;
}
