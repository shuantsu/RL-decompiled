/* class_142027c40::class_142027c40 @ 0x14154bc50
 * name: class_142027c40::class_142027c40 (vtable); C name class_142027c40__ctor
 * 1086 bytes, 82 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154bc71 class_142025148::class_142025148 (218)
 *   0x14154bcb7 (indirect)
 *   0x14154bccb class_142051c98::class_142051c98
 *   0x14154bcff sub_141576c80
 *   0x14154bd0f sub_141654c40
 *   0x14154bd21 (indirect)
 *   0x14154bd32 class_1420251b0::class_1420251b0
 *   0x14154bd55 (indirect)
 *   0x14154bd63 class_142027b40::class_142027b40 (2)
 *   0x14154bda2 sub_141543270
 *   0x14154bdf9 sub_141543270
 *   0x14154be14 (indirect)
 *   0x14154be2c class_142051c98::class_142051c98
 *   0x14154be5a sub_14161d1f0
 *   0x14154be96 sub_141543270
 *   0x14154beed sub_141543270
 *   0x14154bf08 (indirect)
 *   0x14154bf16 class_142027b40::class_142027b40
 *   0x14154bf55 sub_141543270
 *   0x14154bfac sub_141543270
 *   0x14154bfc7 (indirect)
 *   0x14154bfd5 class_142027b40::class_142027b40 (3)
 *   0x14154c00f sub_141543270
 *   0x14154c066 sub_141543270
 * structure: 42 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142026088 g_142026088 arg
 *   0x1420260f8 g_1420260f8 arg
 *   0x142026a38 g_142026a38 arg
 *   0x142027b40 g_142027b40 stored
 *   0x142027bc0 g_142027bc0 stored
 *   0x142027c40 g_142027c40 stored
 *   0x142027ca8 g_142027ca8 stored
 * constructor candidate of class_142027c40 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027c40__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141612e30_2; /* likely: accessed elsewhere (types.h) */

struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct class_142027c40; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64 */

struct class_142027bc0; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x78_32, f0xf0_32, f0xf8_64, f0x100_64 */

struct class_142027ca8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct class_142027b40; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x68_32, f0x78_32, f0x88_64 */

struct s_14154bc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[100];
    uint64_t f0x88_64; /* struct class_4150 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154bc50_32) == 144, "");

// 0x14154bc50 class_142027c40__ctor (1086 bytes)
// likely: the result (heuristic)
struct class_142027c40 *class_142027c40__ctor(struct class_142027c40 *this, struct class_142051eb8 *a2, struct s_141612e30_2 *a3)
{
    void *v1, *v4, *v13, *v20, *v28;
    struct class_142027bc0 *v2;
    struct class_142027ca8 *v3, *v11, *v18, *v26, *v34;
    struct class_142027b40 *v5;
    struct s_14154bc50_32 *v6, *v7;
    uint32_t v8, v12, v16, v19, v24, v27, v32, v35;
    bool v9;
    uint64_t v10, v17, v25, v33;
    struct class_142027b40 *v14, *v15;
    struct class_142027b40 *v21;
    struct class_142027b40 *v22, *v23;
    struct class_142027b40 *v29;
    struct class_142027b40 *v30, *v31;

    class_142025148__ctor_218((struct class_142025148 *)this, a2, a3);
    this->vt = (void *)&g_142027c40;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0x78_32 = 9;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142027bc0 *)VCALL(v1, 10)(v1, 264, 0) /* likely */;
    if (v2 != NULL) {
        class_142051c98__ctor((struct class_142051c98 *)v2, a2, a3);
        v2->vt = (void *)&g_142027bc0;
        v2->f0xf0_32 = 0;
        v2->f0xf8_64 = 0;
        v2->f0x100_64 = 0;
        v2->f0x78_32 = 9;
        v2->f0x68_32 = 136;
        sub_141576c80(v2);
    }
    sub_141654c40(this, v2);
    v3 = (struct class_142027ca8 *)VCALL(v1, 10)(v1, 80, 0) /* likely */;
    if (v3 != NULL) {
        class_1420251b0__ctor((struct class_1420251b0 *)v3, this);
        v3->vt = (void *)&g_142027ca8;
    }
    v4 = (void *)a2->f0x38_64;
    v5 = (struct class_142027b40 *)VCALL(v4, 10)(v4, 240, 0) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_14154bc50_32 *)class_142027b40__ctor_2(v5, a2);
    }
    v7 = (struct s_14154bc50_32 *)this->f0xd0_64;
    if (v6 != v7) {
        if (v7 != NULL) {
            if (((uint8_t)(uint64_t)v7 & 1) == 0) {
                v8 = v7->f0x20_32;
                if ((v8 & 0x3fffff) != 0) {
                    v7->f0x20_32 = v8 - 1;
                    sub_141543270(v7);
                }
            } else {
                this->f0xd0_64 = (uint64_t)v7 - 1;
            }
        }
        this->f0xd0_64 = (uint64_t)v6;
    }
    v9 = v3 == NULL;
    if (!v9) {
        v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
    }
    v10 = this->f0xd0_64 + 136;
    v11 = *(ptr_u *)v10;
    if (v3 != v11) {
        if (v11 != NULL) {
            if (((uint8_t)(uint64_t)v11 & 1) == 0) {
                v12 = v11->f0x20_32;
                if ((v12 & 0x3fffff) != 0) {
                    v11->f0x20_32 = v12 - 1;
                    sub_141543270(v11);
                }
            } else {
                *(ptr_u *)v10 = (void *)v11 - 1;
            }
        }
        *(ptr_u *)v10 = v3;
    }
    v13 = (void *)a2->f0x38_64;
    v14 = (struct class_142027b40 *)VCALL(v13, 10)(v13, 240, 0) /* likely */;
    if (v14 != NULL) {
        class_142051c98__ctor((struct class_142051c98 *)v14, a2, &g_1420260f8);
        v14->f0x78_32 = 9;
        v14->vt = (void *)&g_142027b40;
        v14->f0x68_32 = 80;
        sub_14161d1f0(v14, &g_142026088, &g_142026a38);
    }
    v15 = (struct class_142027b40 *)this->f0xd8_64;
    if (v14 != v15) {
        if (v15 != NULL) {
            if (((uint8_t)(uint64_t)v15 & 1) == 0) {
                v16 = v15->f0x20_32;
                if ((v16 & 0x3fffff) != 0) {
                    v15->f0x20_32 = v16 - 1;
                    sub_141543270(v15);
                }
            } else {
                this->f0xd8_64 = (uint64_t)v15 - 1;
            }
        }
        this->f0xd8_64 = (uint64_t)v14;
    }
    if (!v9) {
        v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
    }
    v17 = this->f0xd8_64 + 136;
    v18 = *(ptr_u *)v17;
    if (v3 != v18) {
        if (v18 != NULL) {
            if (((uint8_t)(uint64_t)v18 & 1) == 0) {
                v19 = v18->f0x20_32;
                if ((v19 & 0x3fffff) != 0) {
                    v18->f0x20_32 = v19 - 1;
                    sub_141543270(v18);
                }
            } else {
                *(ptr_u *)v17 = (void *)v18 - 1;
            }
        }
        *(ptr_u *)v17 = v3;
    }
    v20 = (void *)a2->f0x38_64;
    v21 = (struct class_142027b40 *)VCALL(v20, 10)(v20, 240, 0) /* likely */;
    if (v21 == NULL) {
        v22 = NULL;
    } else {
        v22 = (struct class_142027b40 *)class_142027b40__ctor(v21, a2);
    }
    v23 = (struct class_142027b40 *)this->f0xe0_64;
    if (v22 != v23) {
        if (v23 != NULL) {
            if (((uint8_t)(uint64_t)v23 & 1) == 0) {
                v24 = v23->f0x20_32;
                if ((v24 & 0x3fffff) != 0) {
                    v23->f0x20_32 = v24 - 1;
                    sub_141543270(v23);
                }
            } else {
                this->f0xe0_64 = (uint64_t)v23 - 1;
            }
        }
        this->f0xe0_64 = (uint64_t)v22;
    }
    if (!v9) {
        v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
    }
    v25 = this->f0xe0_64 + 136;
    v26 = *(ptr_u *)v25;
    if (v3 != v26) {
        if (v26 != NULL) {
            if (((uint8_t)(uint64_t)v26 & 1) == 0) {
                v27 = v26->f0x20_32;
                if ((v27 & 0x3fffff) != 0) {
                    v26->f0x20_32 = v27 - 1;
                    sub_141543270(v26);
                }
            } else {
                *(ptr_u *)v25 = (void *)v26 - 1;
            }
        }
        *(ptr_u *)v25 = v3;
    }
    v28 = (void *)a2->f0x38_64;
    v29 = (struct class_142027b40 *)VCALL(v28, 10)(v28, 240, 0) /* likely */;
    if (v29 == NULL) {
        v30 = NULL;
    } else {
        v30 = (struct class_142027b40 *)class_142027b40__ctor_3(v29, a2);
    }
    v31 = (struct class_142027b40 *)this->f0xe8_64;
    if (v30 != v31) {
        if (v31 != NULL) {
            if (((uint8_t)(uint64_t)v31 & 1) == 0) {
                v32 = v31->f0x20_32;
                if ((v32 & 0x3fffff) != 0) {
                    v31->f0x20_32 = v32 - 1;
                    sub_141543270(v31);
                }
            } else {
                this->f0xe8_64 = (uint64_t)v31 - 1;
            }
        }
        this->f0xe8_64 = (uint64_t)v30;
    }
    if (!v9) {
        v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
    }
    v33 = this->f0xe8_64 + 136;
    v34 = *(ptr_u *)v33;
    if (v3 == v34) {
        return this;
    }
    if (v34 == NULL) {
        *(ptr_u *)v33 = v3;
        return this;
    }
    if (((uint8_t)(uint64_t)v34 & 1) == 0) {
        v35 = v34->f0x20_32;
        if ((v35 & 0x3fffff) != 0) {
            v34->f0x20_32 = v35 - 1;
            sub_141543270(v34);
        }
    } else {
        *(ptr_u *)v33 = (void *)v34 - 1;
    }
    *(ptr_u *)v33 = v3;
    return this;
}
