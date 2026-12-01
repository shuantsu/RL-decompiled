/* sub_140672c90 @ 0x140672c90
 * 248 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140672cdc (indirect)
 *   0x140672d07 (indirect)
 *   0x140672d16 sub_140b652c0
 *   0x140672d2b sub_140324820
 *   0x140672d58 sub_140324820
 *   0x140672d6d sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140672c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b652c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140672c90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140672c90_2) == 16, "");

struct s_140672c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140672c90_1) == 48, "");

struct s_140b652c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140672c90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140672c90_32) == 16, "");

// 0x140672c90 sub_140672c90 (248 bytes)
// likely: that there is no result (heuristic)
void sub_140672c90(struct s_140b652c0_0 *a1, struct s_140672c90_1 *a2, struct s_140672c90_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v7, v8;
    struct s_140672c90_32 *v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_28 = 0;
    local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140672c90_32 *)sub_140b652c0(a1, &local_18, &local_28);
    if ((void *)a3 != v5) {
        v6 = a3->f0x0_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        a3->f0x0_64 = v5->f0x0_64;
        v5->f0x0_64 = 0;
        a3->f0x8_32 = v5->f0x8_32;
        a3->f0xc_32 = v5->f0xc_32;
        v5->f0x8_64 = 0;
    }
    local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
