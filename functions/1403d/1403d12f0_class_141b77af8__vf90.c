/* class_141b77af8::vf90 @ 0x1403d12f0
 * name: class_141b77af8::vf90 (vtable); C name class_141b77af8__vf90
 * 813 bytes, 44 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d1321 sub_1403ddde0
 *   0x1403d1351 sub_1403d7f10
 *   0x1403d1387 sub_140338f40
 *   0x1403d1393 sub_14033a0d0
 *   0x1403d13fa sub_140324c10
 *   0x1403d141b memcpy (import)
 *   0x1403d142a sub_1403c4d50
 *   0x1403d1468 sub_140324c10
 *   0x1403d1489 memcpy (import)
 *   0x1403d1497 sub_1403ab3f0
 *   0x1403d14b7 sub_1403963c0
 *   0x1403d14ca sub_140324820
 *   0x1403d1500 sub_140324c10
 *   0x1403d1521 memcpy (import)
 *   0x1403d1530 sub_1403c4d50
 *   0x1403d156e sub_140324c10
 *   0x1403d158f memcpy (import)
 *   0x1403d159d sub_1403ab3f0
 *   0x1403d15c7 sub_140396550
 *   0x1403d15da sub_140324820
 *   0x1403d15f0 sub_140324820
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b738b0 u"Invalid object '%s' specified for property '%s'"
 *   0x141b73910 u"Invalid object '%s' specified for property '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de378 g_1423de378 read|write 8
 * class: class_141b77af8 (slot 90, overrides class_141b77418::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: i64@rax class_141b77af8__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b77af8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0xc8_64, f0xd8_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403d12f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* struct s_1403d12f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d12f0_32) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d12f0 class_141b77af8__vf90 (813 bytes)
// likely: the result (heuristic)
uint64_t class_141b77af8__vf90(struct class_141b77af8 *this, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v7, v9, v12, v14, v16, v18, v21, v23, v24;
    struct s_1403d12f0_32 *v3, *v10, *v19;
    void *v4;
    uint32_t v5, v6, v11, v15, v20;
    int32_t v8, v13, v17, v22;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    if ((uint32_t)sub_1403ddde0(this, (uint8_t)a4, a6) == 0) {
        return 0;
    }
    local_38 = a2;
    if ((uint32_t)sub_1403d7f10(this, a5, this->f0xc8_64, a4, &local_38, a3) == 0) {
        return 0;
    }
    v1 = local_38;
    if (v1 == 0 || *(uint64_u *)a3 == 0) {
        return v1;
    }
    v2 = *(uint64_u *)&g_1423de378;
    if (v2 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v2 = *(uint64_u *)&g_1423de378;
    }
    v3 = *(ptr_u *)a3;
    if (v3->f0x50_64 == v2 && v3 != NULL) {
        v4 = (void *)this->f0xd8_64;
        do {
            if (v3 == v4) {
                return v1;
            }
            v3 = (struct s_1403d12f0_32 *)v3->f0x80_64;
        } while (v3 != NULL);
    }
    v5 = this->f0x38_32;
    if (a6 == 0) {
        if (v5 != -1) {
            sub_1403c4d50((void *)this + 72, &local_28);
            v6 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v7 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v7;
            v8 = *(uint32_u *)local_20;
            if (v8 == 0) {
                v6 = v8;
            } else {
                memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                v6 = *(uint32_u *)local_20;
            }
        }
        v9 = v6 != 0 ? local_28 : (uint64_t)&g_141a682c0;
        v10 = *(ptr_u *)a3;
        if (v10 != NULL) {
            sub_1403ab3f0(v10, &local_38, 0);
            v11 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v12 = sub_140324c10(v10, 10, 8) /* likely */;
            local_38 = v12;
            v13 = *(uint32_u *)local_30;
            if (v13 == 0) {
                v11 = v13;
            } else {
                memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                v11 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"Invalid object '%s' specified for property '%s'", v11 != 0 ? local_38 : (uint64_t)&g_141a682c0, v9) /* likely */;
        *(uint64_u *)local_30 = 0;
        v14 = local_38;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_20 = 0;
    } else {
        if (v5 != -1) {
            sub_1403c4d50((void *)this + 72, &local_28);
            v15 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v16 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v16;
            v17 = *(uint32_u *)local_20;
            if (v17 == 0) {
                v15 = v17;
            } else {
                memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                v15 = *(uint32_u *)local_20;
            }
        }
        v18 = v15 != 0 ? local_28 : (uint64_t)&g_141a682c0;
        v19 = *(ptr_u *)a3;
        if (v19 != NULL) {
            sub_1403ab3f0(v19, &local_38, 0);
            v20 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v21 = sub_140324c10(v19, 10, 8) /* likely */;
            local_38 = v21;
            v22 = *(uint32_u *)local_30;
            if (v22 == 0) {
                v20 = v22;
            } else {
                memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                v20 = *(uint32_u *)local_30;
            }
        }
        sub_1403963c0(a6, u"Invalid object '%s' specified for property '%s'", v20 != 0 ? local_38 : (uint64_t)&g_141a682c0, v18) /* likely */;
        *(uint64_u *)local_30 = 0;
        v23 = local_38;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_20 = 0;
    }
    v24 = local_28;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    *(uint64_u *)a3 = 0;
    return 0;
}
