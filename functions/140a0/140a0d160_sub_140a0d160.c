/* sub_140a0d160 @ 0x140a0d160
 * 666 bytes, 29 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0d19b TryEnterCriticalSection (import)
 *   0x140a0d1ac EnterCriticalSection (import)
 *   0x140a0d21f sub_1402d7bd0
 *   0x140a0d23f sub_140324c10
 *   0x140a0d28c sub_140498d10
 *   0x140a0d2ab sub_1402d7bd0
 *   0x140a0d2ce sub_140324c10
 *   0x140a0d320 sub_140498d10
 *   0x140a0d341 sub_1402d7bd0
 *   0x140a0d362 sub_140324c10
 *   0x140a0d3b4 sub_1402d2d90
 *   0x140a0d3d4 LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140a0d160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404343a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140a0d160_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0d160_2) == 12, "");

struct s_140a0d160_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0d160_1) == 12, "");

struct s_140a0d160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0d160_0) == 68, "");

// 0x140a0d160 sub_140a0d160 (666 bytes)
// likely: that there is no result (heuristic)
void sub_140a0d160(struct s_140a0d160_0 *a1, struct s_140a0d160_1 *a2, struct s_140a0d160_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v16;
    uint128_t v2;
    float v3, v4;
    int32_t v5, v6, v7, v11, v12, v13, v20, v21, v22;
    uint64_t v8, v9, v10, v14, v15, v17, v23, v24;
    uint32_t v18, v19, v25, v26;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1 + 448;
    v1 = (void *)a1 + 456;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = *(uint128_u *)a4;
    *(uint128_u *)local_48 = v2;
    if (a7 == 0) {
        v3 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7));
        if (f32_unordered(v3, 1.0f) || f32_lessgreater(v3, 1.0f)) {
            a1->f0x40_32 = 1;
        }
    } else {
        *(uint32_u *)&local_48[12] = 0x3f800000;
        v2 = *(uint128_u *)local_48;
    }
    v4 = as_f32(a6);
    if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
        v5 = a1->f0x38_32;
        v6 = v5 + 1;
        a1->f0x38_32 = v6;
        v7 = a1->f0x3c_32;
        if (v6 > v7) {
            v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 36);
            a1->f0x3c_32 = v8;
            v9 = a1->f0x30_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a1->f0x30_64 = sub_140324c10(v9, (uint32_t)(v8 * 9) << 2, 8) /* likely */;
            }
        }
        v10 = a1->f0x30_64 + (int64_t)v5 * 36;
        if (v10 != 0) {
            *(uint32_u *)(v10 + 32) = 0xffffffff;
        }
        *(uint64_u *)v10 = a2->f0x0_64;
        *(uint32_u *)(v10 + 8) = a2->f0x8_32;
        *(uint64_u *)(v10 + 12) = a3->f0x0_64;
        *(uint32_u *)(v10 + 20) = a3->f0x8_32;
        *(float_u *)(v10 + 24) = v4;
        sub_1402d2d90(&a7, local_48);
        *(uint32_u *)(v10 + 28) = a7;
        *(uint32_u *)(v10 + 32) = a5;
    } else {
        v11 = a1->f0x8_32;
        v12 = v11 + 1;
        a1->f0x8_32 = v12;
        v13 = a1->f0xc_32;
        if (v12 > v13) {
            v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 48);
            a1->f0xc_32 = v14;
            v15 = a1->f0x0_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a1->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 * 3) << 4, 8) /* likely */;
            }
        }
        v16 = (void *)a1->f0x0_64;
        v17 = (int64_t)v11 * 48 + (uint64_t)v16;
        if (v17 != 0) {
            v18 = a2->f0x4_32;
            v19 = a2->f0x8_32;
            *(uint32_u *)v17 = a2->f0x0_32;
            *(uint32_u *)(v17 + 4) = v18;
            *(uint32_u *)(v17 + 8) = v19;
            *(uint64_u *)(v17 + 12) = 0x3f800000;
            *(uint32_u *)(v17 + 20) = 0;
            *(uint128_u *)(v17 + 24) = v2;
            sub_140498d10(&a5, v17 + 40);
            v16 = (void *)a1->f0x0_64;
        }
        v20 = a1->f0x8_32;
        v21 = v20 + 1;
        a1->f0x8_32 = v21;
        v22 = a1->f0xc_32;
        if (v21 > v22) {
            v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 48);
            a1->f0xc_32 = v23;
            v16 = (void *)a1->f0x0_64;
            if (v16 != NULL || (int32_t)v23 >= 1) {
                v16 = (void *)sub_140324c10(v16, (uint32_t)(v23 * 3) << 4, 8) /* likely */;
                a1->f0x0_64 = (uint64_t)v16;
            }
        }
        v24 = (int64_t)v20 * 48 + (uint64_t)v16;
        if (v24 != 0) {
            v25 = a3->f0x4_32;
            v26 = a3->f0x8_32;
            *(uint32_u *)v24 = a3->f0x0_32;
            *(uint32_u *)(v24 + 4) = v25;
            *(uint32_u *)(v24 + 8) = v26;
            *(uint64_u *)(v24 + 12) = 0x3f800000;
            *(uint32_u *)(v24 + 20) = 0;
            *(uint128_u *)(v24 + 24) = v2;
            sub_140498d10(&a5, v24 + 40);
        }
    }
    LeaveCriticalSection(v1) /* likely */;
    return;
}
