/* class_14207d4d0::vf15 @ 0x1417e38b0
 * name: class_14207d4d0::vf15 (vtable); C name class_14207d4d0__vf15
 * source (likely, from 2 reporter calls): ..\..\Core\Common\src\Scene.cpp
 * 1208 bytes, 61 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fda81, unwind sub_1419fda8d, unwind sub_1419fdaaa, unwind sub_1419fdac7, unwind sub_1419fdae4, unwind sub_1419fdb01, unwind sub_1419fdb1e, unwind sub_1419fdb3b (+2)
 * calls:
 *   0x1417e38e3 sub_141773420
 *   0x1417e3925 (indirect)
 *   0x1417e393c class_142099990::class_142099990
 *   0x1417e394f (indirect)
 *   0x1417e395f sub_1418667b0
 *   0x1417e396a sub_1418666e0
 *   0x1417e3976 sub_141866870
 *   0x1417e3981 sub_141866980
 *   0x1417e399f (indirect)
 *   0x1417e39e2 (indirect)
 *   0x1417e39f9 sub_1417d9c60
 *   0x1417e3a0e class_142095e58::class_142095e58
 *   0x1417e3a35 (indirect)
 *   0x1417e3a4c sub_1417d9c60
 *   0x1417e3a61 class_142094950::class_142094950
 *   0x1417e3a88 (indirect)
 *   0x1417e3a9f sub_1417d9c60
 *   0x1417e3ab4 class_142095910::class_142095910
 *   0x1417e3adb (indirect)
 *   0x1417e3af2 sub_1417d9c60
 *   0x1417e3b07 class_142094e80::class_142094e80
 *   0x1417e3b2e (indirect)
 *   0x1417e3b45 sub_1417d9c60
 *   0x1417e3b5a class_1420963f8::class_1420963f8
 *   0x1417e3b81 (indirect)
 *   0x1417e3b98 sub_1417d9c60
 *   0x1417e3bad class_1420953d8::class_1420953d8
 *   0x1417e3bd4 (indirect)
 *   0x1417e3beb sub_1417d9c60
 *   0x1417e3c00 class_142094140::class_142094140
 *   0x1417e3c24 (indirect)
 *   0x1417e3c3b sub_1417d9c60
 *   0x1417e3c50 class_1420968c8::class_1420968c8
 *   0x1417e3c69 (indirect)
 *   0x1417e3c74 sub_14186b330
 *   0x1417e3c86 sub_1417e3da0
 *   0x1417e3c91 (indirect)
 *   0x1417e3ca2 (indirect)
 *   0x1417e3cdb sub_141748260
 *   0x1417e3ce6 (indirect)
 *   0x1417e3d1b sub_141748260
 *   0x1417e3d26 (indirect)
 *   0x1417e3d36 (indirect)
 *   0x1417e3d46 sub_1417734d0
 * structure: 20 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207fea8 "..\\..\\Core\\Common\\src\\Scene.cpp"
 *   0x142080138 "CCD shape created in restricted scene!"
 *   0x142080160 "CCD trigger shape created!"
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e38b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14186b330_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[60];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e38b0_1) == 132, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_14186b330_0; /* likely: accessed elsewhere (types.h) */

struct class_142099990; /* likely: a class, its layout is in types.h */

struct class_142095e58; /* likely: a class, its layout is in types.h */

struct s_1417e38b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[408];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e38b0_32) == 425, "");

struct class_142094950; /* likely: a class, its layout is in types.h */

struct class_142095910; /* likely: a class, its layout is in types.h */

struct class_142094e80; /* likely: a class, its layout is in types.h */

struct class_1420963f8; /* likely: a class, its layout is in types.h */

struct class_1420953d8; /* likely: a class, its layout is in types.h */

struct class_142094140; /* likely: a class, its layout is in types.h */

struct class_1420968c8; /* likely: a class, its layout is in types.h */

struct s_1417e38b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e38b0_33) == 349, "");

// 0x1417e38b0 class_14207d4d0__vf15 (1208 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf15(struct class_14207d4d0 *this, struct s_1417e38b0_1 *a2)
{
    void *v1, *v5, *v7, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33;
    struct s_14186b330_0 *v2;
    bool v3, v6;
    struct class_142099990 *v4;
    struct class_142099990 *v8;
    uint32_t v10, v14, v17, v20, v23, v26, v29, v32, v35, v36;
    struct s_1417e38b0_32 *v11;
    struct class_142095e58 *v13;
    struct class_142094950 *v16;
    struct class_142095910 *v19;
    struct class_142094e80 *v22;
    struct class_1420953d8 *v25;
    struct class_1420963f8 *v28;
    struct class_142094140 *v31;
    struct class_1420968c8 *v34;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = (void *)this + 664;
    sub_141773420(v1);
    v2 = (struct s_14186b330_0 *)a2->f0x8_64;
    v3 = v2 == NULL;
    v4 = (struct class_142099990 *)(v3 ? 0 : (uint64_t)v2 + 8);
    if (v4 == NULL) {
        v5 = (void *)a2->f0x10_64;
        v6 = v5 == NULL;
        if (v6) {
            v7 = *(ptr_u *)&g_1425578d0;
            v8 = (struct class_142099990 *)VCALL(v7, 2)(v7, 248, 137) /* likely */;
            if (v8 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct class_142099990 *)class_142099990__ctor(v8, this, a2->f0x20_64);
            }
            v4->vt->vf0(v4) /* likely */;
        } else {
            v4 = (struct class_142099990 *)(v6 ? 0 : (uint64_t)v5 - 128);
        }
    }
    v9 = (void *)v4 + 128;
    sub_1418667b0(v9, a2->f0x38_16);
    sub_1418666e0(v9, a2->f0x40_32);
    sub_141866870(v9, a2->f0x3a_16);
    sub_141866980(v9, a2->f0x3c_32);
    v10 = a2->f0x0_32;
    if (v10 != 9) {
        if (v10 > 9) {
            v11 = NULL;
            sub_1417734d0(v1);
            return (uint64_t)v11;
        }
        switch ((int64_t)(int32_t)v10) {
        case 0:
            v12 = *(ptr_u *)&g_1425578d0;
            v13 = (struct class_142095e58 *)VCALL(v12, 2)(v12, 520, 42) /* likely */;
            if (v13 == NULL) {
                v11 = NULL;
            } else {
                v14 = (uint32_t)sub_1417d9c60((void *)this + 1416);
                v11 = (struct s_1417e38b0_32 *)class_142095e58__ctor(v13, a2, this, v4, v14);
            }
            break;
        case 1:
            v15 = *(ptr_u *)&g_1425578d0;
            v16 = (struct class_142094950 *)VCALL(v15, 2)(v15, 480, 46) /* likely */;
            if (v16 == NULL) {
                v11 = NULL;
            } else {
                v17 = (uint32_t)sub_1417d9c60((void *)this + 1416);
                v11 = (struct s_1417e38b0_32 *)class_142094950__ctor(v16, a2, this, v4, v17);
            }
            break;
        case 2:
            v18 = *(ptr_u *)&g_1425578d0;
            v19 = (struct class_142095910 *)VCALL(v18, 2)(v18, 856, 6) /* likely */;
            if (v19 == NULL) {
                v11 = NULL;
            } else {
                v20 = (uint32_t)sub_1417d9c60((void *)this + 1416);
                v11 = (struct s_1417e38b0_32 *)class_142095910__ctor(v19, a2, this, v4, v20);
            }
            break;
        case 3:
            v21 = *(ptr_u *)&g_1425578d0;
            v22 = (struct class_142094e80 *)VCALL(v21, 2)(v21, 488, 7) /* likely */;
            if (v22 == NULL) {
                v11 = NULL;
            } else {
                v23 = (uint32_t)sub_1417d9c60((void *)this + 1416);
                v11 = (struct s_1417e38b0_32 *)class_142094e80__ctor(v22, a2, this, v4, v23);
            }
            break;
        case 4:
            v24 = *(ptr_u *)&g_1425578d0;
            v25 = (struct class_1420953d8 *)VCALL(v24, 2)(v24, 1000, 11) /* likely */;
            if (v25 == NULL) {
                v11 = NULL;
            } else {
                v26 = (uint32_t)sub_1417d9c60((void *)this + 1416);
                v11 = (struct s_1417e38b0_32 *)class_1420953d8__ctor(v25, a2, this, v4, v26);
            }
            break;
        case 5:
            v27 = *(ptr_u *)&g_1425578d0;
            v28 = (struct class_1420963f8 *)VCALL(v27, 2)(v27, 488, 15) /* likely */;
            if (v28 == NULL) {
                v11 = NULL;
            } else {
                v29 = (uint32_t)sub_1417d9c60((void *)this + 1416);
                v11 = (struct s_1417e38b0_32 *)class_1420963f8__ctor(v28, a2, this, v4, v29);
            }
            break;
        case 6:
            v30 = *(ptr_u *)&g_1425578d0;
            v31 = (struct class_142094140 *)VCALL(v30, 2)(v30, 520, 50) /* likely */;
            if (v31 == NULL) {
                v11 = NULL;
            } else {
                v32 = (uint32_t)sub_1417d9c60((void *)this + 1416);
                v11 = (struct s_1417e38b0_32 *)class_142094140__ctor(v31, a2, this, v4, v32);
            }
            break;
        case 7:
            v33 = *(ptr_u *)&g_1425578d0;
            v34 = (struct class_1420968c8 *)VCALL(v33, 2)(v33, 520, 52) /* likely */;
            if (v34 == NULL) {
                v11 = NULL;
            } else {
                v35 = (uint32_t)sub_1417d9c60((void *)this + 1416);
                v11 = (struct s_1417e38b0_32 *)class_1420968c8__ctor(v34, a2, this, v4, v35);
            }
            break;
        case 8:
            v11 = NULL;
            sub_1417734d0(v1);
            return (uint64_t)v11;
        case 9:
            v11 = NULL;
            goto L_b46;
        default:
            __unreachable();
        }
        if (v11 != NULL) {
            VCALL(&v11->f0x8_64, 1)((void *)v11 + 8) /* likely */;
        }
    L_b46:
        if (!v3) {
            sub_14186b330(v2);
        }
        sub_1417e3da0(this, v11, v2 != NULL);
        if (VCALL(v11, 43)(v11) /* likely */ != 0) {
            if ((uint32_t)this->vt->vf4(this) /* likely */ == 1 && (*(uint8_t *)(this->f0x5d0_64 + 348) & 1) == 0) {
                sub_141748260(206, "..\\..\\Core\\Common\\src\\Scene.cpp", 3730, 0, "CCD shape created in restricted scene!");
            }
        }
        if (VCALL(v11, 43)(v11) /* likely */ != 0 && (v11->f0x1a8_8 & 7) != 0) {
            sub_141748260(206, "..\\..\\Core\\Common\\src\\Scene.cpp", 3732, 0, "CCD trigger shape created!");
        }
        if ((uint8_t)VCALL(v11, 136)(v11) /* likely */ != 0) {
            sub_1417734d0(v1);
            return (uint64_t)v11;
        }
        VCALL(v11, 0)(v11) /* likely */;
        v11 = NULL;
        sub_1417734d0(v1);
        return (uint64_t)v11;
    }
    v36 = a2->f0x80_32;
    if (v36 != 0) {
        v4->vt->vf3(v4, v36) /* likely */;
    }
    v11 = v4 == NULL ? NULL : (struct s_1417e38b0_32 *)v9;
    sub_1417734d0(v1);
    return (uint64_t)v11;
}
