/* class_141b549c8::vf78 @ 0x14031e710
 * name: class_141b549c8::vf78 (vtable); C name class_141b549c8__vf78
 * 593 bytes, 48 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031e75e sub_14031e970
 *   0x14031e773 sub_14031d730
 *   0x14031e786 sub_1403963c0
 *   0x14031e7a8 _wcsicmp (import)
 *   0x14031e7b2 sub_14031d3d0
 *   0x14031e7c9 sub_14031d8c0
 *   0x14031e7dc sub_1403378d0
 *   0x14031e7e4 sub_1403183d0
 *   0x14031e7fb sub_14031d8c0
 *   0x14031e80a sub_1403378d0
 *   0x14031e835 sub_1403e4290
 *   0x14031e857 sub_1403963c0
 *   0x14031e888 sub_140ddc960
 *   0x14031e89a (indirect)
 *   0x14031e8be sub_140ddc960
 *   0x14031e8d2 (indirect)
 *   0x14031e8fb sub_140ddc960
 *   0x14031e90d (indirect)
 *   0x14031e92e sub_140ddc960
 *   0x14031e940 (indirect)
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b543a0 u"list"
 *   0x141b543b0 u"\r\nUsage:\r\n\r\n%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b5439c g_141b5439c arg
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b549c8 (slot 78, overrides class_141b54748::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141b549c8 vtable_141b549c8 [code]
 * interface:
 *   signature: i32@rax class_141b549c8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b549c8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_14031e710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031e710_1) == 12, "");

struct s_14031e710_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031e710_32) == 28, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403183d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14031e710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031e710_33) == 140, "");

// 0x14031e710 class_141b549c8__vf78 (593 bytes)
// likely: the result (heuristic)
int32_t class_141b549c8__vf78(struct class_141b549c8 *this, struct s_14031e710_1 *a2)
{
    uint64_t v1, v3, v9, v10, v15, v16, v21, v22;
    struct s_14031e710_32 *v2, *v20;
    void *v4, *v11, *v14, *v17, *v18, *v23, *v24;
    struct s_1403378d0_0 *v5;
    struct s_14031e710_33 *v6;
    uint32_t v7;
    bool v8;
    struct s_1403378d0_0 *v12;
    int32_t v13, v19;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    sub_14031e970(v1, &local_18, &local_28);
    v2 = (struct s_14031e710_32 *)local_18;
    if (*(int32_u *)local_10 < 1) {
        if (this->f0x78_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = this->f0x70_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\r\nUsage:\r\n\r\n%s", v3) /* likely */;
    } else {
        sub_14031d730();
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, &g_141b5439c) /* likely */;
        if (*(uint32_u *)local_10 != 1) {
            if (v2->f0x18_32 == 0) {
                v4 = (void *)&g_141a682c0;
            } else {
                v4 = (void *)v2->f0x10_64;
            }
            v5 = (struct s_1403378d0_0 *)sub_14031d8c0(v4);
            if (v5 != NULL) {
                v6 = (struct s_14031e710_33 *)sub_1403378d0(v5, 0);
                v7 = v6->f0x88_32;
                v8 = v7 == 0;
                if ((int32_t)(v8 ? 0 : v7 - 1) >= 1) {
                    if (v8) {
                        v9 = (uint64_t)&g_141a682c0;
                    } else {
                        v9 = v6->f0x80_64;
                    }
                    sub_1403e4290(v9, 0, 0);
                }
            }
        } else {
            if (v2->f0x8_32 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = v2->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(u"list", v10) /* likely */ != 0) {
                if (v2->f0x8_32 == 0) {
                    v11 = (void *)&g_141a682c0;
                } else {
                    v11 = (void *)v2->f0x0_64;
                }
                v12 = (struct s_1403378d0_0 *)sub_14031d8c0(v11);
                if (v12 != NULL) {
                    sub_1403183d0(sub_1403378d0(v12, 0));
                }
            } else {
                sub_14031d3d0();
            }
        }
    }
    v13 = *(uint32_u *)local_20;
    if (v13 >= 1) {
        v14 = (void *)local_28;
        v15 = v13;
        do {
            *(uint64_u *)(v14 + 8) = 0;
            v16 = *(uint64_u *)v14;
            if (v16 == 0) goto continue_b31;
            v17 = *(ptr_u *)&g_1423b8e90;
            if (v17 == NULL) {
                sub_140ddc960();
                v17 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v17, 4)(v17, v16) /* likely */;
            *(uint64_u *)v14 = 0;
        continue_b31:
            v14 = v14 + 16;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    if (local_28 != 0) {
        v18 = *(ptr_u *)&g_1423b8e90;
        if (v18 == NULL) {
            sub_140ddc960();
            v18 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v18, 4)(v18, local_28) /* likely */;
    }
    v19 = *(uint32_u *)local_10;
    if (v19 >= 1) {
        v20 = v2;
        v21 = v19;
        do {
            v20->f0x8_64 = 0;
            v22 = v20->f0x0_64;
            if (v22 == 0) goto continue_b42;
            v23 = *(ptr_u *)&g_1423b8e90;
            if (v23 == NULL) {
                sub_140ddc960();
                v23 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v23, 4)(v23, v22) /* likely */;
            v20->f0x0_64 = 0;
        continue_b42:
            v20 = (void *)v20 + 16;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    if (v2 != NULL) {
        v24 = *(ptr_u *)&g_1423b8e90;
        if (v24 == NULL) {
            sub_140ddc960();
            v24 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v24, 4)(v24, v2) /* likely */;
    }
    return 0;
}
