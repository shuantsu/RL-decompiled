/* class_141bc49b8::vf84 @ 0x1404dafe0
 * name: class_141bc49b8::vf84 (vtable); C name class_141bc49b8__vf84
 * 501 bytes, 19 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404db045 sub_1402d2f70
 *   0x1404db060 sub_1402d7bd0
 *   0x1404db07e sub_140324c10
 *   0x1404db0e4 sub_1402d4340
 *   0x1404db108 sub_1402d2f70
 *   0x1404db123 sub_1402d7bd0
 *   0x1404db141 sub_140324c10
 *   0x1404db17d sub_140324820
 *   0x1404db18e sub_140324820
 *   0x1404db1b4 memcpy (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422be2f8 g_1422be2f8 read|addr|indexed 8
 * class: class_141bc49b8 (slot 84, overrides class_141bb8ae0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141bc49b8 vtable_141bc49b8 [code]
 * interface:
 *   signature: i64@rax class_141bc49b8__vf84(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404dafe0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dafe0_1) == 16, "");

struct class_141bc49b8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

struct s_1404dafe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dafe0_32) == 297, "");

struct s_1404dafe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dafe0_33) == 12, "");

// 0x1404dafe0 class_141bc49b8__vf84 (501 bytes)
// likely: the result (heuristic)
struct s_1404dafe0_1 *class_141bc49b8__vf84(struct class_141bc49b8 *this, struct s_1404dafe0_1 *a2, int32_t a3)
{
    uint64_t v1, v8, v10, v17, v18;
    void *v2, *v7, *v9, *v16;
    int32_t v3, v5, v6, v12, v14, v15;
    uint32_t v4, v13;
    struct s_1404dafe0_33 *v11;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    if (a3 >= (int32_t)this->f0xd0_32) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    } else {
        v1 = (int64_t)a3 * 80;
        v2 = (void *)(this->f0xc8_64 + 40 + v1);
        v3 = *(uint32_u *)(v2 + 8);
        v4 = (int32_t)-(int32_t)(v3 != 0) + 3;
        sub_1402d2f70(&local_60, v2, v4);
        v5 = local_58 + v4;
        local_58 = v5;
        v6 = local_54;
        if (v5 <= v6) {
            v7 = (void *)local_60;
        } else {
            v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 2);
            local_54 = v8;
            v7 = (void *)local_60;
            if (v7 != NULL || (int32_t)v8 >= 1) {
                v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 1), 8) /* likely */;
                local_60 = (uint64_t)v7;
            }
        }
        v9 = v7 + ((int64_t)(v3 == 0 ? v3 : v3 - 1) << 1);
        *(uint32_u *)v9 = 0x280020;
        *(uint16_u *)(v9 + 4) = 0;
        v10 = local_60;
        local_40 = v10;
        local_38 = local_58;
        local_34 = local_54;
        v11 = (struct s_1404dafe0_33 *)sub_1402d4340(&local_40, &local_50, *(uint64_u *)(g_1422be2f8 + ((uint64_t)*(uint8_t *)(*(uint64_u *)(v1 + this->f0xc8_64) + 296) << 3)));
        v12 = v11->f0x8_32;
        v13 = (int32_t)-(int32_t)(v12 != 0) + 2;
        sub_1402d2f70(&local_60, v11, v13);
        v14 = local_58 + v13;
        local_58 = v14;
        v15 = local_54;
        if (v14 <= v15) {
            v16 = (void *)local_60;
        } else {
            v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 2);
            local_54 = v17;
            v16 = (void *)local_60;
            if (v16 != NULL || (int32_t)v17 >= 1) {
                v16 = (void *)sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
                local_60 = (uint64_t)v16;
            }
        }
        *(uint32_u *)(v16 + ((int64_t)(v12 == 0 ? v12 : v12 - 1) << 1)) = 41;
        a2->f0x0_64 = local_60;
        a2->f0x8_32 = local_58;
        a2->f0xc_32 = local_54;
        local_48 = 0;
        v18 = local_50;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_50 = 0;
        }
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    }
    return a2;
}
