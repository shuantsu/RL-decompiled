/* sub_140d5e2c0 @ 0x140d5e2c0
 * 401 bytes, 21 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5e315 sub_140324c10
 *   0x140d5e331 memcpy (import)
 *   0x140d5e370 sub_140324c10
 *   0x140d5e38c memcpy (import)
 *   0x140d5e3c4 sub_140324c10
 *   0x140d5e3e0 memcpy (import)
 *   0x140d5e415 sub_140324c10
 *   0x140d5e434 memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d5e2c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d5e2c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e2c0_0) == 80, "");

struct s_140d5e2c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e2c0_2) == 12, "");

struct s_140d5e2c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e2c0_32) == 12, "");

struct s_140d5e2c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e2c0_33) == 12, "");

struct s_140d5e2c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e2c0_34) == 12, "");

// 0x140d5e2c0 sub_140d5e2c0 (401 bytes)
// likely: the result (heuristic)
struct s_140d5e2c0_0 *sub_140d5e2c0(struct s_140d5e2c0_0 *a1, void *a2, struct s_140d5e2c0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140d5e2c0_34 *v1;
    struct s_140d5e2c0_33 *v2;
    struct s_140d5e2c0_32 *v3;
    int32_t v4, v7, v8, v11, v12, v15, v16, v19;
    uint64_t v5, v6, v9, v10, v13, v14, v17, v18;

    v1 = (struct s_140d5e2c0_34 *)a7;
    v2 = (struct s_140d5e2c0_33 *)a6;
    v3 = (struct s_140d5e2c0_32 *)a5;
    a1->f0x0_64 = (uint64_t)a2;
    v4 = a3->f0x8_32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = v4;
    a1->f0x14_32 = v4;
    v5 = a1->f0x8_64;
    if (v5 != 0 || v4 >= 1) {
        v6 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
        a1->f0x8_64 = v6;
    } else {
        v6 = 0;
    }
    v7 = a1->f0x10_32;
    if (v7 != 0) {
        memcpy(v6, a3->f0x0_64, (int64_t)v7 << 1) /* likely */;
    }
    a1->f0x18_64 = *(uint64_u *)a4;
    v8 = v3->f0x8_32;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = v8;
    a1->f0x2c_32 = v8;
    v9 = a1->f0x20_64;
    if (v9 != 0 || v8 >= 1) {
        v10 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
        a1->f0x20_64 = v10;
    } else {
        v10 = 0;
    }
    v11 = a1->f0x28_32;
    if (v11 != 0) {
        memcpy(v10, v3->f0x0_64, (int64_t)v11 << 1) /* likely */;
    }
    v12 = v2->f0x8_32;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = v12;
    a1->f0x3c_32 = v12;
    v13 = a1->f0x30_64;
    if (v13 != 0 || v12 >= 1) {
        v14 = sub_140324c10(v13, (uint32_t)(v12 << 1), 8) /* likely */;
        a1->f0x30_64 = v14;
    } else {
        v14 = 0;
    }
    v15 = a1->f0x38_32;
    if (v15 != 0) {
        memcpy(v14, v2->f0x0_64, (int64_t)v15 << 1) /* likely */;
    }
    v16 = v1->f0x8_32;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = v16;
    a1->f0x4c_32 = v16;
    v17 = a1->f0x40_64;
    if (v17 != 0 || v16 >= 1) {
        v18 = sub_140324c10(v17, (uint32_t)(v16 << 1), 8) /* likely */;
        a1->f0x40_64 = v18;
    } else {
        v18 = 0;
    }
    v19 = a1->f0x48_32;
    if (v19 != 0) {
        memcpy(v18, v1->f0x0_64, (int64_t)v19 << 1) /* likely */;
    }
    return a1;
}
