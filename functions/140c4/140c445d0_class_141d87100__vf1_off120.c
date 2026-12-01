/* class_141d87100::vf1_off120 @ 0x140c445d0
 * name: class_141d87100::vf1_off120 (vtable); C name class_141d87100__vf1_off120
 * 425 bytes, 21 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4463f sub_140c413b0
 *   0x140c44658 sub_140c20190
 *   0x140c4468d sub_140324c10
 *   0x140c446ec sub_140324820
 *   0x140c44702 sub_140bdced0
 *   0x140c4470f sub_1417096b8
 *   0x140c44722 sub_140467610
 *   0x140c44736 sub_140c46840
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 * class: class_141d87100 (slot 1 of its table at +0x78, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141d87370 vtable_141d87370 [code]
 * interface:
 *   signature: void class_141d87100__vf1_off120(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140c413b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c445d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c445d0_32) == 48, "");

struct s_140c445d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[152];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c445d0_33) == 456, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c445d0 class_141d87100__vf1_off120 (425 bytes)
// likely: that there is no result (heuristic)
void class_141d87100__vf1_off120(struct class_141c070c0 *this)
{
    void *v1, *v2, *v6, *v8, *v9, *v13, *v14;
    uint32_t v3, v12;
    uint64_t v4, v7, v15, v18;
    int32_t v5, v19;
    struct s_140c413b0_0 *v10;
    struct s_140c445d0_32 *v11;
    uint8_t v16;
    struct s_140c445d0_33 *v17;
    uint8_t local_58[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 40;
    if ((*(uint8_t *)v1 & 1) == 0) {
        return;
    }
    v2 = (void *)this + 16;
    if (*(int32_u *)v2 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)((void *)this + 8);
            v7 = v4 + (uint64_t)v6;
            v8 = (void *)(v7 + 16);
            if (*(uint8_t *)v8 != 1) goto continue_b18;
            v9 = (void *)(v7 + 48);
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) {
                *(uint8_t *)v8 = 3;
            } else {
                v3 = v3 + 1;
                sub_140c413b0(v10);
                v11 = *(ptr_u *)v9;
                v12 = v11->f0x2c_32;
                if (v12 != 9) {
                    if (v12 == 0) {
                        *(uint8_t *)v8 = 3;
                        *(uint32_u *)(v7 + 32) = 0;
                        v13 = (void *)(v7 + 36);
                        if (*(uint32_u *)v13 != v12) {
                            *(uint32_u *)v13 = 0;
                            v14 = (void *)(v7 + 24);
                            v15 = *(uint64_u *)v14;
                            if (v15 != 0) {
                                *(uint64_u *)v14 = sub_140324c10(v15, 0, 8) /* likely */;
                            }
                        }
                    }
                } else {
                    sub_140c20190(v11, v6 + 24 + v4);
                    *(uint8_t *)v8 = 2;
                }
            }
            v16 = *(uint8_t *)v8;
            if (v16 == 1) goto continue_b18;
            *(uint64_u *)shadow_0 = 0;
            *(uint32_u *)shadow_0 = v16 == 2;
            *(uint8_t *)&shadow_0[4] = *(uint8_t *)(v7 + 17);
            v17 = *(ptr_u *)v9;
            if (v17 != NULL) {
                v17->f0x1c0_64 = 0;
                v18 = v17->f0x1b8_64;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                    v17->f0x1b8_64 = 0;
                }
                v17->f0x118_64 = (uint64_t)&g_141a681c8;
                sub_140bdced0(v17);
                sub_14038f780();
            }
            *(uint64_u *)v9 = 0;
            sub_140c46840((void *)this - 120, sub_140467610(local_58, (void *)this + 24), shadow_0) /* likely */;
        continue_b18:
            v19 = v5 + 1;
            v4 = v4 + 56;
            v5 = v19;
        } while (v5 < *(int32_u *)v2);
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffffe;
    *(uint32_u *)v1 = *(uint32_u *)v1 | (v3 != 0);
    return;
}
