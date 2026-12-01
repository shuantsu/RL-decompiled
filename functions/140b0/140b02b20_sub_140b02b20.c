/* sub_140b02b20 @ 0x140b02b20
 * 287 bytes, 5 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02b66 sub_1402d7bd0
 *   0x140b02b8a sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b02b20(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b02b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* pointer */
    uint32_t f0x390_32;
    uint32_t f0x394_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02b20_0) == 920, "");

struct s_140b02b20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02b20_3) == 12, "");

struct s_140b02b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02b20_32) == 12, "");

struct s_140b02b20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02b20_33) == 12, "");

struct s_140b02b20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02b20_34) == 12, "");

// 0x140b02b20 sub_140b02b20 (287 bytes)
// likely: that there is no result (heuristic)
void sub_140b02b20(struct s_140b02b20_0 *a1, void *a2, float a3, struct s_140b02b20_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_140b02b20_34 *v1;
    struct s_140b02b20_33 *v2;
    struct s_140b02b20_32 *v3;
    uint32_t v4, v12, v13;
    int32_t v5, v6, v7, v8;
    uint64_t v9, v10;
    void *v11;

    v1 = (struct s_140b02b20_34 *)a8;
    v2 = (struct s_140b02b20_33 *)a6;
    v3 = (struct s_140b02b20_32 *)a5;
    v4 = a7;
    v5 = a1->f0x390_32;
    v6 = a1->f0x394_32;
    v7 = v5 + 1;
    a1->f0x390_32 = v7;
    if (v7 > v6) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 68);
        a1->f0x394_32 = v8;
        v9 = a1->f0x388_64;
        if (v9 != 0 || v8 >= 1) {
            a1->f0x388_64 = sub_140324c10(v9, (uint32_t)(v8 * 68), 8) /* likely */;
        }
    }
    v10 = (int64_t)v5 * 68 + a1->f0x388_64;
    v11 = (void *)(v10 + 52);
    v12 = *(uint32_u *)v11 ^ v4;
    *(uint32_u *)v10 = 5;
    *(uint64_u *)(v10 + 4) = *(uint64_u *)a2;
    *(float_u *)(v10 + 12) = a3;
    *(uint64_u *)(v10 + 16) = a4->f0x0_64;
    *(uint32_u *)(v10 + 24) = a4->f0x8_32;
    *(uint64_u *)(v10 + 28) = v3->f0x0_64;
    *(uint32_u *)(v10 + 36) = v3->f0x8_32;
    *(uint64_u *)(v10 + 40) = v2->f0x0_64;
    v13 = v2->f0x8_32;
    *(uint32_u *)v11 = *(uint32_u *)v11 ^ (v12 & 1);
    *(uint32_u *)(v10 + 48) = v13;
    *(uint64_u *)(v10 + 56) = v1->f0x0_64;
    *(uint32_u *)(v10 + 64) = v1->f0x8_32;
    return;
}
