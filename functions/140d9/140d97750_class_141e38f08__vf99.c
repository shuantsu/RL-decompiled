/* class_141e38f08::vf99 @ 0x140d97750
 * name: class_141e38f08::vf99 (vtable); C name class_141e38f08__vf99
 * 428 bytes, 30 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d97794 (indirect)
 *   0x140d977c2 sub_140876610
 *   0x140d977d3 sub_140da79f0
 *   0x140d977dd sub_140da62a0
 *   0x140d977e7 sub_1403378d0
 *   0x140d97826 sub_1405b61e0
 *   0x140d97832 sub_1405ba710
 *   0x140d9787d sub_140da69a0
 *   0x140d978a6 sub_140da7980
 *   0x140d978d7 sub_140324820
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e325c0 u"Target"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e38f08 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141e38f08 vtable_141e38f08 [code]
 * interface:
 *   signature: void class_141e38f08__vf99(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e38f08; /* likely: a class, its layout is in types.h */

struct s_140d97750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97750_32) == 1888, "");

struct s_140da79f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d97750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d97750_34 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97750_33) == 124, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d97750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d97750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97750_34) == 136, "");

struct s_140d97750_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d97750_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97750_35) == 88, "");

struct s_140d97750_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d97750_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97750_36) == 136, "");

// 0x140d97750 class_141e38f08__vf99 (428 bytes)
// likely: that there is no result (heuristic)
void class_141e38f08__vf99(struct class_141e38f08 *this)
{
    struct s_140d97750_32 *v1;
    void *v2, *v7;
    struct s_140da79f0_0 *v3;
    uint64_t v4, v9, v12, v16;
    int32_t v5, v10, v14, v15;
    struct s_140d97750_33 *v6;
    struct s_140d97750_34 *v8;
    struct s_140d97750_35 *v11;
    struct s_140d97750_36 *v13;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140da79f0_0 *)VCALL(v2, 86)(v2) /* likely */;
    if (v3 == NULL) {
        return;
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140876610(this, &local_28, u"Target");
    if (*(uint32_u *)local_20 != 0) {
        sub_1403378d0(sub_140da62a0(), 0);
        if (*(int32_u *)local_20 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = *(ptr_u *)*(uint64_u *)(v4 + local_28);
                if (v6 == NULL) goto continue_b26;
                if (*(uint64_u *)&g_1424f7ea8 == 0) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                }
                v7 = *(ptr_u *)&g_1424f7ea8;
                if (v7 != NULL) {
                    v8 = (struct s_140d97750_34 *)v6->f0x50_64;
                    if (v8 == NULL) goto continue_b26;
                    while (v8 != v7) {
                        v8 = (struct s_140d97750_34 *)v8->f0x80_64;
                        if (v8 == NULL) goto continue_b26;
                    }
                }
                if ((int32_t)v6->f0x78_32 < 1) goto continue_b26;
                v9 = 0;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + v6->f0x70_64);
                    if (v11 == NULL) goto continue_b25;
                    v12 = sub_140da69a0();
                    if (v12 != 0) {
                        v13 = (struct s_140d97750_36 *)v11->f0x50_64;
                        if (v13 == NULL) goto continue_b25;
                        while ((uint64_t)v13 != v12) {
                            v13 = (struct s_140d97750_36 *)v13->f0x80_64;
                            if (v13 == NULL) goto continue_b25;
                        }
                    }
                    sub_140da7980(v11);
                continue_b25:
                    v14 = v10 + 1;
                    v9 = v9 + 8;
                    v10 = v14;
                } while (v10 < (int32_t)v6->f0x78_32);
            continue_b26:
                v15 = v5 + 1;
                v4 = v4 + 8;
                v5 = v15;
            } while (v5 < *(int32_u *)local_20);
        }
    } else {
        sub_140da79f0(v3);
    }
    *(uint64_u *)local_20 = 0;
    v16 = local_28;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
