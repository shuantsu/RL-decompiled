/* class_14204bb88::vf14 @ 0x1415faa30
 * name: class_14204bb88::vf14 (vtable); C name class_14204bb88__vf14
 * 632 bytes, 38 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415faa82 sub_1416202b0
 *   0x1415faa89 sub_141620270
 *   0x1415faaa5 sub_141640750
 *   0x1415faad1 sub_141650600
 *   0x1415faad8 sub_141650390
 *   0x1415fab0d sub_14165b170
 *   0x1415fab3b sub_14161aaa0
 *   0x1415fab7e sub_141658e80
 *   0x1415fabd9 sub_141645fb0
 *   0x1415fabf4 sub_1415f9b40
 *   0x1415fac04 sub_141647260
 *   0x1415fac1d sub_14161aaa0
 *   0x1415fac2f sub_1415f9df0
 *   0x1415fac70 sub_141650600
 *   0x1415fac93 sub_141622590
 *   0x1415fac9a sub_141650390
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204bb88 (slot 14, overrides sub_14161f020) [likely]
 * vtable slots:
 *   slot 14 of 0x14204bb88 vtable_14204bb88 [code]
 * interface:
 *   signature: void class_14204bb88__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14204bb88::vf3 at 0x1415fdf59, through class_14204bb88::vf14
 */
struct s_1415faa30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415faa30_1) == 16, "");

struct class_14204bb88; /* likely: a class, its layout is in types.h; fields used here: f0x40_8, f0x48_64 */

struct s_141640750_1; /* likely: accessed elsewhere (types.h) */

struct s_1415faa30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415faa30_32) == 16, "");

struct s_1415faa30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415faa30_33) == 16, "");

// 0x1415faa30 class_14204bb88__vf14 (632 bytes)
// likely: that there is no result (heuristic)
void class_14204bb88__vf14(struct class_14204bb88 *this, struct s_1415faa30_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v14;
    uint128_t v2;
    uint64_t v5, v7, v13;
    struct s_1415faa30_32 *v8, *v12;
    int64_t v9, v11;
    struct s_1415faa30_33 *v10;
    uint8_t local_68[16];
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x0_32;
    v2 = *(uint128_u *)((void *)a2 + 16);
    local_50 = a2->f0x8_64;
    local_58 = v1;
    *(uint128_u *)local_48 = v2;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141620270(a2);
        } else {
            sub_1416202b0(a2);
        }
    }
    v3 = local_58 & 0x1f;
    if (v3 != 10) {
        if (v3 - 2 <= 1) {
            sub_14165b170(&local_58, shadow_0);
        }
    } else if (*(uint8_t *)sub_141640750(shadow_0, *(uint64_u *)local_48, &shadow_1) != 0) {
        v4 = local_58;
        v5 = shadow_1;
        if ((uint8_t)(v4 & 0x1f) < 10) {
            v6 = v4;
        } else {
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
            v6 = local_58;
        }
        *(uint64_u *)local_68 = v5;
        *(uint128_u *)local_48 = *(uint128_u *)local_68;
        local_58 = (v6 & 0xffffffe4) | 4;
    }
    if (this->f0x48_64 != 0) {
        v7 = sub_14161aaa0(shadow_0, &local_58);
        v8 = (struct s_1415faa30_32 *)this->f0x48_64;
        v9 = v8->f0x8_64 & v7;
        v10 = (void *)v8 + 16 + v9 * 80;
        if (v10->f0x0_64 != -2 && v10->f0x8_64 == (uint64_t)v9) {
            v11 = v9;
            for (;;) {
                if (v10->f0x8_64 == (uint64_t)v9) {
                    if ((uint8_t)sub_141658e80((void *)v10 + 16, &local_58) != 0) {
                        if (v11 < 0) break;
                        v12 = (struct s_1415faa30_32 *)this->f0x48_64;
                        *(ptr_u *)local_68 = (void *)this + 72;
                        *(uint64_u *)&local_68[8] = v11;
                        if (v12 == NULL || v11 > (int64_t)v12->f0x8_64) break;
                        if (this->f0x40_8 != 0) {
                            v13 = v11 * 80;
                            if ((uint8_t)sub_141645fb0((void *)v12 + 32 + v13) == 0) {
                                sub_1415f9b40(local_68, this->f0x48_64 + 32 + v13);
                                break;
                            }
                        }
                        sub_141622590(v11 * 80 + (this->f0x48_64 + 64), a3);
                        goto L_b30;
                    }
                }
                v11 = v10->f0x0_64;
                if (v11 == -1) break;
                v10 = (struct s_1415faa30_33 *)(this->f0x48_64 + 16 + v11 * 80);
            }
        }
    }
    if (this->f0x40_8 != 0) {
        sub_141647260(&local_58);
    }
    *(ptr_u *)&local_68[8] = a3;
    *(ptr_u *)local_68 = &local_58;
    sub_1415f9df0((void *)this + 72, (void *)this + 72, local_68, sub_14161aaa0(shadow_0, &local_58));
L_b30:
    v14 = local_58;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) != 0) {
            sub_141650600(&local_58);
            return;
        }
        sub_141650390(&local_58);
    }
    return;
}
