/* class_141c79d88::vf80 @ 0x1406ee8e0
 * name: class_141c79d88::vf80 (vtable); C name class_141c79d88__vf80
 * 568 bytes, 34 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ee8f4 sub_1408c79b0
 *   0x1406ee8f9 sub_1408b8e20
 *   0x1406ee921 sub_1403a9c70
 *   0x1406ee932 (indirect)
 *   0x1406ee998 (indirect)
 *   0x1406ee9f0 sub_1403a9c70
 *   0x1406eea01 (indirect)
 *   0x1406eea48 (indirect)
 *   0x1406eea66 sub_1405b0530
 *   0x1406eea7d (indirect)
 *   0x1406eea86 sub_14094bd50
 *   0x1406eeaaa sub_1403a9c70
 *   0x1406eeabb (indirect)
 *   0x1406eeacc (indirect)
 *   0x1406eeae9 sub_14094b690
 *   0x1406eeaf5 sub_1409c2270
 *   0x1406eeb06 sub_1409486b0
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbc08 g_1424fbc08 read 8
 *   0x1424fc3e8 g_1424fc3e8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c79d88 (slot 80, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 80 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 80 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 80 of 0x141e67020 vtable_141e67020 [code]
 *   slot 80 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: i64@rax class_141c79d88__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x760_64, f0x768_32, f0x960_64, f0xa60_64 */

struct s_1406ee8e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee8e0_32) == 8, "");

struct s_1406ee8e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee8e0_33) == 24, "");

struct s_1406ee8e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee8e0_34) == 8, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_14094bd50_0; /* likely: accessed elsewhere (types.h) */

struct s_1406ee8e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee8e0_35) == 8, "");

struct s_14094b690_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c2270_0; /* likely: accessed elsewhere (types.h) */

struct s_1409486b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406ee8e0 class_141c79d88__vf80 (568 bytes)
// likely: the result (heuristic)
uint64_t class_141c79d88__vf80(struct class_141c79d88 *this)
{
    struct s_1406ee8e0_32 *v1;
    uint64_t v2, v4, v6, v8, v13, v15, v19;
    int32_t v3, v5, v14;
    uint32_t v7;
    void *v9, *v17, *v20;
    bool v10;
    struct s_1406ee8e0_33 *v11;
    struct s_1406ee8e0_34 *v12;
    struct s_1405b0530_0 *v16;
    struct s_1406ee8e0_35 *v18;

    sub_1408c79b0();
    sub_1408b8e20();
    v1 = (struct s_1406ee8e0_32 *)this->f0xa60_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fbc08, 0), 0, 0) /* likely */;
    }
    v3 = 0xffffffff;
    for (;;) {
        v4 = v3;
        v5 = v3 + 1;
        if (v5 < 0 || v5 >= (int32_t)this->f0x768_32) break;
        v6 = this->f0x760_64;
        if (*(uint64_u *)(v6 + (v4 << 3) + 8) != 0) {
            v4 = v6;
            break;
        }
        v3 = v5;
    }
    v7 = v5;
    for (;;) {
        if ((int32_t)v7 < 0) break;
        if ((int32_t)v7 >= (int32_t)this->f0x768_32) break;
        v8 = (int64_t)(int32_t)v7 << 3;
        v9 = *(ptr_u *)(this->f0x760_64 + v8);
        if ((uint32_t)VCALL(v9, 14)(v9) /* likely */ == 0) {
            v10 = (int32_t)v7 >= (int32_t)this->f0x768_32;
            if (v10) {
                v11 = NULL;
            } else {
                v11 = *(ptr_u *)(this->f0x760_64 + v8);
            }
            if ((v11->f0x10_64 & 0x200000000) == 0) {
                if (v10) {
                    v12 = NULL;
                } else {
                    v12 = *(ptr_u *)(this->f0x760_64 + v8);
                }
                v13 = *(uint64_u *)(v12->f0x0_64 + 536);
                ((fn_t)v13)(v12, sub_1403a9c70(v12, *(uint64_u *)&g_1424fbc08, 0), 0, 0) /* likely */;
            }
        }
        for (;;) {
            v4 = v7;
            v14 = v7 + 1;
            if (v14 < 0 || v14 >= (int32_t)this->f0x768_32) {
                v7 = v14;
                break;
            }
            v15 = this->f0x760_64;
            if (*(uint64_u *)(v15 + (v4 << 3) + 8) != 0) {
                v7 = v14;
                v4 = v15;
                break;
            }
            v7 = v14;
        }
    }
    if (this->f0x960_64 != 0) {
        v4 = this->vt->vf103(this) /* likely */;
    }
    v16 = *(ptr_u *)&g_1424ffc98;
    if (v16 == NULL) {
        return v4;
    }
    v17 = (void *)sub_1405b0530(v16, 0);
    if (v17 != NULL) {
        VCALL(v17, 79)(v17) /* likely */;
    }
    v18 = (struct s_1406ee8e0_35 *)sub_14094bd50(*(uint64_u *)&g_1424ffc98);
    if (v18 != NULL) {
        v19 = *(uint64_u *)(v18->f0x0_64 + 536);
        ((fn_t)v19)(v18, sub_1403a9c70(v18, *(uint64_u *)&g_1424fc3e8, 0), 0, 0) /* likely */;
    }
    v20 = (void *)this->f0x90_64;
    if (v20 != NULL) {
        VCALL(v20, 88)(v20) /* likely */;
    }
    sub_14094b690(*(uint64_u *)&g_1424ffc98, 0, 1, 0);
    sub_1409c2270(*(uint64_u *)&g_1424ffc98);
    v4 = sub_1409486b0(*(uint64_u *)&g_1424ffc98, 1);
    return v4;
}
