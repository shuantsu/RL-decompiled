/* class_141b7eaa0::vf95 @ 0x1405c14e0
 * name: class_141b7eaa0::vf95 (vtable); C name class_141b7eaa0__vf95
 * 482 bytes, 32 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c14fe (indirect)
 *   0x1405c155e sub_14053af80
 *   0x1405c156a sub_14053e2c0
 *   0x1405c15b5 sub_1404b2800
 *   0x1405c15c1 sub_1404b5330
 *   0x1405c1626 (indirect)
 *   0x1405c1671 (indirect)
 *   0x1405c1686 (indirect)
 *   0x1405c169b (indirect)
 *   0x1405c16ad (indirect)
 * tail calls:
 *   sub_1405f7530
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422b14f0 g_1422b14f0 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1424f5458 g_1424f5458 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 95, introduced; also inherited by 228 classes)
 * vtable slots:
 *   slot 95 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 95 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 95 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 95 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 95 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 95 of 0x141b99500 vtable_141b99500 [code]
 *   slot 95 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 95 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 95 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 95 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 95 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 95 of 0x141ba7550 vtable_141ba7550 [code]
 *   slot 95 of 0x141bab1c8 vtable_141bab1c8 [code]
 *   slot 95 of 0x141bab880 vtable_141bab880 [code]
 *   slot 95 of 0x141babf38 vtable_141babf38 [code]
 *   slot 95 of 0x141baeaf0 vtable_141baeaf0 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf95(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_1405c14e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405c14e0_33 * */
    uint8_t _pad_0x58[308];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c14e0_32) == 400, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405c14e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c14e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c14e0_33) == 136, "");

struct s_1405c14e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405c14e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c14e0_34) == 88, "");

struct s_1405c14e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c14e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c14e0_35) == 136, "");

struct s_1405c14e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[940];
    uint32_t f0x3ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c14e0_36) == 944, "");

struct s_1405c14e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c14e0_37) == 1108, "");

// 0x1405c14e0 class_141b7eaa0__vf95 (482 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf95(struct class_141b7eaa0 *this, uint32_t a2)
{
    void *v1, *v5, *v8, *v10, *v13, *v14, *v15, *v16;
    uint64_t v2, v12;
    uint32_t v3;
    struct s_1405c14e0_32 *v4;
    struct s_1405c14e0_33 *v6;
    struct s_1405c14e0_34 *v7;
    struct s_1405c14e0_35 *v9;
    int32_t v11;

    if (a2 == 0) {
        sub_1405f7530(this, 1); return;
    }
    v1 = *(ptr_u *)&g_1422b14f0;
    VCALL(v1, 5)(v1, this) /* likely */;
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1724 == 0) {
        if ((int32_t)this->f0x78_32 >= 1) {
            v2 = 0;
            v3 = 0;
            for (;;) {
                v4 = *(ptr_u *)(v2 + this->f0x70_64);
                if (v4 != NULL) {
                    if (*(uint64_u *)&g_1424f66d0 == 0) {
                        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                        sub_14053e2c0();
                    }
                    v5 = *(ptr_u *)&g_1424f66d0;
                    if (v5 != NULL) {
                        v6 = (struct s_1405c14e0_33 *)v4->f0x50_64;
                        if (v6 == NULL) {
                            v4 = NULL;
                        } else {
                            while (v6 != v5) {
                                v6 = (struct s_1405c14e0_33 *)v6->f0x80_64;
                                if (v6 == NULL) {
                                    v4 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                }
                v7 = *(ptr_u *)(v2 + this->f0x70_64);
                if (v7 != NULL) {
                    if (*(uint64_u *)&g_1424f5458 == 0) {
                        *(uint64_u *)&g_1424f5458 = sub_1404b2800(u"Engine");
                        sub_1404b5330();
                    }
                    v8 = *(ptr_u *)&g_1424f5458;
                    if (v8 != NULL) {
                        v9 = (struct s_1405c14e0_35 *)v7->f0x50_64;
                        if (v9 == NULL) {
                            v7 = NULL;
                        } else {
                            while (v9 != v8) {
                                v9 = (struct s_1405c14e0_35 *)v9->f0x80_64;
                                if (v9 == NULL) {
                                    v7 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                }
                if ((v4 != NULL && (v4->f0x18c_32 & 0xc000) != 0) || v7 != NULL) {
                    v10 = *(ptr_u *)&g_1424fb810;
                    VCALL(v10, 89)(v10) /* likely */;
                    break;
                }
                v11 = v3 + 1;
                if (v11 >= (int32_t)this->f0x78_32) break;
                v2 = v2 + 8;
                v3 = v11;
            }
        }
    }
    *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 940) = 1;
    v12 = *(uint64_u *)&g_1424fb810 + 1104;
    *(uint32_u *)v12 = *(uint32_u *)v12 | 0x2000000;
    v13 = *(ptr_u *)&g_1423b8df0;
    VCALL(v13, 9)(v13, 39) /* likely */;
    v14 = *(ptr_u *)&g_1423b8df0;
    VCALL(v14, 5)(v14, 70, this) /* likely */;
    v15 = *(ptr_u *)&g_1423b8df0;
    VCALL(v15, 5)(v15, 36, this) /* likely */;
    v16 = *(ptr_u *)&g_1423b8df0;
    VCALL(v16, 9)(v16, 28) /* likely */;
    sub_1405f7530(this, 1); return;
}
