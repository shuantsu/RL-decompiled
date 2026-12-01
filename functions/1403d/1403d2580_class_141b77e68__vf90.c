/* class_141b77e68::vf90 @ 0x1403d2580
 * name: class_141b77e68::vf90 (vtable); C name class_141b77e68__vf90
 * 835 bytes, 42 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d25b1 sub_1403ddde0
 *   0x1403d25d8 sub_1403ad9a0
 *   0x1403d25e4 sub_1403ae6f0
 *   0x1403d260c sub_1403d7f10
 *   0x1403d2663 sub_1403ab670
 *   0x1403d26a4 sub_140324c10
 *   0x1403d26c5 memcpy (import)
 *   0x1403d26f1 sub_140324c10
 *   0x1403d2712 memcpy (import)
 *   0x1403d2721 sub_1403c4d50
 *   0x1403d2744 sub_1403ab3f0
 *   0x1403d2769 sub_1403963c0
 *   0x1403d277c sub_140324820
 *   0x1403d27b0 sub_140324c10
 *   0x1403d27d1 memcpy (import)
 *   0x1403d27fd sub_140324c10
 *   0x1403d281e memcpy (import)
 *   0x1403d282d sub_1403c4d50
 *   0x1403d2850 sub_1403ab3f0
 *   0x1403d287f sub_140396550
 *   0x1403d2892 sub_140324820
 *   0x1403d28a8 sub_140324820
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b73b00 u"%s: specified object doesn't implement the required interfac..."
 *   0x141b73ba0 u"%s: specified object doesn't implement the required interfac..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * class: class_141b77e68 (slot 90, overrides class_141a8bc00::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b77e68 vtable_141b77e68 [code]
 * interface:
 *   signature: i64@rax class_141b77e68__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d2580_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403ab670_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2580_2) == 16, "");

struct class_141b77e68; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403d2580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2580_32) == 60, "");

struct s_1403d2580_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2580_33) == 12, "");

struct s_1403d2580_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2580_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d2580 class_141b77e68__vf90 (835 bytes)
// likely: the result (heuristic)
uint64_t class_141b77e68__vf90(struct class_141b77e68 *this, uint64_t a2, struct s_1403d2580_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_1403ab670_0 *v2;
    uint64_t v3, v6, v8, v10, v12, v13, v15, v17, v19, v21, v22, v23, v24;
    struct s_1403d2580_32 *v4;
    uint32_t v5, v14;
    int32_t v7, v9, v16, v18;
    struct s_1403d2580_34 *v11;
    struct s_1403d2580_33 *v20;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((uint32_t)sub_1403ddde0(this, (uint8_t)a4, a6) == 0) {
        return 0;
    }
    local_38 = a3->f0x0_64;
    local_28 = a2;
    v1 = *(ptr_u *)&g_142471e78;
    if (v1 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(ptr_u *)&g_142471e78;
    }
    if ((uint32_t)sub_1403d7f10(this, a5, v1, a4, &local_28, &local_38) != 0) {
        v2 = (struct s_1403ab670_0 *)local_38;
        if (v2 == NULL) {
            a3->f0x0_64 = 0;
            a3->f0x8_64 = 0;
            return local_28;
        }
        v3 = sub_1403ab670(v2, this->f0xc8_64);
        if (v3 != 0) {
            a3->f0x0_64 = (uint64_t)v2;
            a3->f0x8_64 = v3;
            return local_28;
        }
        v4 = (struct s_1403d2580_32 *)this->f0xc8_64;
        if (a6 == 0) {
            if (v4 != NULL) {
                if (v4->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v4 + 72, &local_28);
                    v5 = *(uint32_u *)local_20;
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 16;
                    *(uint32_u *)&local_20[4] = 16;
                    v6 = sub_140324c10(0, 32, 8) /* likely */;
                    local_28 = v6;
                    v7 = *(uint32_u *)local_20;
                    if (v7 == 0) {
                        v5 = v7;
                    } else {
                        memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                        v5 = *(uint32_u *)local_20;
                    }
                }
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 5;
                *(uint32_u *)&local_20[4] = 5;
                v8 = sub_140324c10(v4, 10, 8) /* likely */;
                local_28 = v8;
                v9 = *(uint32_u *)local_20;
                if (v9 == 0) {
                    v5 = v9;
                } else {
                    memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
                    v5 = *(uint32_u *)local_20;
                }
            }
            v10 = v5 != 0 ? local_28 : (uint64_t)&g_141a682c0;
            v11 = (struct s_1403d2580_34 *)sub_1403ab3f0(this, &local_38, 0);
            if (v11->f0x8_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = v11->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"%s: specified object doesn't implement the required interface class '%s': %s", v12, v10, a2) /* likely */;
            local_30 = 0;
            v13 = local_38;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_38 = 0;
            }
            *(uint64_u *)local_20 = 0;
        } else {
            if (v4 != NULL) {
                if (v4->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v4 + 72, &local_28);
                    v14 = *(uint32_u *)local_20;
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 16;
                    *(uint32_u *)&local_20[4] = 16;
                    v15 = sub_140324c10(0, 32, 8) /* likely */;
                    local_28 = v15;
                    v16 = *(uint32_u *)local_20;
                    if (v16 == 0) {
                        v14 = v16;
                    } else {
                        memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                        v14 = *(uint32_u *)local_20;
                    }
                }
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 5;
                *(uint32_u *)&local_20[4] = 5;
                v17 = sub_140324c10(v4, 10, 8) /* likely */;
                local_28 = v17;
                v18 = *(uint32_u *)local_20;
                if (v18 == 0) {
                    v14 = v18;
                } else {
                    memcpy(v17, u"None", (int64_t)v18 << 1) /* likely */;
                    v14 = *(uint32_u *)local_20;
                }
            }
            v19 = v14 != 0 ? local_28 : (uint64_t)&g_141a682c0;
            v20 = (struct s_1403d2580_33 *)sub_1403ab3f0(this, &local_38, 0);
            if (v20->f0x8_32 == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = v20->f0x0_64;
            }
            sub_1403963c0(a6, u"%s: specified object doesn't implement the required interface class '%s': %s", v21, v19, a2) /* likely */;
            local_30 = 0;
            v22 = local_38;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_38 = 0;
            }
            *(uint64_u *)local_20 = 0;
        }
        v23 = local_28;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
        }
    } else {
        v24 = local_38;
        a3->f0x0_64 = v24;
        if (v24 == 0) {
            a3->f0x8_64 = 0;
        }
    }
    return 0;
}
