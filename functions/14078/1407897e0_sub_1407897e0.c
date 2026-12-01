/* sub_1407897e0 @ 0x1407897e0
 * 490 bytes, 20 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407897fb sub_1407909d0
 *   0x1407898b0 atexit
 *   0x1407898e3 sub_140324c10
 *   0x140789962 sub_140788fe0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fdfa8 g_1424fdfa8 read|write|stored 8
 *   0x1424fdfb0 g_1424fdfb0 read|write 4,8
 *   0x1424fdfb4 g_1424fdfb4 read|write 4
 *   0x1424fdfb8 g_1424fdfb8 read|write 4
 * interface:
 *   signature: i32@rax sub_1407897e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_1407897e0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407897e0_2) == 12, "");

struct s_1407897e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407897e0_1) == 12, "");

struct s_1407897e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint64_t f0xf4_64;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[4];
    uint64_t f0x104_64;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407897e0_0) == 272, "");

struct s_1407897e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407897e0_32) == 12, "");

// 0x1407897e0 sub_1407897e0 (490 bytes)
// likely: the result (heuristic)
int32_t sub_1407897e0(struct s_1407897e0_0 *a1, struct s_1407897e0_1 *a2, struct s_1407897e0_2 *a3)
{
    uint64_t v1, v4, v7, v11;
    float v2, v5, v6;
    uint32_t v3, v8, v9, v13;
    int32_t v10;
    uint128_t v12;
    struct s_1407897e0_32 *v14;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_48[8];

    v1 = sub_1407909d0(a1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = a3->f0x0_f32;
    v3 = a1->f0x10c_32;
    v4 = a1->f0x104_64;
    if (f32_unordered(v2, 0.0f)) {
        v4 = a3->f0x0_64;
        v3 = a3->f0x8_32;
    } else if (f32_lessgreater(v2, 0.0f)) {
        v4 = a3->f0x0_64;
        v3 = a3->f0x8_32;
    } else {
        v5 = a3->f0x4_f32;
        if (f32_unordered(v5, 0.0f)) {
            v4 = a3->f0x0_64;
            v3 = a3->f0x8_32;
        } else if (f32_lessgreater(v5, 0.0f)) {
            v4 = a3->f0x0_64;
            v3 = a3->f0x8_32;
        } else {
            v6 = a3->f0x8_f32;
            if (f32_unordered(v6, 0.0f)) {
                v4 = a3->f0x0_64;
                v3 = a3->f0x8_32;
            } else if (f32_lessgreater(v6, 0.0f)) {
                v4 = a3->f0x0_64;
                v3 = a3->f0x8_32;
            }
        }
    }
    v7 = a1->f0xf4_64;
    v8 = *(uint32_u *)&g_1424fdfb8;
    v9 = a1->f0xfc_32;
    *(uint64_u *)local_48 = v7;
    if (((uint8_t)v8 & 1) == 0) {
        *(uint32_u *)&g_1424fdfb8 = v8 | 1;
        *(uint64_u *)&g_1424fdfa8 = 0;
        *(uint64_u *)&g_1424fdfb0 = 0;
        atexit(sub_141a0fd70);
    }
    v10 = *(uint32_u *)&g_1424fdfb4;
    *(uint32_u *)&g_1424fdfb0 = 0;
    if (v10 <= -1 && v10 != 0) {
        v11 = *(uint64_u *)&g_1424fdfa8;
        *(uint32_u *)&g_1424fdfb4 = 0;
        if (v11 != 0) {
            *(uint64_u *)&g_1424fdfa8 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    v12 = (uint128_t)as_u32(*(float_u *)local_48 * 6.0f);
    local_70 = v9;
    local_60 = v9;
    local_78 = v7;
    local_68 = v7;
    local_58 = v4;
    local_50 = v3;
    sub_140788fe0(a1, &local_58, v12, &local_68, 0, &g_1424fdfa8, 1, 0, &local_78, sub_14078c700);
    if (*(int32_u *)&g_1424fdfb0 < 1) {
        v13 = 0;
    } else {
        v14 = *(ptr_u *)&g_1424fdfa8;
        a2->f0x0_64 = v14->f0x0_64;
        a2->f0x8_32 = v14->f0x8_32;
        v13 = 1;
    }
    return (uint64_t)v13;
}
