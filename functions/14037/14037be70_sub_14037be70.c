/* sub_14037be70 @ 0x14037be70
 * 1245 bytes, 30 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037bf4b sub_14036c200
 *   0x14037bfdf sub_14036c200
 *   0x14037c023 sub_14036c200
 *   0x14037c066 sub_14036c200
 *   0x14037c0a9 sub_14036c200
 *   0x14037c1c5 sub_14037c390
 *   0x14037c1e7 sub_14037c390
 *   0x14037c202 sub_140386530
 *   0x14037c224 sub_14037c390
 *   0x14037c23f sub_140386530
 *   0x14037c25a sub_140386530
 *   0x14037c288 sub_14037c390
 *   0x14037c2a2 sub_140386530
 *   0x14037c2b9 sub_140386530
 *   0x14037c2da sub_140386530
 *   0x14037c303 sub_1403963c0
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b659d0 u"ClosestPointOnTetrahedronToPoint() : impossible result"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_14037be70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14037be70_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14037be70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037be70_2) == 12, "");

struct s_14037be70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037be70_1) == 12, "");

struct s_14037be70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037be70_0) == 12, "");

struct s_14037be70_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037be70_3) == 12, "");

struct s_14037be70_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14037be70_32) == 12, "");

struct s_14037be70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037be70_33) == 12, "");

struct s_14037be70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037be70_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14037be70 sub_14037be70 (1245 bytes)
// likely: the result (heuristic)
struct s_14037be70_0 *sub_14037be70(struct s_14037be70_0 *a1, struct s_14037be70_1 *a2, struct s_14037be70_2 *a3, struct s_14037be70_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14037be70_32 *v1;
    struct s_14037be70_33 *v2;
    uint64_t v3, v4, v7, v9, v14, v18, v19;
    uint32_t v5, v6, v8, v10, v11, v12, v13, v15, v17, v23, v24;
    struct s_14037be70_34 *v16;
    float v20, v21, v22;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = (struct s_14037be70_32 *)a6;
    v2 = (struct s_14037be70_33 *)a5;
    v3 = v1->f0x0_64;
    v4 = v2->f0x0_64;
    v5 = v2->f0x8_32;
    v6 = v1->f0x8_32;
    v7 = a3->f0x0_64;
    v8 = a3->f0x8_32;
    v9 = a4->f0x0_64;
    local_f8 = v8;
    local_110 = v8;
    v10 = a4->f0x8_32;
    local_f4 = v10;
    local_100 = v10;
    local_160 = v10;
    v11 = a3->f0x8_32;
    *(ptr_u *)local_148 = a4;
    local_118 = v7;
    local_108 = v9;
    local_128 = v4;
    local_120 = v5;
    local_138 = v3;
    local_130 = v6;
    local_178 = v4;
    local_170 = v5;
    local_168 = v9;
    local_158 = v7;
    local_150 = v11;
    sub_14036c200(&local_e8, &local_158, &local_168, &local_178);
    if (!(0.0f > as_f32(local_e4) * v1->f0x4_f32 + as_f32(local_e8) * v1->f0x0_f32 + as_f32(local_e0) * v1->f0x8_f32 - as_f32(local_dc))) {
        v12 = v5;
        v13 = v6;
    } else {
        local_128 = v3;
        v14 = v2->f0x0_64;
        local_120 = v6;
        v15 = v2->f0x8_32;
        local_138 = v14;
        local_130 = v15;
        v4 = v3;
        v12 = v6;
        v3 = v14;
        v13 = v15;
    }
    local_150 = a3->f0x8_32;
    local_158 = v7;
    local_168 = v4;
    local_160 = v12;
    local_178 = v3;
    local_170 = v13;
    sub_14036c200(&local_d8, &local_178, &local_168, &local_158);
    v16 = *(ptr_u *)local_148;
    local_158 = v4;
    local_150 = v12;
    local_178 = v3;
    v17 = v16->f0x8_32;
    local_168 = v16->f0x0_64;
    local_160 = v17;
    local_170 = v13;
    sub_14036c200(&local_c8, &local_178, &local_168, &local_158);
    v18 = v16->f0x0_64;
    local_150 = v16->f0x8_32;
    local_160 = a3->f0x8_32;
    local_158 = v18;
    local_168 = v7;
    local_178 = v3;
    local_170 = v13;
    sub_14036c200(&local_b8, &local_178, &local_168, &local_158);
    v19 = v16->f0x0_64;
    local_150 = v16->f0x8_32;
    local_170 = a3->f0x8_32;
    local_158 = v19;
    local_168 = v4;
    local_160 = v12;
    local_178 = v7;
    sub_14036c200(&local_a8, &local_178, &local_168, &local_158);
    v20 = a2->f0x0_f32;
    v21 = a2->f0x4_f32;
    v22 = a2->f0x8_f32;
    if (!(v21 * as_f32(local_d4) + v20 * as_f32(local_d8) + v22 * as_f32(local_d0) - as_f32(local_cc) > 0.0f)) {
        v23 = 0;
    } else {
        v23 = 1;
    }
    if (v21 * as_f32(local_c4) + v20 * as_f32(local_c8) + v22 * as_f32(local_c0) - as_f32(local_bc) > 0.0f) {
        v23 = v23 | 2;
    }
    if (v21 * as_f32(local_b4) + v20 * as_f32(local_b8) + v22 * as_f32(local_b0) - as_f32(local_ac) > 0.0f) {
        v23 = v23 | 4;
    }
    if (v21 * as_f32(local_a4) + v20 * as_f32(local_a8) + v22 * as_f32(local_a0) - as_f32(local_9c) > 0.0f) {
        v23 = v23 | 8;
    }
    *(float_u *)local_148 = v20;
    *(float_u *)&local_148[4] = v21;
    local_140 = as_u32(v22);
    if (v23 > 14) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ClosestPointOnTetrahedronToPoint() : impossible result", &local_168, &local_158) /* likely */;
    } else {
        switch ((int64_t)(int32_t)v23) {
        case 0:
            break;
        case 1:
            sub_14037c390(a1, a2, &local_138, &local_128, &local_118);
            return a1;
        case 2:
            sub_14037c390(a1, a2, &local_138, &local_108, &local_128);
            return a1;
        case 3:
            sub_140386530(a2, &local_138, &local_128, local_148);
            break;
        case 4:
            sub_14037c390(a1, a2, &local_138, &local_118, &local_108);
            return a1;
        case 5:
            sub_140386530(a2, &local_138, &local_118, local_148);
            break;
        case 6:
            sub_140386530(a2, &local_138, &local_108, local_148);
            break;
        case 7:
            a1->f0x0_64 = v3;
            a1->f0x8_32 = v13;
            return a1;
        case 8:
            sub_14037c390(a1, a2, &local_118, &local_128, &local_108);
            return a1;
        case 9:
            sub_140386530(a2, &local_118, &local_128, local_148);
            break;
        case 10:
            sub_140386530(a2, &local_108, &local_128, local_148);
            break;
        case 11:
            a1->f0x0_64 = v4;
            a1->f0x8_32 = v12;
            return a1;
        case 12:
            sub_140386530(a2, &local_108, &local_118, local_148);
            break;
        case 13:
            v24 = local_f8;
            a1->f0x0_64 = v7;
            a1->f0x8_32 = v24;
            return a1;
        case 14:
            v24 = local_f4;
            a1->f0x0_64 = v9;
            a1->f0x8_32 = v24;
            return a1;
        default:
            __unreachable();
        }
    }
    v24 = local_140;
    a1->f0x0_64 = *(uint64_u *)local_148;
    a1->f0x8_32 = v24;
    return a1;
}
