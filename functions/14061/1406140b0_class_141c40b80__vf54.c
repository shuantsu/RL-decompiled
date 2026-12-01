/* class_141c40b80::vf54 @ 0x1406140b0
 * name: class_141c40b80::vf54 (vtable); C name class_141c40b80__vf54
 * 601 bytes, 30 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406140fb memcpy (import)
 *   0x14061410f sub_140613c00
 *   0x140614124 sub_140613c00
 *   0x140614141 sub_140398300
 *   0x140614160 sub_140324820
 *   0x140614198 sub_140324820
 *   0x1406141cb sub_140324c10
 *   0x1406141e7 memcpy (import)
 *   0x140614215 sub_1402d7bd0
 *   0x140614235 sub_140324c10
 *   0x140614261 sub_1403c4d50
 *   0x14061427c sub_1402d50b0
 *   0x140614291 sub_140324820
 *   0x1406142bc sub_1402d7bd0
 *   0x1406142d8 sub_140324c10
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141c3e9f0 u"%3.2fs"
 *   0x141c3ea00 u"Forever"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c40b80 (slot 54, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 54 of 0x141c40b80 vtable_141c40b80 [code]
 * interface:
 *   signature: i64@rax class_141c40b80__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406140b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406140b0_1) == 16, "");

struct class_141c40b80; /* likely: a class, its layout is in types.h */

struct s_1406140b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406140b0_32) == 12, "");

// 0x1406140b0 class_141c40b80__vf54 (601 bytes)
// likely: the result (heuristic)
struct s_1406140b0_1 *class_141c40b80__vf54(struct class_141c40b80 *this, struct s_1406140b0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v9, v10, v11, v14, v18, v19;
    int32_t v3, v6, v7, v8, v15, v16, v17;
    struct s_1406140b0_32 *v12;
    void *v13;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_58 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_58 = 1;
    if (!(10000.0f > as_f32((uint32_t)sub_140613c00(this)))) {
        v1 = a2->f0x0_64;
        if (v1 != (uint64_t)u"Forever") {
            a2->f0xc_32 = 8;
            a2->f0x8_32 = 8;
            v2 = sub_140324c10(v1, 16, 8) /* likely */;
            a2->f0x0_64 = v2;
            v3 = a2->f0x8_32;
            if (v3 != 0) {
                memcpy(v2, u"Forever", (int64_t)v3 << 1) /* likely */;
            }
        }
    } else {
        sub_140398300(&local_50, u"%3.2fs", (double)as_f32((uint32_t)sub_140613c00(this))) /* likely */;
        local_58 = 3;
        if ((void *)a2 == &local_50) {
            v4 = local_50;
        } else {
            v5 = a2->f0x0_64;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
            a2->f0x0_64 = local_50;
            local_50 = 0;
            a2->f0x8_32 = *(uint32_u *)local_48;
            a2->f0xc_32 = *(uint32_u *)&local_48[4];
            v4 = 0;
        }
        *(uint64_u *)local_48 = 0;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    }
    v6 = a2->f0x8_32;
    v7 = -(int32_t)(v6 != 0) + (v6 + 3);
    a2->f0x8_32 = v7;
    v8 = a2->f0xc_32;
    if (v7 > v8) {
        v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
        a2->f0xc_32 = v9;
        v10 = a2->f0x0_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
        }
    }
    v11 = a2->f0x0_64 + ((int64_t)(v6 == 0 ? v6 : v6 - 1) << 1);
    *(uint32_u *)v11 = 0x5b0020;
    *(uint16_u *)(v11 + 4) = 0;
    v12 = (struct s_1406140b0_32 *)sub_1403c4d50((void *)this + 96, &local_40);
    if (v12->f0x8_32 == 0) {
        v13 = (void *)&g_141a682c0;
    } else {
        v13 = (void *)v12->f0x0_64;
    }
    sub_1402d50b0(a2, v13);
    local_38 = 0;
    v14 = local_40;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    v15 = a2->f0x8_32;
    v16 = -(int32_t)(v15 != 0) + (v15 + 2);
    a2->f0x8_32 = v16;
    v17 = a2->f0xc_32;
    if (v16 > v17) {
        v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 2);
        a2->f0xc_32 = v18;
        v19 = a2->f0x0_64;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v15 == 0 ? v15 : v15 - 1) << 1)) = 93;
    return a2;
}
