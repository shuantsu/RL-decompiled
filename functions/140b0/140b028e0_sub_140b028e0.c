/* sub_140b028e0 @ 0x140b028e0
 * 327 bytes, 5 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02926 sub_1402d7bd0
 *   0x140b0294a sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b028e0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b028e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64; /* pointer */
    uint32_t f0x380_32;
    uint32_t f0x384_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b028e0_0) == 904, "");

struct s_140b028e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b028e0_3) == 12, "");

struct s_140b028e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b028e0_32) == 12, "");

struct s_140b028e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b028e0_33) == 12, "");

struct s_140b028e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b028e0_34) == 12, "");

// 0x140b028e0 sub_140b028e0 (327 bytes)
// likely: that there is no result (heuristic)
void sub_140b028e0(struct s_140b028e0_0 *a1, void *a2, float a3, struct s_140b028e0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    void *v1;
    uint32_t v2, v3, v5;
    struct s_140b028e0_34 *v4;
    struct s_140b028e0_33 *v6;
    struct s_140b028e0_32 *v7;
    int32_t v8, v9, v10, v11;
    uint64_t v12, v13;

    v1 = (void *)a11;
    v2 = a10;
    v3 = a9;
    v4 = (struct s_140b028e0_34 *)a8;
    v5 = a7;
    v6 = (struct s_140b028e0_33 *)a6;
    v7 = (struct s_140b028e0_32 *)a5;
    v8 = a1->f0x380_32;
    v9 = a1->f0x384_32;
    v10 = v8 + 1;
    a1->f0x380_32 = v10;
    if (v10 > v9) {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 84);
        a1->f0x384_32 = v11;
        v12 = a1->f0x378_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x378_64 = sub_140324c10(v12, (uint32_t)(v11 * 84), 8) /* likely */;
        }
    }
    v13 = (int64_t)v8 * 84 + a1->f0x378_64;
    *(uint32_u *)v13 = 3;
    *(uint64_u *)(v13 + 4) = *(uint64_u *)a2;
    *(float_u *)(v13 + 12) = a3;
    *(uint64_u *)(v13 + 16) = a4->f0x0_64;
    *(uint32_u *)(v13 + 24) = a4->f0x8_32;
    *(uint64_u *)(v13 + 28) = v7->f0x0_64;
    *(uint32_u *)(v13 + 36) = v7->f0x8_32;
    *(uint64_u *)(v13 + 40) = v6->f0x0_64;
    *(uint32_u *)(v13 + 48) = v6->f0x8_32;
    *(uint32_u *)(v13 + 52) = v5;
    *(uint64_u *)(v13 + 56) = v4->f0x0_64;
    *(uint32_u *)(v13 + 64) = v4->f0x8_32;
    *(uint32_u *)(v13 + 72) = v2;
    *(uint32_u *)(v13 + 68) = v3;
    *(uint64_u *)(v13 + 76) = *(uint64_u *)v1;
    return;
}
