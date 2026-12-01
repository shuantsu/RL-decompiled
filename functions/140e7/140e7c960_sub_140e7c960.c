/* sub_140e7c960 @ 0x140e7c960
 * 292 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7c9a3 (indirect)
 *   0x140e7c9ad sub_140f074f0
 *   0x140e7c9e1 sub_140324820
 *   0x140e7c9fc sub_140324820
 *   0x140e7ca43 sub_140324820
 *   0x140e7ca65 sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7c960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f074f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e7c960_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7c960_2) == 16, "");

struct s_140f074f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e7c960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7c960_1) == 48, "");

struct s_140e7c960_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e7c960_32) == 16, "");

// 0x140e7c960 sub_140e7c960 (292 bytes)
// likely: that there is no result (heuristic)
void sub_140e7c960(struct s_140f074f0_0 *a1, struct s_140e7c960_1 *a2, struct s_140e7c960_2 *a3)
{
    void *v1, *v2;
    struct s_140e7c960_32 *v3;
    int32_t v4, v10;
    uint64_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (struct s_140e7c960_32 *)sub_140f074f0(a1, &local_28);
    if ((void *)a3 != v3) {
        v4 = a3->f0x8_32;
        if (v4 >= 1) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = a3->f0x0_64 + v5;
                *(uint64_u *)(v7 + 8) = 0;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                    *(uint64_u *)v7 = 0;
                }
                v5 = v5 + 24;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v9 = a3->f0x0_64;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        a3->f0x0_64 = v3->f0x0_64;
        v3->f0x0_64 = 0;
        a3->f0x8_32 = v3->f0x8_32;
        a3->f0xc_32 = v3->f0xc_32;
        v3->f0x8_64 = 0;
    }
    v10 = *(uint32_u *)local_20;
    if (v10 >= 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = local_28 + v11;
            *(uint64_u *)(v13 + 8) = 0;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                *(uint64_u *)v13 = 0;
            }
            v11 = v11 + 24;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v15 = local_28;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
