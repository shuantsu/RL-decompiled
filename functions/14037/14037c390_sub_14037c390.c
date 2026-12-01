/* sub_14037c390 @ 0x14037c390
 * 1217 bytes, 19 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037c711 sub_14036c200
 *   0x14037c787 sub_140386530
 *   0x14037c79c sub_140386530
 *   0x14037c7c0 sub_140386530
 *   0x14037c7f1 sub_1403963c0
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b65960 u"Impossible result in ClosestPointOnTriangleToPoint"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_14037c390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14037be70_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14037c390_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14037c390_2) == 12, "");

struct s_14037c390_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037c390_1) == 12, "");

struct s_14037c390_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14037c390_3) == 12, "");

struct s_14037c390_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14037c390_0) == 12, "");

struct s_14037c390_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14037c390_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14037c390 sub_14037c390 (1217 bytes)
// likely: the result (heuristic)
struct s_14037c390_0 *sub_14037c390(struct s_14037c390_0 *a1, struct s_14037c390_1 *a2, struct s_14037c390_2 *a3, struct s_14037c390_3 *a4, uint64_t a5)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39, v41, v47, v48, v49;
    struct s_14037c390_32 *v2;
    uint64_t v20, v30, v35, v43, v45;
    uint32_t v40, v42, v44, v46, v50;
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;

    v1 = a3->f0x0_f32;
    v2 = (struct s_14037c390_32 *)a5;
    v3 = a3->f0x4_f32;
    v4 = a3->f0x8_f32;
    v5 = v2->f0x0_f32;
    v6 = v5 - v1;
    v7 = a4->f0x8_f32;
    v8 = a4->f0x4_f32;
    v9 = v4 - v7;
    v10 = a4->f0x0_f32;
    v11 = v3 - v8;
    v12 = v2->f0x4_f32;
    v13 = v1 - v10;
    v14 = v8 - v12;
    v15 = v12 - v3;
    v16 = v2->f0x8_f32;
    v17 = v7 - v16;
    v18 = v10 - v5;
    v19 = v16 - v4;
    v20 = a4->f0x0_64;
    v21 = v17 * v11 - v14 * v9;
    v22 = v18 * v9 - v17 * v13;
    v23 = v14 * v13 - v18 * v11;
    v24 = v22 * v9 - v23 * v11;
    v25 = v23 * v13 - v21 * v9;
    v26 = v21 * v11 - v22 * v13;
    v27 = v22 * v19 - v23 * v15;
    local_104 = as_u32(v27);
    local_108 = as_u32(v23 * v6 - v21 * v19);
    v28 = a2->f0x8_f32;
    v29 = v21 * v15 - v22 * v6;
    v30 = a3->f0x0_64;
    local_e8 = v30;
    v31 = a2->f0x4_f32;
    local_100 = as_u32(v29);
    v32 = as_f32((uint32_t)(v30 >> 32)) * as_f32(local_108) + as_f32((uint32_t)v30) * v27 + a3->f0x8_f32 * v29;
    v33 = v22 * v17 - v23 * v14;
    v34 = v23 * v18 - v21 * v17;
    local_fc = as_u32(v33);
    v35 = v2->f0x0_64;
    v36 = v21 * v14 - v22 * v18;
    local_e8 = v35;
    local_e8 = v20;
    v37 = a2->f0x0_f32;
    v38 = v26 * a4->f0x8_f32;
    local_f8 = as_u32(v36);
    v39 = as_f32((uint32_t)(v35 >> 32)) * v34 + as_f32((uint32_t)v35) * v33 + v2->f0x8_f32 * v36;
    if (!(v25 * v31 + v24 * v37 + v26 * v28 - (v25 * as_f32((uint32_t)(v20 >> 32)) + v24 * as_f32((uint32_t)v20) + v38) > 0.0f)) {
        v40 = 0;
    } else {
        v40 = 1;
    }
    if (v31 * as_f32(local_108) + v37 * as_f32(local_104) + v28 * as_f32(local_100) - v32 > 0.0f) {
        v40 = v40 | 2;
    }
    v41 = v31 * v34 + v37 * as_f32(local_fc) + v28 * as_f32(local_f8) - v39;
    if (v41 > 0.0f) {
        v40 = v40 | 4;
    }
    *(float_u *)local_118 = v37;
    *(float_u *)&local_118[4] = v31;
    local_110 = as_u32(v28);
    if (v40 > 6) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Impossible result in ClosestPointOnTriangleToPoint", v41, 0.0) /* likely */;
    } else {
        switch ((int64_t)(int32_t)v40) {
        case 0:
            v42 = v2->f0x8_32;
            *(uint64_u *)local_118 = v2->f0x0_64;
            v43 = a4->f0x0_64;
            local_110 = v42;
            v44 = a4->f0x8_32;
            local_c8 = v43;
            v45 = a3->f0x0_64;
            local_c0 = v44;
            v46 = a3->f0x8_32;
            local_e8 = v45;
            local_e0 = v46;
            sub_14036c200(&local_d8, &local_e8, &local_c8, local_118);
            v47 = v31 * as_f32(local_d4) + v37 * as_f32(local_d8) + v28 * as_f32(local_d0) - as_f32(local_cc);
            v48 = v31 - v47 * as_f32(local_d4);
            v49 = v28 - v47 * as_f32(local_d0);
            a1->f0x0_f32 = v37 - v47 * as_f32(local_d8);
            a1->f0x4_f32 = v48;
            a1->f0x8_f32 = v49;
            return a1;
        case 1:
            sub_140386530(a2, a4, a3, local_118);
            break;
        case 2:
            sub_140386530(a2, a3, v2, local_118);
            break;
        case 3:
            a1->f0x0_64 = a3->f0x0_64;
            v50 = a3->f0x8_32;
            a1->f0x8_32 = v50;
            return a1;
        case 4:
            sub_140386530(a2, a4, v2, local_118);
            break;
        case 5:
            a1->f0x0_64 = a4->f0x0_64;
            v50 = a4->f0x8_32;
            a1->f0x8_32 = v50;
            return a1;
        case 6:
            a1->f0x0_64 = v2->f0x0_64;
            v50 = v2->f0x8_32;
            a1->f0x8_32 = v50;
            return a1;
        default:
            __unreachable();
        }
    }
    v50 = local_110;
    a1->f0x0_64 = *(uint64_u *)local_118;
    a1->f0x8_32 = v50;
    return a1;
}
