/* sub_140a0d400 @ 0x140a0d400
 * 491 bytes, 22 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0d43c TryEnterCriticalSection (import)
 *   0x140a0d44d EnterCriticalSection (import)
 *   0x140a0d4c0 sub_1402d7bd0
 *   0x140a0d4e1 sub_140324c10
 *   0x140a0d530 sub_140498d10
 *   0x140a0d54c sub_1402d7bd0
 *   0x140a0d56d sub_140324c10
 *   0x140a0d5ba sub_140498d10
 *   0x140a0d5c7 LeaveCriticalSection (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140a0d400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a0d400_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0d400_2) == 12, "");

struct s_140a0d400_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0d400_1) == 12, "");

struct s_140a0d400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0d400_0) == 68, "");

// 0x140a0d400 sub_140a0d400 (491 bytes)
// likely: that there is no result (heuristic)
void sub_140a0d400(struct s_140a0d400_0 *a1, struct s_140a0d400_1 *a2, struct s_140a0d400_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1;
    uint128_t v2;
    float v3, v4;
    int32_t v5, v6, v7, v13, v14, v15;
    uint64_t v8, v9, v10, v16, v17, v18;
    uint32_t v11, v12, v19, v20;
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1 + 448;
    v1 = (void *)a1 + 456;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = *(uint128_u *)a4;
    *(uint128_u *)local_38 = v2;
    if (a7 == 0) {
        v3 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7));
        if (f32_unordered(v3, 1.0f) || f32_lessgreater(v3, 1.0f)) {
            a1->f0x40_32 = 1;
        }
    } else {
        *(uint32_u *)&local_38[12] = 0x3f800000;
        v2 = *(uint128_u *)local_38;
    }
    v4 = as_f32(a6);
    if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
        LeaveCriticalSection(v1) /* likely */;
        return;
    }
    v5 = a1->f0x18_32;
    v6 = v5 + 1;
    a1->f0x18_32 = v6;
    v7 = a1->f0x1c_32;
    if (v6 > v7) {
        v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 48);
        a1->f0x1c_32 = v8;
        v9 = a1->f0x10_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x10_64 = sub_140324c10(v9, (uint32_t)(v8 * 3) << 4, 8) /* likely */;
        }
    }
    v10 = (int64_t)v5 * 48 + a1->f0x10_64;
    if (v10 != 0) {
        v11 = a2->f0x4_32;
        v12 = a2->f0x8_32;
        *(uint32_u *)v10 = a2->f0x0_32;
        *(uint32_u *)(v10 + 4) = v11;
        *(uint32_u *)(v10 + 8) = v12;
        *(uint64_u *)(v10 + 12) = 0x3f800000;
        *(uint32_u *)(v10 + 20) = 0;
        *(uint128_u *)(v10 + 24) = v2;
        sub_140498d10(&a5, v10 + 40);
    }
    v13 = a1->f0x18_32;
    v14 = v13 + 1;
    a1->f0x18_32 = v14;
    v15 = a1->f0x1c_32;
    if (v14 > v15) {
        v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 48);
        a1->f0x1c_32 = v16;
        v17 = a1->f0x10_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            a1->f0x10_64 = sub_140324c10(v17, (uint32_t)(v16 * 3) << 4, 8) /* likely */;
        }
    }
    v18 = (int64_t)v13 * 48 + a1->f0x10_64;
    if (v18 != 0) {
        v19 = a3->f0x4_32;
        v20 = a3->f0x8_32;
        *(uint32_u *)v18 = a3->f0x0_32;
        *(uint32_u *)(v18 + 4) = v19;
        *(uint32_u *)(v18 + 8) = v20;
        *(uint64_u *)(v18 + 12) = 0x3f800000;
        *(uint32_u *)(v18 + 20) = 0;
        *(uint128_u *)(v18 + 24) = v2;
        sub_140498d10(&a5, v18 + 40);
    }
    LeaveCriticalSection(v1) /* likely */;
    return;
}
