/* class_141f1ff40::vf7 @ 0x141065180
 * name: class_141f1ff40::vf7 (vtable); C name class_141f1ff40__vf7
 * 597 bytes, 44 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410651e9 sub_1410220c0
 *   0x141065204 sub_141007310
 *   0x14106520e sub_1410220c0
 *   0x141065233 sub_141002630
 *   0x141065241 sub_141064b70
 *   0x141065267 sub_1410220c0
 *   0x141065285 sub_141002520
 *   0x1410652dc sub_1410643e0
 *   0x141065326 sub_141064650
 *   0x141065332 sub_141064e30
 *   0x14106533c sub_1410220c0
 *   0x14106534f sub_1410071f0
 *   0x14106537f sub_141063a20
 *   0x141065388 sub_1410648c0
 *   0x14106538f sub_1410220c0
 *   0x1410653a2 sub_141007010
 *   0x1410653bd (indirect)
 * structure: 27 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ff40 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1ff40 vtable_141f1ff40 [code]
 * interface:
 *   signature: i32@rax class_141f1ff40__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ff40; /* likely: a class, its layout is in types.h; fields used here: f0x34_16, f0x48_8, f0x49_8 */

struct s_141065180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141065180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065180_1) == 72, "");

struct s_141065180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065180_32) == 48, "");

struct s_141065180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065180_33) == 40, "");

// 0x141065180 class_141f1ff40__vf7 (597 bytes)
// likely: the result (heuristic)
int32_t class_141f1ff40__vf7(struct class_141f1ff40 *this, struct s_141065180_1 *a2)
{
    uint16_t v1;
    struct s_141065180_32 *v2;
    void *v3, *v4, *v6;
    struct s_141065180_33 *v5;
    uint8_t v7, v8;
    uint32_t v9;
    uint8_t local_28;
    uint8_t local_18[16];

    v1 = this->f0x34_16;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_141065180_32 *)a2->f0x40_64;
    }
    if (v1 > 0x3602) {
        if (v1 > 0x3702) {
            if (v1 != 0x3703) {
                if (v1 == 0x3704) {
                    sub_1410648c0(this, 0) /* likely */;
                    return 1;
                }
                if (v1 != 0x3705) {
                    return 1;
                }
                v3 = (void *)v2->f0x28_64;
                if (v3 == NULL) {
                    return 1;
                }
                sub_141063a20(v3 + 32, (void *)this + 56, v2);
                return 1;
            }
        } else if (v1 != 0x3702) {
            if (v1 == 0x3603) goto L_b31;
            if (v1 == 0x3604) {
                sub_141064e30(this, 0) /* likely */;
                return 1;
            }
            if (v1 != 0x3605) {
                return 1;
            }
            v4 = (void *)v2->f0x28_64;
            if (v4 == NULL) {
                return 1;
            }
            sub_141064650(v4 + 32, (void *)this + 56, v2);
            return 1;
        }
        v5 = (struct s_141065180_33 *)sub_1410220c0(this);
        if (v5 == NULL) {
            return 1;
        }
        sub_141007010(v5, v2);
        goto L_b41;
    }
    if (v1 != 0x3602) {
        if (v1 > 0x3404) {
            if (v1 == 0x3405) {
                v6 = (void *)v2->f0x28_64;
                *(uint8_t *)local_18 = this->f0x49_8;
                *(uint32_u *)&local_18[1] = *(uint32_u *)&local_18[1];
                *(uint16_u *)&local_18[5] = *(uint16_u *)&local_18[5];
                *(uint8_t *)&local_18[7] = *(uint8_t *)&local_18[7];
                *(ptr_u *)&local_18[8] = v2;
                if (v6 == NULL) {
                    return 1;
                }
                *(uint128_u *)local_18 = *(uint128_u *)local_18;
                sub_1410643e0(v6 + 32, (void *)this + 56, local_18);
                return 1;
            }
            if (v1 != 0x3502 && v1 != 0x3503) {
                return 1;
            }
            v5 = (struct s_141065180_33 *)sub_1410220c0(this);
            if (v5 == NULL) {
                return 1;
            }
            sub_141002520(v5, this->f0x48_8, v2);
            goto L_b41;
        }
        if (v1 == 0x3404) {
            sub_141064b70(this, this->f0x49_8);
            return 1;
        }
        if (v1 != 0x3302) {
            if (v1 != 0x3303) {
                if (v1 != 0x3402 && v1 != 0x3403) {
                    return 1;
                }
                v5 = (struct s_141065180_33 *)sub_1410220c0(this);
                if (v5 == NULL) {
                    return 1;
                }
                sub_141007310(v5, this->f0x49_8, v2);
                goto L_b41;
            }
        }
        v5 = (struct s_141065180_33 *)sub_1410220c0(this);
        if (v5 == NULL) {
            return 1;
        }
        v7 = this->f0x49_8;
        v8 = this->f0x48_8;
        local_28 = 0;
        sub_141002630(v5, v7, v8, v2);
        goto L_b41;
    }
L_b31:
    v5 = (struct s_141065180_33 *)sub_1410220c0(this);
    if (v5 == NULL) {
        return 1;
    }
    sub_1410071f0(v5, v2);
L_b41:
    v9 = v5->f0x24_32;
    v5->f0x24_32 = v9 - 1;
    if (v9 != 1) {
        return 1;
    }
    VCALL(&v5->f0x10_64, 3)((void *)v5 + 16) /* likely */;
    return 1;
}
