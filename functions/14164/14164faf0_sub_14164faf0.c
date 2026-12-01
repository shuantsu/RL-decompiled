/* sub_14164faf0 @ 0x14164faf0
 * 430 bytes, 29 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164fb4c (indirect)
 *   0x14164fb60 class_14202a358::class_14202a358
 *   0x14164fb81 sub_141574610
 *   0x14164fba1 sub_14164f9d0
 *   0x14164fbb5 sub_14160f480
 *   0x14164fbc2 sub_141572f50
 *   0x14164fbe4 sub_141543270
 *   0x14164fc05 sub_141543270
 *   0x14164fc36 (indirect)
 *   0x14164fc74 sub_141543270
 *   0x14164fc95 sub_141543270
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14164faf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x90_64 */

struct class_1420433c0; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_64 */

struct s_14164faf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[112];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[39];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164faf0_32) == 232, "");

struct s_141620a80_2; /* likely: accessed elsewhere (types.h) */

struct s_14164faf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14164faf0_34 * */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164faf0_33) == 36, "");

struct s_14164faf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164faf0_34) == 36, "");

struct s_14164faf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164faf0_35) == 36, "");

// 0x14164faf0 sub_14164faf0 (430 bytes)
// likely: the result (heuristic)
int8_t sub_14164faf0(struct class_142051de0 *a1, uint8_t a2)
{
    uint64_t rax; // = rax at entry
    struct class_1420433c0 *v1;
    struct s_14164faf0_32 *v2;
    uint64_t v3, v5;
    bool v4;
    void *v6, *v12, *v18;
    struct s_141620a80_2 *v7;
    struct s_14164faf0_33 *v8, *v9;
    uint8_t v10;
    struct s_14164faf0_34 *v11;
    struct s_14164faf0_35 *v13;
    uint32_t v14, v15, v16, v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct class_1420433c0 *)a1->f0x90_64;
    v2 = (struct s_14164faf0_32 *)a1->f0x28_64;
    v3 = v1->f0x148_64;
    v4 = v3 == 0;
    if (!v4) {
        v5 = 0;
        do {
            v6 = (void *)v2->f0x38_64;
            v7 = *(ptr_u *)(v1->f0x140_64 + (v5 << 3));
            v8 = (struct s_14164faf0_33 *)VCALL(v6, 10)(v6, 256, 0) /* likely */;
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v8 = (struct s_14164faf0_33 *)class_14202a358__ctor((struct class_14202a358 *)v8, a1, v2, v7);
                v9 = v8 != NULL ? v8 : NULL;
            }
            if (v2->f0xb0_8 == 0) {
                v8 = (struct s_14164faf0_33 *)sub_141574610(v9, shadow_2);
                v10 = v2->f0xb0_8;
                v11 = (struct s_14164faf0_34 *)v8->f0x0_64;
                shadow_0 = (uint64_t)v11;
                if (v10 == 0) {
                    sub_14164f9d0(v2, v11);
                    v12 = (void *)a1 + 160;
                    sub_14160f480(v12, v12, &shadow_0);
                    v13 = (struct s_14164faf0_35 *)shadow_0;
                    sub_141572f50(v13, /*out rax*/ &rax);
                    if (v13 != NULL && ((uint8_t)(uint64_t)v13 & 1) == 0) {
                        v14 = v13->f0x20_32;
                        if ((v14 & 0x3fffff) == 0) {
                            rax = v14;
                        } else {
                            v13->f0x20_32 = v14 - 1;
                            sub_141543270(v13, /*out rax*/ &rax);
                        }
                    }
                    if (v9 == NULL || ((uint8_t)(uint64_t)v9 & 1) != 0) goto continue_b14;
                    v15 = v9->f0x20_32;
                    if ((v15 & 0x3fffff) == 0) {
                        rax = v15;
                        goto continue_b14;
                    }
                    v9->f0x20_32 = v15 - 1;
                    sub_141543270(v9, /*out rax*/ &rax);
                    goto continue_b14;
                }
                if (v11 != NULL && ((uint8_t)(uint64_t)v11 & 1) == 0) {
                    v16 = v11->f0x20_32;
                    if ((v16 & 0x3fffff) == 0) {
                        v8 = (struct s_14164faf0_33 *)(uint64_t)v16;
                    } else {
                        v11->f0x20_32 = v16 - 1;
                        sub_141543270(v11, /*out rax*/ &v8);
                    }
                }
            }
            if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
                v17 = v9->f0x20_32;
                if ((v17 & 0x3fffff) == 0) {
                    v8 = (struct s_14164faf0_33 *)(uint64_t)v17;
                } else {
                    v9->f0x20_32 = v17 - 1;
                    sub_141543270(v9, /*out rax*/ &v8);
                }
            }
            return 0;
        continue_b14:
            v5 = v5 + 1;
        } while (v5 < v3);
    }
    if (a2 != 0 && !v4) {
        v18 = *(ptr_u *)(v2->f0xd8_64 + (v2->f0xe0_64 << 3) - 8);
        VCALL(v18, 20)(v18, /*out rax*/ &rax) /* likely */;
    }
    return v2->f0xb0_8 == 0;
}
