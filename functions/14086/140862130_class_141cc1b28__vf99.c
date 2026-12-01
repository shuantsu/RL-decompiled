/* class_141cc1b28::vf99 @ 0x140862130
 * name: class_141cc1b28::vf99 (vtable); C name class_141cc1b28__vf99
 * 565 bytes, 42 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086219a (indirect)
 *   0x1408621b8 sub_14080aef0
 *   0x1408621c4 sub_14080ccd0
 *   0x140862204 sub_140901c20
 *   0x140862210 sub_140904f30
 *   0x140862282 sub_1405f1e20
 *   0x14086228e sub_1405f5540
 *   0x1408622cd sub_1405e0c40
 *   0x1408622ed sub_1405f14c0
 *   0x1408622f9 sub_1405f4f80
 *   0x140862339 sub_1405fd0e0
 * structure: 29 ifs, 0 switches, 5 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f9f60 g_1424f9f60 read|write 8
 *   0x1424fa088 g_1424fa088 read|write 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ff9c8 g_1424ff9c8 read|write 8
 * class: class_141cc1b28 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc1b28 vtable_141cc1b28 [code]
 * interface:
 *   signature: void class_141cc1b28__vf99(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc1b28; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32, f0x160_64, f0x168_32, f0x16c_32 */

struct s_140862130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140862130_33 * */
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64; /* struct s_140862130_34 * */
    uint8_t _pad_0x278[448];
    uint64_t f0x438_64; /* struct s_140862130_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862130_32) == 1088, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140862130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140862130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862130_33) == 136, "");

struct s_140862130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_140862130_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862130_34) == 672, "");

struct s_140862130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140862130_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862130_35) == 88, "");

struct s_140862130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140862130_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862130_36) == 136, "");

struct s_140862130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140862130_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862130_37) == 88, "");

struct s_140862130_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140862130_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862130_38) == 136, "");

// 0x140862130 class_141cc1b28__vf99 (565 bytes)
// likely: that there is no result (heuristic)
void class_141cc1b28__vf99(struct class_141cc1b28 *this)
{
    uint64_t v1;
    int32_t v2, v15;
    struct s_140862130_32 *v3;
    void *v4, *v7, *v10, *v13;
    struct s_140862130_34 *v5;
    struct s_140862130_33 *v6, *v8;
    struct s_140862130_35 *v9;
    struct s_140862130_36 *v11;
    struct s_140862130_37 *v12;
    struct s_140862130_38 *v14;

    if (this->f0x160_64 == 0) {
        return;
    }
    if ((int32_t)this->f0x168_32 < 1) {
        return;
    }
    if ((int32_t)this->f0x158_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x150_64);
        if (v3 == NULL) goto continue_b38;
        if ((uint32_t)VCALL(v3, 14)(v3) /* likely */ != 0) goto continue_b38;
        v4 = *(ptr_u *)&g_1424fe9f8;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
            sub_14080ccd0();
            v4 = *(ptr_u *)&g_1424fe9f8;
            if (v4 == NULL) {
                v5 = (struct s_140862130_34 *)v3->f0x438_64;
                goto L_b21;
            }
        }
        v6 = (struct s_140862130_33 *)v3->f0x50_64;
        while (v6 != NULL) {
            if (v6 == v4) {
                v5 = (struct s_140862130_34 *)v3->f0x438_64;
                goto L_b21;
            }
            v6 = (struct s_140862130_33 *)v6->f0x80_64;
        }
        v7 = *(ptr_u *)&g_1424ff9c8;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424ff9c8 = sub_140901c20(u"Engine");
            sub_140904f30();
            v7 = *(ptr_u *)&g_1424ff9c8;
            if (v7 == NULL) {
                v5 = (struct s_140862130_34 *)v3->f0x270_64;
                goto L_b21;
            }
        }
        v8 = (struct s_140862130_33 *)v3->f0x50_64;
        if (v8 == NULL) goto continue_b38;
        while (v8 != v7) {
            v8 = (struct s_140862130_33 *)v8->f0x80_64;
            if (v8 == NULL) goto continue_b38;
        }
        v5 = (struct s_140862130_34 *)v3->f0x270_64;
    L_b21:
        if (v5 == NULL) goto continue_b38;
        v9 = (struct s_140862130_35 *)v5->f0x298_64;
        if (v9 == NULL) goto continue_b38;
        v10 = *(ptr_u *)&g_1424f9f60;
        if (v10 == NULL) {
            *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
            sub_1405f5540();
            v10 = *(ptr_u *)&g_1424f9f60;
            if (v10 == NULL) goto L_b30;
        }
        v11 = (struct s_140862130_36 *)v9->f0x50_64;
        if (v11 == NULL) goto continue_b38;
        while (v11 != v10) {
            v11 = (struct s_140862130_36 *)v11->f0x80_64;
            if (v11 == NULL) goto continue_b38;
        }
    L_b30:
        v12 = (struct s_140862130_37 *)sub_1405e0c40(v9, this->f0x160_64);
        if (v12 == NULL) goto continue_b38;
        v13 = *(ptr_u *)&g_1424fa088;
        if (v13 == NULL) {
            *(uint64_u *)&g_1424fa088 = sub_1405f14c0(u"Engine");
            sub_1405f4f80();
            v13 = *(ptr_u *)&g_1424fa088;
            if (v13 == NULL) {
                sub_1405fd0e0(v12, this->f0x168_32 - 1, this->f0x16c_32);
                goto continue_b38;
            }
        }
        v14 = (struct s_140862130_38 *)v12->f0x50_64;
        if (v14 == NULL) goto continue_b38;
        while (v14 != v13) {
            v14 = (struct s_140862130_38 *)v14->f0x80_64;
            if (v14 == NULL) goto continue_b38;
        }
        sub_1405fd0e0(v12, this->f0x168_32 - 1, this->f0x16c_32);
    continue_b38:
        v15 = v2 + 1;
        v1 = v1 + 8;
        v2 = v15;
    } while (v2 < (int32_t)this->f0x158_32);
    return;
}
