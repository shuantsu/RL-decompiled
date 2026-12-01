/* sub_141445520 @ 0x141445520
 * 439 bytes, 13 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144554a sub_14135e0c0
 *   0x1414455fe sub_14135e760
 *   0x14144566d (indirect)
 *   0x141445695 (indirect)
 *   0x1414456ac (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141445520(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141445520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_141445520_36 * */
    uint64_t f0xc0_64; /* struct s_141445520_36 * */
    uint64_t f0xc8_64; /* struct s_141445520_34 * */
    uint64_t f0xd0_64; /* struct s_141445520_34 * */
    uint64_t f0xd8_64; /* struct s_141445520_32 * */
    uint64_t f0xe0_64; /* struct s_141445520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445520_0) == 232, "");

struct s_141445520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445520_32) == 16, "");

struct s_141445520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141445520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445520_33) == 16, "");

struct s_141445520_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445520_34) == 16, "");

struct s_141445520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141445520_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445520_35) == 16, "");

struct s_141445520_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445520_36) == 16, "");

struct s_141445520_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141445520_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445520_37) == 16, "");

struct s_141445520_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141445520_39 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[496];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445520_38) == 516, "");

struct s_141445520_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445520_39) == 16, "");

// 0x141445520 sub_141445520 (439 bytes)
// likely: that there is no result (heuristic)
void sub_141445520(struct s_141445520_0 *a1)
{
    void *v1, *v10, *v12, *v13;
    struct s_141445520_32 *v2, *v3;
    struct s_141445520_34 *v4, *v5;
    struct s_141445520_36 *v6, *v7;
    struct s_141445520_38 *v8;
    uint32_t v9;
    uint64_t v11;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_28 = (uint64_t)a1;
    local_20 = (uint64_t)&local_20;
    v1 = (void *)a1 + 32;
    local_18 = (uint64_t)&local_20;
    sub_14135e0c0(v1);
    v2 = (struct s_141445520_32 *)a1->f0xe0_64;
    if ((void *)v2 != &a1->f0xd8_64) {
        v3 = (struct s_141445520_32 *)a1->f0xd8_64;
        a1->f0xd8_64 = (uint64_t)&a1->f0xd8_64;
        a1->f0xe0_64 = (uint64_t)&a1->f0xd8_64;
        v3->f0x8_64 = (uint64_t)&local_20;
        v2->f0x0_64 = local_20;
        *(ptr_u *)(local_20 + 8) = v2;
        local_20 = (uint64_t)v3;
    }
    v4 = (struct s_141445520_34 *)a1->f0xd0_64;
    if ((void *)v4 != &a1->f0xc8_64) {
        v5 = (struct s_141445520_34 *)a1->f0xc8_64;
        a1->f0xc8_64 = (uint64_t)&a1->f0xc8_64;
        a1->f0xd0_64 = (uint64_t)&a1->f0xc8_64;
        v5->f0x8_64 = (uint64_t)&local_20;
        v4->f0x0_64 = local_20;
        *(ptr_u *)(local_20 + 8) = v4;
        local_20 = (uint64_t)v5;
    }
    v6 = (struct s_141445520_36 *)a1->f0xc0_64;
    if ((void *)v6 != &a1->f0xb8_64) {
        v7 = (struct s_141445520_36 *)a1->f0xb8_64;
        a1->f0xb8_64 = (uint64_t)&a1->f0xb8_64;
        a1->f0xc0_64 = (uint64_t)&a1->f0xb8_64;
        v7->f0x8_64 = (uint64_t)&local_20;
        v6->f0x0_64 = local_20;
        *(ptr_u *)(local_20 + 8) = v6;
        local_20 = (uint64_t)v7;
    }
    sub_14135e760(v1);
    v8 = (struct s_141445520_38 *)local_18;
    if ((void *)v8 == &local_20) {
        return;
    }
    do {
        *(uint64_u *)(v8->f0x0_64 + 8) = v8->f0x8_64;
        *(uint64_u *)v8->f0x8_64 = v8->f0x0_64;
        v9 = v8->f0x200_32;
        v8->f0x0_64 = 0xffffffffffffffff;
        v10 = (void *)(v9 == 0 ? 0 : (uint64_t)v8 + 16);
        v8->f0x8_64 = 0xffffffffffffffff;
        while (v10 != NULL) {
            v11 = (uint32_t)VCALL(v10, 4)(v10) /* likely */ + (uint64_t)v10;
            v12 = (void *)(v11 < (uint64_t)v8->f0x200_32 + 16 + (uint64_t)v8 ? v11 : 0);
            VCALL(v10, 0)(v10, 0, v11) /* likely */;
            v10 = v12;
        }
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v8) /* likely */;
        v8 = (struct s_141445520_38 *)local_18;
    } while ((void *)v8 != &local_20);
    return;
}
