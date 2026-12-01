/* class_141b90da8::class_141b90da8 (83) @ 0x140a88bf0
 * name: class_141b90da8::class_141b90da8 (83) (vtable); C name class_141b90da8__ctor_83
 * 1163 bytes, 55 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a88c35 class_141b90da8::class_141b90da8 (79)
 *   0x140a88d0f (indirect)
 *   0x140a88d1e (indirect)
 *   0x140a88d30 (indirect)
 *   0x140a88d43 (indirect)
 *   0x140a88d4c sub_140506fb0
 *   0x140a88d69 (indirect)
 *   0x140a88d93 (indirect)
 *   0x140a88d95 (indirect)
 *   0x140a88db5 (indirect)
 *   0x140a88dc5 sub_140501ff0
 *   0x140a88ddd (indirect)
 *   0x140a88ded sub_140501ff0
 *   0x140a88dfc (indirect)
 *   0x140a88e16 (indirect)
 *   0x140a88e26 sub_140501ff0
 *   0x140a88e3e (indirect)
 *   0x140a88e4e sub_140501ff0
 *   0x140a88e5d (indirect)
 *   0x140a88e9c (indirect)
 *   0x140a88eac sub_140501ff0
 *   0x140a88ec4 (indirect)
 *   0x140a88ed4 sub_140501ff0
 *   0x140a88ee3 (indirect)
 *   0x140a88ef5 (indirect)
 *   0x140a88f05 sub_140501ff0
 *   0x140a88f19 (indirect)
 *   0x140a88f29 sub_140501ff0
 *   0x140a88f38 (indirect)
 *   0x140a88f48 sub_140501ff0
 *   0x140a88f57 (indirect)
 *   0x140a88f73 (indirect)
 *   0x140a88f94 (indirect)
 *   0x140a88fe7 (indirect)
 *   0x140a89008 (indirect)
 *   0x140a89023 (indirect)
 *   0x140a89037 (indirect)
 *   0x140a89045 (indirect)
 *   0x140a89054 sub_140501ff0
 * structure: 27 ifs, 0 switches, 0 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3f10 g_1422c3f10 read 4
 *   0x1422f9990 g_1422f9990 arg
 *   0x1422f9a90 g_1422f9a90 arg
 *   0x1422f9b90 g_1422f9b90 arg
 *   0x1422f9c90 g_1422f9c90 addr
 *   0x1422f9d90 g_1422f9d90 arg
 *   0x1422f9e90 g_1422f9e90 arg
 *   0x1422f9f90 g_1422f9f90 addr
 *   0x1422fa090 g_1422fa090 arg
 *   0x1422fa190 g_1422fa190 arg
 *   0x1422fa290 g_1422fa290 addr
 *   0x1422fa390 g_1422fa390 arg
 *   0x1422fa490 g_1422fa490 addr
 *   0x1422fa690 g_1422fa690 addr
 *   (6 more)
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor_83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a88bf0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88bf0_3) == 8, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x40_64, f0x48_64, f0x50_64, f0x58_8, f0x58_32 */

struct s_140a88bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88bf0_32) == 448, "");

struct s_140a88bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88bf0_33) == 72, "");

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_140501ff0_1; /* likely: accessed elsewhere (types.h) */

// 0x140a88bf0 class_141b90da8__ctor_83 (1163 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor_83(struct class_141b90da8 *this, void *a2, void *a3, struct s_140a88bf0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v21, v22;
    uint64_t v4, v20, v30, v36;
    void *v16, *v17, *v29;
    struct s_140a88bf0_3 *v18, *v19;
    uint8_t v23;
    bool v24, v31;
    struct s_140501ff0_2 *v25;
    struct s_140501ff0_1 *v26;
    struct s_140501ff0_2 *v27, *v32, *v33, *v37, *v39, *v41;
    struct s_140501ff0_1 *v28, *v34, *v35, *v38, *v40, *v42;

    v1 = a13;
    v2 = a10;
    v3 = a7;
    v4 = a5;
    v5 = a12;
    v6 = a9;
    v7 = a8;
    v8 = a6;
    class_141b90da8__ctor_79(this, a2, a3, a4, 0, a11, 0, 0, 0);
    v9 = ((this->f0x58_32 ^ v8) & 1) ^ this->f0x58_32;
    this->vt = (void *)&g_141b90da8;
    this->f0x50_64 = v4;
    v10 = (((v3 << 1) ^ v9) & 2) ^ v9;
    v11 = (((v7 << 2) ^ v10) & 4) ^ v10;
    v12 = (((v6 << 3) ^ v11) & 8) ^ v11;
    v13 = (((v2 << 4) ^ v12) & 0x10) ^ v12;
    v14 = (((v5 << 5) ^ v13) & 0x20) ^ v13;
    this->f0x58_32 = (((v1 << 6) ^ v14) & 0x40) ^ v14;
    if ((v8 != 0 || v7 != 0) && v6 == 0 && v1 == 0) {
        v15 = 1;
    } else {
        v15 = 0;
    }
    v16 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    v17 = (void *)VCALL(v16, 97)(v16, 0, 0, v7) /* likely */;
    v18 = (struct s_140a88bf0_3 *)VCALL(v17, 0)(v17) /* likely */;
    if ((uint32_t)VCALL(a4, 52)(a4) /* likely */ != 0) {
        v19 = a4;
    } else if ((uint32_t)VCALL(a4, 58)(a4) /* likely */ != 0) {
        v19 = a4;
    } else if ((uint32_t)sub_140506fb0(a4) == 0) {
        v19 = v18;
    } else {
        v19 = a4;
    }
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    v20 = VCALL(a4, 49)(a4) /* likely */;
    v21 = *(uint32_u *)&g_1422c2a40;
    if (v21 == 4 || v21 - 8 <= 4) {
        if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 64))() /* likely */ == 0) {
            v22 = 0;
        } else if ((uint32_t)v20 != 0) {
            v22 = 1;
        } else {
            v22 = 0;
        }
    } else {
        v22 = 0;
    }
    v23 = this->f0x58_32;
    if ((v23 & 0x40) == 0) {
        if (v15 == 0) {
            if ((v23 & 2) == 0) {
                v24 = *(uint32_u *)&g_1422c3f10 == 0;
                if (!v24 && (*(uint32_u *)&g_1424f69c0 != 0 || (!v24 && *(uint32_u *)&g_1424f69b8 != 0))) goto L_140a88e96;
            }
            if (*(uint32_u *)&g_1424f69b4 == 0) {
                this->f0x30_64 = sub_140501ff0(v19, &g_1422fa090, VCALL(a2, 10)(a2) /* likely */);
                if (v22 == 0) goto L_b31;
                this->f0x40_64 = sub_140501ff0(v19, &g_1422fa190, VCALL(a2, 10)(a2) /* likely */);
                v25 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
                v26 = (struct s_140501ff0_1 *)&g_1422fa290;
                goto L_b30;
            }
        L_140a88e96:
            this->f0x30_64 = sub_140501ff0(v19, &g_1422f9d90, VCALL(a2, 10)(a2) /* likely */);
            if (v22 == 0) goto L_b31;
            this->f0x40_64 = sub_140501ff0(v19, &g_1422f9e90, VCALL(a2, 10)(a2) /* likely */);
            v25 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
            v26 = (struct s_140501ff0_1 *)&g_1422f9f90;
        } else {
            this->f0x30_64 = sub_140501ff0(v19, &g_1422f9a90, VCALL(a2, 10)(a2) /* likely */);
            if (v22 == 0) goto L_b31;
            this->f0x40_64 = sub_140501ff0(v19, &g_1422f9b90, VCALL(a2, 10)(a2) /* likely */);
            v25 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
            v26 = (struct s_140501ff0_1 *)&g_1422f9c90;
        }
    } else {
        this->f0x30_64 = sub_140501ff0(v19, &g_1422f9990, VCALL(a2, 10)(a2) /* likely */);
        if (v22 == 0) goto L_b31;
        this->f0x40_64 = sub_140501ff0(v19, &g_1422fa390, VCALL(a2, 10)(a2) /* likely */);
        v25 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
        v26 = (struct s_140501ff0_1 *)&g_1422fa490;
    }
L_b30:
    this->f0x48_64 = sub_140501ff0(v19, v26, v25);
L_b31:
    if ((uint32_t)VCALL(a4, 52)(a4) /* likely */ == 0) {
        if ((uint32_t)VCALL(a4, 58)(a4) /* likely */ == 0) {
            if (v15 != 0) {
                v27 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
                v28 = (struct s_140501ff0_1 *)&g_1422fa890;
                v29 = (void *)this + 56;
                v30 = sub_140501ff0(v18, v28, v27);
                *(uint64_u *)v29 = v30;
                return this;
            }
            if (v3 == 0) {
                v31 = *(uint32_u *)&g_1422c3f10 == 0;
                if (!v31 && (*(uint32_u *)&g_1424f69c0 != 0 || (!v31 && *(uint32_u *)&g_1424f69b8 != 0))) goto L_140a88fd4;
            }
            if (*(uint32_u *)&g_1424f69b4 == 0) {
                v29 = (void *)this + 56;
                if (v2 != 0) {
                    v32 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
                    goto L_b51;
                }
                if ((this->f0x58_8 & 0x40) != 0) {
                    v30 = 0;
                    *(uint64_u *)v29 = v30;
                    return this;
                }
                v33 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
                v34 = (struct s_140501ff0_1 *)&g_1422fa690;
                v30 = sub_140501ff0(v18, v34, v33);
                *(uint64_u *)v29 = v30;
                return this;
            }
        L_140a88fd4:
            v29 = (void *)this + 56;
            if (v2 == 0) {
                v30 = 0;
                *(uint64_u *)v29 = v30;
                return this;
            }
            v32 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
        L_b51:
            v35 = (struct s_140501ff0_1 *)&g_1422fa690;
            v30 = sub_140501ff0(v18, v35, v32);
            *(uint64_u *)v29 = v30;
            return this;
        }
    }
    v29 = (void *)this + 56;
    v36 = *(uint64_u *)(*(uint64_u *)a2 + 80);
    if (v15 != 0) {
        v37 = (struct s_140501ff0_2 *)((fn_t)v36)(a2) /* likely */;
        v38 = (struct s_140501ff0_1 *)&g_1422fa890;
        v30 = sub_140501ff0(a4, v38, v37);
        *(uint64_u *)v29 = v30;
        return this;
    }
    if ((this->f0x58_8 & 0x40) != 0) {
        v39 = (struct s_140501ff0_2 *)((fn_t)v36)(a2) /* likely */;
        v40 = (struct s_140501ff0_1 *)&g_1422faa90;
        v30 = sub_140501ff0(a4, v40, v39);
        *(uint64_u *)v29 = v30;
        return this;
    }
    v41 = (struct s_140501ff0_2 *)((fn_t)v36)(a2) /* likely */;
    v42 = (struct s_140501ff0_1 *)&g_1422fa690;
    v30 = sub_140501ff0(a4, v42, v41);
    *(uint64_u *)v29 = v30;
    return this;
}
