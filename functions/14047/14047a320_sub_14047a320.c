/* sub_14047a320 @ 0x14047a320
 * 240 bytes, 19 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047a39f sub_140324c10
 *   0x14047a3bc memcpy (import)
 *   0x14047a3d4 sub_140324820
 *   0x14047a3ef sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14047a320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14047a320_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14047a320_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a320_2) == 16, "");

struct s_14047a320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14047a320_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a320_0) == 104, "");

struct s_14047a320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a320_32) == 20, "");

struct s_14047a320_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a320_33) == 12, "");

// 0x14047a320 sub_14047a320 (240 bytes)
// likely: the result (heuristic)
uint64_t sub_14047a320(struct s_14047a320_0 *a1, uint64_t a2, struct s_14047a320_2 *a3)
{
    struct s_14047a320_32 *v1;
    int32_t v2, v7;
    uint32_t v3;
    void *v4;
    int64_t v5;
    struct s_14047a320_33 *v6;
    uint64_t v8, v9;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14047a320_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x10_32;
    if (v2 < 1) {
        v3 = 0;
        return v3;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = 0;
    while (*(uint64_u *)v4 != a2) {
        v5 = v5 + 1;
        if (v5 >= v2) {
            return 0;
        }
        v4 = v4 + 32;
    }
    v6 = *(ptr_u *)(v4 + 8);
    v7 = v6->f0x8_32;
    local_28 = 0;
    local_20 = v7;
    local_1c = v7;
    if (v7 < 1) {
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_28 = v8;
    }
    if (v7 != 0) {
        memcpy(v8, v6->f0x0_64, (int64_t)v7 << 1) /* likely */;
    }
    if ((void *)a3 != &local_28) {
        v9 = a3->f0x0_64;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        a3->f0x0_64 = v8;
        a3->f0x8_32 = v7;
        a3->f0xc_32 = v7;
        v8 = 0;
    }
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    v3 = 1;
    return v3;
}
