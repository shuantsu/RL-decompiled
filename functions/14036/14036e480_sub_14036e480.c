/* sub_14036e480 @ 0x14036e480
 * 631 bytes, 27 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036e49b sub_1402eb670
 *   0x14036e59a sub_1403a6150
 *   0x14036e5ab sub_1402e59e0
 *   0x14036e5f0 sub_1402fee70
 *   0x14036e60b sub_1402e9ce0
 *   0x14036e698 sub_1403963c0
 *   0x14036e6a7 sub_1403729a0
 *   0x14036e6c0 sub_1403963c0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b613b0 u"Exceeded maximum of %u net serializable objects, listing pac..."
 *   0x141b61500 u"Exceeded maximum of %u net serializable objects"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b62698 slot 84, class_141d65bd8 slot 84
 * vtable slots:
 *   slot 84 of 0x141b62698 vtable_141b62698 [code]
 *   slot 84 of 0x141d65bd8 vtable_141d65bd8 [code]
 * interface:
 *   signature: void sub_14036e480(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b62698::vf85 at 0x14036d4d3, through class_141b62698::vf84
 * virtual caller (likely): sub_14036d510 at 0x14036d625, through class_141b62698::vf84
 * virtual caller (likely): class_141b62698::vf87 at 0x14036d733, through class_141b62698::vf84
 * virtual caller (likely): class_141b62698::vf87 at 0x14036d775, through class_141b62698::vf84
 */
struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x78_32, f0xa4_32, f0xb0_64, f0xb8_32 */

struct s_14036e480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[116];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e480_32) == 188, "");

struct s_14036e480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e480_33) == 8, "");

struct s_14036e480_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e480_34) == 20, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14036e480 sub_14036e480 (631 bytes)
// likely: that there is no result (heuristic)
void sub_14036e480(struct class_141b62698 *this)
{
    void *v1;
    uint64_t v2, v5, v17, v20, v22, v23;
    uint32_t v3, v10, v11, v13, v15, v19, v24;
    int32_t v4, v6, v8, v9, v12, v14, v21, v25;
    struct s_14036e480_32 *v7;
    struct s_14036e480_33 *v16;
    struct s_14036e480_34 *v18;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)this + 112;
    sub_1402eb670(v1, this->f0x78_32 - this->f0xa4_32);
    if ((int32_t)this->f0x68_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = this->f0x60_64 + v2;
        v6 = *(uint32_u *)(v5 + 44);
        *(uint32_u *)(v5 + 32) = v3;
        if (v6 >= 1) {
            v7 = *(ptr_u *)(v5 + 8);
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v5 + 40);
                v9 = v7->f0xb8_32;
                if ((v6 <= v8 ? v6 : v8) - 1 < v9) {
                    if (v8 - 1 >= v9) {
                        if (v6 - 1 >= v9) {
                            v10 = 0;
                            *(uint32_u *)(v5 + 36) = v10;
                        } else {
                            v11 = *(uint32_u *)(v7->f0xb0_64 + ((int64_t)v6 << 2) - 4);
                            *(uint32_u *)(v5 + 36) = v11;
                        }
                    } else {
                        v12 = *(uint32_u *)(v7->f0xb0_64 + ((int64_t)v8 << 2) - 4);
                        *(uint32_u *)(v5 + 36) = v12;
                        if (v6 < v8) {
                            if (v6 - 1 >= (int32_t)v7->f0xb8_32) {
                                v13 = v12 < 1 ? v12 : 0;
                                *(uint32_u *)(v5 + 36) = v13;
                            } else {
                                v14 = *(uint32_u *)(v7->f0xb0_64 + ((int64_t)v6 << 2) - 4);
                                v15 = v12 <= v14 ? v12 : v14;
                                *(uint32_u *)(v5 + 36) = v15;
                            }
                        }
                    }
                }
                if (v7->f0x38_32 == -1) {
                    v16 = (struct s_14036e480_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
                } else {
                    v16 = (void *)v7 + 72;
                }
                v17 = v16->f0x0_64;
                sub_1402e59e0(v1, &local_48);
                v18 = (struct s_14036e480_34 *)local_40;
                if (v18 != NULL) {
                    v18->f0x0_64 = v17;
                    v18->f0x8_32 = v4;
                    v18->f0xc_32 = 0xffffffff;
                }
                v19 = v18->f0x0_32;
                shadow_0 = local_48;
                if ((uint8_t)sub_1402fee70(v1, v19, v18, &shadow_0, 0) == 0) {
                    if ((uint32_t)sub_1402e9ce0(v1, this->f0x78_32 - this->f0xa4_32, 0) == 0) {
                        v20 = (uint64_t)this + 168;
                        v21 = (this->f0xb8_32 - 1) & v19;
                        v18->f0x10_32 = v21;
                        v22 = this->f0xb0_64;
                        v18->f0xc_32 = *(uint32_u *)(((v22 == 0 ? v20 : 0) | v22) + ((((int64_t)(int32_t)this->f0xb8_32 - 1) & v21) << 2));
                        v23 = this->f0xb0_64;
                        *(uint32_u *)(((v23 == 0 ? v20 : 0) | v23) + ((((int64_t)(int32_t)this->f0xb8_32 - 1) & v21) << 2)) = shadow_0;
                    }
                }
            }
        }
        v24 = v3 + *(uint32_u *)(v5 + 36);
        if (v24 >= 0x80000001) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Exceeded maximum of %u net serializable objects, listing packagemap:", 0x80000000) /* likely */;
            sub_1403729a0(this, *(uint64_u *)&g_1422b1420);
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Exceeded maximum of %u net serializable objects", 0x80000000) /* likely */;
        }
        v25 = v4 + 1;
        v2 = v2 + 88;
        v3 = v24;
        v4 = v25;
    } while (v4 < (int32_t)this->f0x68_32);
    return;
}
