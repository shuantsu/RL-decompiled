/* class_141cba320::vf99 @ 0x14085d7c0
 * name: class_141cba320::vf99 (vtable); C name class_141cba320__vf99
 * 374 bytes, 30 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085d7df sub_14094d1d0
 *   0x14085d7fe sub_140877290
 *   0x14085d80d sub_1406ce4c0
 *   0x14085d867 sub_14094d1d0
 *   0x14085d896 (indirect)
 *   0x14085d8b5 (indirect)
 *   0x14085d8da sub_1403a9c70
 *   0x14085d8eb (indirect)
 *   0x14085d910 sub_14094d1d0
 *   0x14085d91b sub_140948a00
 * tail calls:
 *   sub_140893880
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb3750 u"PrepareMapChange action only works on servers"
 * globals:
 *   0x1424fb9b8 g_1424fb9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cba320 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cba320 vtable_141cba320 [code]
 * interface:
 *   signature: void class_141cba320__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cba320; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14085d7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d7c0_32) == 1497, "");

struct s_14085d7c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085d7c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d7c0_33) == 136, "");

struct s_14085d7c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14085d7c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d7c0_34) == 1608, "");

struct s_14085d7c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_14085d7c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d7c0_35) == 672, "");

struct s_14085d7c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d7c0_36) == 8, "");

// 0x14085d7c0 class_141cba320__vf99 (374 bytes)
// likely: that there is no result (heuristic)
void class_141cba320__vf99(struct class_141cba320 *this)
{
    struct s_14094d1d0_0 *v1;
    struct s_14085d7c0_32 *v2;
    struct class_141cba320 *v3;
    uint64_t v4, v10;
    struct s_14085d7c0_33 *v5;
    struct s_14085d7c0_34 *v6;
    struct s_14085d7c0_35 *v7;
    uint32_t v8;
    struct s_14085d7c0_36 *v9;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14085d7c0_32 *)sub_14094d1d0(v1, 0);
        v1 = *(ptr_u *)&g_1424ffc98;
    }
    if (v2->f0x5d8_8 == 3) {
        v3 = (struct class_141cba320 *)sub_140877290(this);
        if (v3 != NULL) {
            sub_140893880(v3, u"PrepareMapChange action only works on servers") /* likely */; return;
        }
        if (this == NULL) {
            sub_140893880(0, u"PrepareMapChange action only works on servers") /* likely */; return;
        }
        v4 = sub_1406ce4c0();
        if (v4 != 0) {
            v5 = (struct s_14085d7c0_33 *)this->f0x50_64;
            if (v5 == NULL) {
                sub_140893880(0, u"PrepareMapChange action only works on servers") /* likely */; return;
            }
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_14085d7c0_33 *)v5->f0x80_64;
                if (v5 == NULL) {
                    sub_140893880(0, u"PrepareMapChange action only works on servers") /* likely */; return;
                }
            }
        }
        sub_140893880(this, u"PrepareMapChange action only works on servers") /* likely */; return;
    }
    if (v1 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_14085d7c0_34 *)sub_14094d1d0(v1, 0);
        v1 = *(ptr_u *)&g_1424ffc98;
    }
    v7 = (struct s_14085d7c0_35 *)v6->f0x640_64;
    if (v7 != NULL) {
        v8 = 0;
        do {
            v9 = (struct s_14085d7c0_36 *)VCALL(v7, 179)(v7) /* likely */;
            if (v9 == NULL) goto continue_b23;
            if (v8 != 0) {
                v8 = 1;
            } else if ((uint32_t)VCALL(v9, 211)(v9) /* likely */ == 0) {
                v8 = 0;
            } else {
                v8 = 1;
            }
            v10 = *(uint64_u *)(v9->f0x0_64 + 536);
            ((fn_t)v10)(v9, sub_1403a9c70(v9, *(uint64_u *)&g_1424fb9b8, 0), 0, 0) /* likely */;
        continue_b23:
            v7 = (struct s_14085d7c0_35 *)v7->f0x298_64;
        } while (v7 != NULL);
        if (v8 != 0) {
            return;
        }
        v1 = *(ptr_u *)&g_1424ffc98;
    }
    if (v1 != NULL) {
        sub_14094d1d0(v1, 0);
    }
    sub_140948a00();
    return;
}
