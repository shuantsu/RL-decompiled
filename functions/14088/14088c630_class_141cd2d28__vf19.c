/* class_141cd2d28::vf19 @ 0x14088c630
 * name: class_141cd2d28::vf19 (vtable); C name class_141cd2d28__vf19
 * 399 bytes, 23 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088c654 sub_1403cd120
 *   0x14088c687 sub_1403a6150
 *   0x14088c6a0 sub_1403a7030
 *   0x14088c6dc sub_140324c10
 *   0x14088c726 sub_140334f40
 *   0x14088c752 sub_140324820
 *   0x14088c773 sub_140347090
 * tail calls:
 *   sub_1403b21d0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb0f18 u"ObjList"
 * class: class_141cd2d28 (slot 19, overrides sub_1403b21d0) [likely]
 * vtable slots:
 *   slot 19 of 0x141cd2d28 vtable_141cd2d28 [code]
 * interface:
 *   signature: void class_141cd2d28__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088c630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14088c630_35 * */
    uint64_t f0x20_64; /* struct s_14088c630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c630_1) == 40, "");

struct class_141cd2d28; /* likely: a class, its layout is in types.h; fields used here: f0x108_64 */

struct s_14088c630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c630_32) == 28, "");

struct s_14088c630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c630_33) == 60, "");

struct s_14088c630_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c630_34) == 8, "");

struct s_14088c630_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c630_35) == 12, "");

struct s_14088c630_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088c630_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c630_36) == 88, "");

struct s_14088c630_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088c630_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c630_37) == 136, "");

// 0x14088c630 class_141cd2d28__vf19 (399 bytes)
// likely: that there is no result (heuristic)
void class_141cd2d28__vf19(struct class_141cd2d28 *this, struct s_14088c630_1 *a2)
{
    struct s_14088c630_32 *v1;
    struct s_14088c630_33 *v2;
    struct s_14088c630_34 *v3;
    void *v4, *v8;
    struct s_14088c630_35 *v5;
    int32_t v6, v7, v9;
    uint64_t v10, v11, v12, v14;
    struct s_14088c630_36 *v13;
    struct s_14088c630_37 *v15;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14088c630_32 *)a2->f0x20_64;
    if ((int32_t)v1->f0x18_32 < 1) {
        sub_1403b21d0(this, a2); return;
    }
    v2 = *(ptr_u *)sub_1403cd120(v1);
    if (v2 == NULL) {
        sub_1403b21d0(this, a2); return;
    }
    if (v2->f0x38_32 == -1) {
        v3 = (struct s_14088c630_34 *)sub_1403a6150(&shadow_1, u"<uninitialized>", 1);
    } else {
        v3 = (void *)v2 + 72;
    }
    shadow_2 = v3->f0x0_64;
    if ((uint32_t)sub_1403a7030(&shadow_2, u"ObjList") == 0 || a2->f0xc_32 != 4) {
        sub_1403b21d0(this, a2); return;
    }
    local_38 = 0;
    local_30 = 8;
    local_2c = 8;
    v4 = (void *)sub_140324c10(0, 16, 8) /* likely */;
    local_38 = (uint64_t)v4;
    *(uint64_u *)v4 = 0x4c006a0062004f;
    *(uint64_u *)(v4 + 8) = 0x7400730069;
    v5 = (struct s_14088c630_35 *)a2->f0x18_64;
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v7 = a2->f0x10_32;
        if (v7 < 0 || v7 >= (int32_t)v5->f0x8_32) {
            v6 = 0xffffffff;
        } else {
            v8 = (void *)((int64_t)v7 * 80 + v5->f0x0_64);
            sub_140334f40(v8, &shadow_1, &local_38);
            v9 = shadow_1;
            if (v9 == -1) {
                v6 = 0xffffffff;
            } else {
                v10 = ((int64_t)v9 << 5) + *(uint64_u *)v8;
                v11 = v10 == 0 ? 0 : v10 + 16;
                if (v11 == 0) {
                    v6 = 0xffffffff;
                } else {
                    v6 = *(uint32_u *)v11;
                }
            }
        }
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    v12 = (int64_t)v6 << 3;
    v13 = *(ptr_u *)(v12 + this->f0x108_64);
    if (v13 == NULL) {
        sub_1403b21d0(this, a2); return;
    }
    v14 = sub_140347090();
    if (v14 == 0) {
        *(uint64_u *)(v12 + this->f0x108_64) = 0;
        sub_1403b21d0(this, a2); return;
    }
    v15 = (struct s_14088c630_37 *)v13->f0x50_64;
    if (v15 == NULL) {
        sub_1403b21d0(this, a2); return;
    }
    do {
        if ((uint64_t)v15 == v14) {
            *(uint64_u *)(v12 + this->f0x108_64) = 0;
            sub_1403b21d0(this, a2); return;
        }
        v15 = (struct s_14088c630_37 *)v15->f0x80_64;
    } while (v15 != NULL);
    sub_1403b21d0(this, a2); return;
}
