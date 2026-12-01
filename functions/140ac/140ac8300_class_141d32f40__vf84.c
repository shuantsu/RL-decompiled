/* class_141d32f40::vf84 @ 0x140ac8300
 * name: class_141d32f40::vf84 (vtable); C name class_141d32f40__vf84
 * 869 bytes, 43 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac833d sub_140656e30
 *   0x140ac8349 sub_14065ad30
 *   0x140ac8377 sub_1403b9410
 *   0x140ac839f sub_140656e30
 *   0x140ac83ab sub_14065ad30
 *   0x140ac8413 sub_140656a70
 *   0x140ac841f sub_14065aa50
 *   0x140ac844d sub_1403b9410
 *   0x140ac846d sub_140656a70
 *   0x140ac8479 sub_14065aa50
 *   0x140ac84dd sub_140656e30
 *   0x140ac84e9 sub_14065ad30
 *   0x140ac853f (indirect)
 *   0x140ac8570 (indirect)
 *   0x140ac85b5 sub_140656a70
 *   0x140ac85c1 sub_14065aa50
 *   0x140ac860c (indirect)
 *   0x140ac8626 (indirect)
 *   0x140ac8634 (indirect)
 *   0x140ac864e (indirect)
 * structure: 27 ifs, 0 switches, 6 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb5d8 g_1424fb5d8 read|write 8
 *   0x1424fb610 g_1424fb610 read|write 8
 * class: class_141d32f40 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141d32f40 vtable_141d32f40 [code]
 * interface:
 *   signature: void class_141d32f40__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d32f40; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xb8_64 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ac8300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ac8300_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8300_32) == 124, "");

struct s_140ac8300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac8300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8300_33) == 136, "");

struct s_140ac8300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ac8300_35 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8300_34) == 124, "");

struct s_140ac8300_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac8300_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8300_35) == 136, "");

// 0x140ac8300 class_141d32f40__vf84 (869 bytes)
// likely: that there is no result (heuristic)
void class_141d32f40__vf84(struct class_141d32f40 *this)
{
    uint64_t v1, v9, v11, v15, v21, v22, v23, v24;
    struct s_1403b9410_0 *v2;
    struct s_140ac8300_32 *v3;
    void *v4, *v6, *v17, *v19;
    struct s_140ac8300_33 *v5, *v8;
    uint32_t v7, v10;
    int32_t v12, v13;
    struct s_1403b9410_0 *v14;
    struct s_140ac8300_34 *v16;
    struct s_140ac8300_35 *v18, *v20;

    v1 = *(uint64_u *)&g_1423b8e68;
    v2 = *(ptr_u *)&g_1424fb610;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb610 = sub_140656e30(u"Engine");
        sub_14065ad30();
        v2 = *(ptr_u *)&g_1424fb610;
    }
    v3 = (struct s_140ac8300_32 *)sub_1403b9410(v2, this, 0, 0, 0, v1, 0, 0);
    if (v3 == NULL) {
        this->f0x90_64 = 0;
    } else {
        v4 = *(ptr_u *)&g_1424fb610;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424fb610 = sub_140656e30(u"Engine");
            sub_14065ad30();
            v4 = *(ptr_u *)&g_1424fb610;
            if (v4 == NULL) goto L_b20;
        }
        v5 = (struct s_140ac8300_33 *)v3->f0x50_64;
        if (v5 == NULL) {
            this->f0x90_64 = 0;
            goto L_b10;
        }
        while (v5 != v4) {
            v5 = (struct s_140ac8300_33 *)v5->f0x80_64;
            if (v5 == NULL) {
                this->f0x90_64 = 0;
                goto L_b10;
            }
        }
    L_b20:
        this->f0x90_64 = (uint64_t)v3;
        v6 = *(ptr_u *)&g_1424fb610;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424fb610 = sub_140656e30(u"Engine");
            sub_14065ad30();
            v6 = *(ptr_u *)&g_1424fb610;
            if (v6 == NULL) {
                v7 = 0;
                goto L_b27;
            }
        }
        v8 = (struct s_140ac8300_33 *)v3->f0x50_64;
        if (v8 == NULL) goto L_b10;
        while (v8 != v6) {
            v8 = (struct s_140ac8300_33 *)v8->f0x80_64;
            if (v8 == NULL) goto L_b10;
        }
        v7 = 0;
        do {
        L_b27:
            v9 = VCALL(&v3->f0x70_64, 13)((void *)v3 + 112, v_sitof32x4((uint128_t)v7)) /* likely */;
            v10 = 0;
            do {
                v11 = *(uint64_u *)(v3->f0x70_64 + 128);
                ((fn_t)v11)((void *)v3 + 112, v10, (uint32_t)v9, v11) /* likely */;
                v12 = v10 + 1;
                v10 = v12;
            } while ((int32_t)v10 < 3);
            v13 = v7 + 1;
            v7 = v13;
        } while ((int32_t)v7 < 2);
        v3->f0x78_32 = v3->f0x78_32 | 2;
    }
L_b10:
    v14 = *(ptr_u *)&g_1424fb5d8;
    v15 = *(uint64_u *)&g_1423b8e68;
    if (v14 == NULL) {
        *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
        sub_14065aa50();
        v14 = *(ptr_u *)&g_1424fb5d8;
    }
    v16 = (struct s_140ac8300_34 *)sub_1403b9410(v14, this, 0, 0, 0, v15, 0, 0);
    if (v16 == NULL) {
        this->f0xb8_64 = 0;
        return;
    }
    v17 = *(ptr_u *)&g_1424fb5d8;
    if (v17 == NULL) {
        *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
        sub_14065aa50();
        v17 = *(ptr_u *)&g_1424fb5d8;
        if (v17 == NULL) goto L_b34;
    }
    v18 = (struct s_140ac8300_35 *)v16->f0x50_64;
    if (v18 == NULL) {
        this->f0xb8_64 = 0;
        return;
    }
    while (v18 != v17) {
        v18 = (struct s_140ac8300_35 *)v18->f0x80_64;
        if (v18 == NULL) {
            this->f0xb8_64 = 0;
            return;
        }
    }
L_b34:
    this->f0xb8_64 = (uint64_t)v16;
    v19 = *(ptr_u *)&g_1424fb5d8;
    if (v19 == NULL) {
        *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
        sub_14065aa50();
        v19 = *(ptr_u *)&g_1424fb5d8;
        if (v19 == NULL) goto L_b41;
    }
    v20 = (struct s_140ac8300_35 *)v16->f0x50_64;
    if (v20 == NULL) {
        return;
    }
    while (v20 != v19) {
        v20 = (struct s_140ac8300_35 *)v20->f0x80_64;
        if (v20 == NULL) {
            return;
        }
    }
L_b41:
    v21 = VCALL(&v16->f0x70_64, 13)((void *)v16 + 112, v19) /* likely */;
    v22 = *(uint64_u *)(v16->f0x70_64 + 128);
    ((fn_t)v22)((void *)v16 + 112, 0, (uint32_t)v21, v22) /* likely */;
    v23 = VCALL(&v16->f0x70_64, 13)((void *)v16 + 112, 1.0f) /* likely */;
    v24 = *(uint64_u *)(v16->f0x70_64 + 128);
    ((fn_t)v24)((void *)v16 + 112, 0, (uint32_t)v23, v24) /* likely */;
    v16->f0x78_32 = v16->f0x78_32 | 2;
    return;
}
