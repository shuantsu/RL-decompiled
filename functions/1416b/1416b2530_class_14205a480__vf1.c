/* class_14205a480::vf1 @ 0x1416b2530
 * name: class_14205a480::vf1 (vtable); C name class_14205a480__vf1
 * 1159 bytes, 53 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b2574 (indirect)
 *   0x1416b2591 CoInitialize (import)
 *   0x1416b25b4 (indirect)
 *   0x1416b25c6 class_14205c3f8::class_14205c3f8
 *   0x1416b25e6 (indirect)
 *   0x1416b25f4 class_14205c9a0::class_14205c9a0
 *   0x1416b2618 (indirect)
 *   0x1416b262a class_14205c5a0::class_14205c5a0
 *   0x1416b264a (indirect)
 *   0x1416b265b class_14205a400::class_14205a400 (2)
 *   0x1416b268f sub_1416c2b80
 *   0x1416b269a sub_14135f330
 *   0x1416b26b8 (indirect)
 *   0x1416b26db getenv_s (import)
 *   0x1416b26ea sub_141374040
 *   0x1416b26fe sub_1413747f0
 *   0x1416b270e sub_1413747f0
 *   0x1416b2735 (indirect)
 *   0x1416b2757 (indirect)
 *   0x1416b2779 (indirect)
 *   0x1416b279c (indirect)
 *   0x1416b27ae (indirect)
 *   0x1416b27bf (indirect)
 *   0x1416b27dd (indirect)
 *   0x1416b27f0 (indirect)
 *   0x1416b27fe sub_1416c2d70
 *   0x1416b280d sub_1416c2d50
 *   0x1416b281c sub_1416c2d00
 *   0x1416b2828 sub_1416c2d80
 *   0x1416b284c sub_1416c28b0
 *   0x1416b2869 sub_1416c28a0
 *   0x1416b2874 sub_1416c27e0
 *   0x1416b287f sub_1416c2840
 *   0x1416b2891 sub_1416c2600
 *   0x1416b28b0 sub_1413da4d0
 *   0x1416b28d2 (indirect)
 *   0x1416b28db (indirect)
 *   0x1416b28f3 sub_1413da4d0
 *   0x1416b2901 sub_1416b4730
 *   0x1416b2909 sub_1416c2ba0
 *   0x1416b291e sub_14135f700
 *   0x1416b2935 sub_1413da4d0
 *   0x1416b2943 sub_1416b4730
 *   0x1416b2971 sub_1416b3570
 *   0x1416b2989 (indirect)
 *   0x1416b29a9 __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205a67c "GFXSDK"
 *   0x14205a688 "\\Bin\\Data\\"
 *   0x14205a6a0 "IME Error: Error reading xml file: %s \t\t\t\t\t\t\t\t\t\t @ line:%d c..."
 *   0x14205a6f0 "IME Warning:error in opening xml file, check path. Defaultin..."
 *   0x14205a740 "IME Warning: No fileopener and/or xml file specified. Defaul..."
 * globals:
 *   0x14205a5d0 g_14205a5d0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a480 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: i8@rax class_14205a480__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x58_8, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0xb9_8, f0xbc_32 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h */

struct class_14205c9a0; /* likely: a class, its layout is in types.h */

struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0xa9_8 */

struct class_14205c5a0; /* likely: a class, its layout is in types.h */

struct s_1416c27e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416b2530_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2530_32) == 8, "");

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

// 0x1416b2530 class_14205a480__vf1 (1159 bytes)
// likely: the result (heuristic)
int8_t class_14205a480__vf1(struct class_14205a480 *this, uint64_t a2, void *a3, void *a4, uint8_t a5)
{
    void *v1, *v3, *v6, *v8, *v11, *v14, *v17, *v18, *v20, *v21, *v22, *v24, *v26, *v27, *v29, *v32, *v39,
        *v40;
    uint32_t v2, v19, v23, v28, v36;
    struct class_14205c5a0 *v4;
    struct class_14205c3f8 *v5, *v10;
    struct class_14205a5d0 *v7, *v13, *v15, *v34, *v41, *v42, *v43;
    struct class_14205c3f8 *v9;
    struct class_14205c9a0 *v12;
    struct s_1416c27e0_0 *v16;
    struct s_1416b2530_32 *v25;
    bool v30;
    int32_t v31;
    uint64_t v33, v35, v37, v38;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[272];

    v1 = (void *)(uint64_t)this->vt;
    this->f0x60_64 = a2;
    ((struct class_14205a480_vtbl *)v1)->vf37(this, (void *)this + 188) /* likely */;
    this->f0x58_8 = a5;
    this->f0x78_64 = 0;
    this->f0x70_64 = 0;
    CoInitialize(0) /* likely */;
    v2 = this->f0xbc_32;
    if (v2 != 1) {
        if (v2 == 0) {
            v3 = *(ptr_u *)&g_14251f348;
            v4 = (struct class_14205c5a0 *)VCALL(v3, 10)(v3, 1480, 0) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct class_14205c3f8 *)class_14205c5a0__ctor(v4, this, this->f0x68_64);
            }
            this->f0x70_64 = (uint64_t)v5;
            v6 = *(ptr_u *)&g_14251f348;
            v7 = (struct class_14205a5d0 *)VCALL(v6, 10)(v6, 392, 0) /* likely */;
            if (v7 != NULL) {
                class_14205a400__ctor_2((struct class_14205a400 *)v7, this);
                v7->vt = (void *)&g_14205a5d0;
            }
            this->f0x78_64 = (uint64_t)v7;
        }
    } else {
        v8 = *(ptr_u *)&g_14251f348;
        v9 = (struct class_14205c3f8 *)VCALL(v8, 10)(v8, 240, 0) /* likely */;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct class_14205c3f8 *)class_14205c3f8__ctor(v9, this, this->f0x68_64);
        }
        this->f0x70_64 = (uint64_t)v10;
        v11 = *(ptr_u *)&g_14251f348;
        v12 = (struct class_14205c9a0 *)VCALL(v11, 10)(v11, 448, 0) /* likely */;
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v13 = (struct class_14205a5d0 *)class_14205c9a0__ctor(v12, this);
        }
        this->f0x78_64 = (uint64_t)v13;
    }
    if (a3 == NULL || a4 == NULL) {
        v14 = (void *)this->f0x60_64;
        if (v14 != NULL) {
            sub_1413da4d0(v14, "IME Warning: No fileopener and/or xml file specified. Defaulting to internal list\n") /* likely */;
        }
        v15 = (struct class_14205a5d0 *)this->f0x78_64;
        if (v15 != NULL) {
            sub_1416b4730(v15);
        }
    } else {
        v16 = (struct s_1416c27e0_0 *)sub_1416c2b80(0);
        if ((uint8_t)sub_14135f330(a4) == 0) {
            getenv_s(local_160, local_158, 260, "GFXSDK") /* likely */;
            sub_1413747f0(sub_1413747f0(sub_141374040(&local_168, local_158), &local_170, "\\Bin\\Data\\"), &local_178, a4);
            v17 = (void *)(local_170 & 0xfffffffffffffffc);
            v18 = v17 + 8;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 - 1;
            if (v19 == 1) {
                v20 = *(ptr_u *)&g_14251f348;
                VCALL(v20, 12)(v20, v17) /* likely */;
            }
            v21 = (void *)(local_168 & 0xfffffffffffffffc);
            v22 = v21 + 8;
            v23 = *(uint32_u *)v22;
            *(uint32_u *)v22 = v23 - 1;
            if (v23 == 1) {
                v24 = *(ptr_u *)&g_14251f348;
                VCALL(v24, 12)(v24, v21) /* likely */;
            }
            v25 = (struct s_1416b2530_32 *)VCALL(a3, 1)(a3, (local_178 & 0xfffffffffffffffc) + 12, 33, 438) /* likely */;
            v26 = (void *)(local_178 & 0xfffffffffffffffc);
            v27 = v26 + 8;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)v27 = v28 - 1;
            if (v28 == 1) {
                v29 = *(ptr_u *)&g_14251f348;
                VCALL(v29, 12)(v29, v26) /* likely */;
            }
        } else {
            v25 = (struct s_1416b2530_32 *)VCALL(a3, 1)(a3, a4, 33, 438) /* likely */;
        }
        v30 = v25 == NULL;
        if (!v30) {
            if ((uint8_t)VCALL(v25, 2)(v25) /* likely */ != 0) {
                v31 = (uint32_t)VCALL(v25, 6)(v25) /* likely */;
                if (v31 != 0) {
                    v32 = *(ptr_u *)&g_14251f348;
                    v33 = VCALL(v32, 10)(v32, (int64_t)v31, 0) /* likely */;
                    VCALL(v25, 10)(v25, v33, (uint32_t)v31) /* likely */;
                    sub_1416c2d70(v16, sub_1416b2f30);
                    sub_1416c2d50(v16, sub_1416b1f10);
                    sub_1416c2d00(v16, sub_1416b1c10);
                    sub_1416c2d80(v16, this->f0x78_64);
                    v34 = (struct class_14205a5d0 *)this->f0x78_64;
                    if (v34 != NULL) {
                        v34->f0xa9_8 = 0;
                    }
                    if ((uint32_t)sub_1416c28b0(v16, v33, (uint32_t)v31, 1) != 1) {
                        v35 = sub_1416c28a0(v16);
                        v36 = (uint32_t)(sub_1416c27e0(v16) + 1);
                        v37 = sub_1416c2840(v16);
                        if (this->f0x60_64 != 0) {
                            v38 = sub_1416c2600((uint32_t)v35);
                            sub_1413da4d0(this->f0x60_64, "IME Error: Error reading xml file: %s \t\t\t\t\t\t\t\t\t\t @ line:%d col:%d - %.64s\n", a4, (uint32_t)v37, v36, v38) /* likely */;
                        }
                    }
                    v39 = *(ptr_u *)&g_14251f348;
                    VCALL(v39, 12)(v39, v33) /* likely */;
                }
                VCALL(v25, 19)(v25) /* likely */;
                goto L_b40;
            }
        }
        v40 = (void *)this->f0x60_64;
        if (v40 != NULL) {
            sub_1413da4d0(v40, "IME Warning:error in opening xml file, check path. Defaulting to internal list\n") /* likely */;
        }
        v41 = (struct class_14205a5d0 *)this->f0x78_64;
        if (v41 != NULL) {
            sub_1416b4730(v41);
        }
    L_b40:
        sub_1416c2ba0(v16);
        if (!v30) {
            sub_14135f700(v25);
        }
    }
    v42 = (struct class_14205a5d0 *)this->f0x78_64;
    if (v42 != NULL) {
        sub_1416b3570(v42);
    }
    v43 = (struct class_14205a5d0 *)this->f0x78_64;
    this->f0xb9_8 = 0;
    if (v43 != NULL) {
        this->f0xb9_8 = (uint8_t)v43->vt->vf1(v43) /* likely */ == 0;
    }
    return this->f0xb9_8;
}
