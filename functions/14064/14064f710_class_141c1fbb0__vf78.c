/* class_141c1fbb0::vf78 @ 0x14064f710
 * name: class_141c1fbb0::vf78 (vtable); C name class_141c1fbb0__vf78
 * 623 bytes, 30 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064f7a6 sub_140324960
 *   0x14064f7b9 sub_140324960
 *   0x14064f822 sub_140324c10
 *   0x14064f83c sub_140324e20
 *   0x14064f855 wcscpy_s (import)
 *   0x14064f864 sub_140324820
 *   0x14064f877 sub_140397840
 *   0x14064f89a (indirect)
 *   0x14064f8ae sub_1403963c0
 *   0x14064f8c0 sub_140397840
 *   0x14064f8cc sub_140324820
 *   0x14064f8d4 sub_140324820
 *   0x14064f8ee sub_1402d3210
 *   0x14064f90e sub_140324820
 *   0x14064f931 sub_140324820
 *   0x14064f95c memcpy (import)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c50d68 u"Command not recognized: %s"
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x141c50da0 g_141c50da0 arg
 *   0x141c540e0 g_141c540e0 stored
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c1fbb0 (slot 78, overrides class_141b7eaa0::vf78; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 78 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 78 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 78 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 78 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i64@rax class_141c1fbb0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14064f710_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f710_2) == 12, "");

struct s_14064f710_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f710_1) == 16, "");

struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0x478_64 */

struct s_14064f710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_14064f710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f710_32) == 1912, "");

struct s_14064f710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f710_33) == 168, "");

struct s_14064f710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f710_34) == 104, "");

// 0x14064f710 class_141c1fbb0__vf78 (623 bytes)
// likely: the result (heuristic)
struct s_14064f710_1 *class_141c1fbb0__vf78(struct class_141c1fbb0 *this, struct s_14064f710_1 *a2, struct s_14064f710_2 *a3, uint32_t a4)
{
    struct s_14064f710_33 *v1;
    uint64_t v2, v7, v12, v14, v15, v16, v17, v19, v20;
    uint32_t v3, v6, v9;
    int32_t v4, v5, v11, v13, v21;
    void *v8;
    bool v10;
    struct s_14064f710_34 *v18;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    if (this->f0x478_64 != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0xa0_64;
        }
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        local_68 = 1;
        local_60 = 0;
        local_70 = (uint64_t)&g_141c540e0;
        local_48 = v2;
        v3 = a3->f0x8_32;
        v4 = v3 == 0 ? 0 : v3 - 1;
        v5 = v4 + 1;
        v6 = v5 << 1;
        v7 = sub_140324960(v6, 8) /* likely */;
        local_88 = v7;
        v8 = (void *)sub_140324960(v6, 8) /* likely */;
        local_90 = v7;
        v9 = a3->f0x8_32;
        v10 = v9 == 0;
        if (v10) {
            shadow_0 = (uint64_t)&g_141a682c0;
        } else {
            shadow_0 = a3->f0x0_64;
        }
        v11 = v10 ? 0 : v9 - 1;
        if (v4 > -1) {
            v12 = (uint32_t)(v4 < v11 ? v4 : v11);
        } else {
            v12 = 0;
        }
        v13 = (uint32_t)v12 == 0 ? 0 : (uint32_t)(v12 + 1);
        local_80 = 0;
        local_78 = v13;
        local_74 = v13;
        if (v13 < 1) {
            v14 = 0;
            v15 = 0;
        } else {
            v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
            local_80 = v14;
            v15 = v14;
        }
        if (v13 != 0) {
            sub_140324e20(v14, shadow_0, (uint32_t)v13) /* likely */;
        }
        v16 = local_88;
        wcscpy_s(v16, (int64_t)v5, v13 != 0 ? v15 : (uint64_t)&g_141a682c0) /* likely */;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        v17 = sub_140397840(&local_90, v8, (uint32_t)v5, 0);
        while ((uint32_t)v17 != 0) {
            v18 = (struct s_14064f710_34 *)this->f0x478_64;
            if (v18 == NULL) goto continue_b20;
            if ((uint32_t)VCALL(&v18->f0x60_64, 0)((void *)v18 + 96, v8, &local_70, 0) /* likely */ == 0) {
                sub_1403963c0(&local_70, u"Command not recognized: %s", v8) /* likely */;
            }
        continue_b20:
            v17 = sub_140397840(&local_90, v8, (uint32_t)v5, 0);
        }
        sub_140324820(v16) /* likely */;
        sub_140324820(v8) /* likely */;
        if (shadow_3 == 0) {
            sub_1402d3210(a2, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
            local_70 = (uint64_t)&g_141a68160;
            *(uint64_u *)local_50 = 0;
            v19 = local_58;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
            return a2;
        }
        local_70 = (uint64_t)&g_141a68160;
        *(uint64_u *)local_50 = 0;
        v20 = local_58;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v21 = a2->f0x8_32;
    if (v21 == 0) {
        return a2;
    }
    memcpy(0, &g_141c50da0, (int64_t)v21 << 1, 0) /* likely */;
    return a2;
}
