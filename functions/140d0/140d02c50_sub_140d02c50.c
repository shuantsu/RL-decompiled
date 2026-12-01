/* sub_140d02c50 @ 0x140d02c50
 * 333 bytes, 12 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d02c92 sub_140cf8de0
 *   0x140d02ce8 sub_14038e7a0
 *   0x140d02d21 (indirect)
 *   0x140d02d4a sub_14038f780
 *   0x140d02d69 (indirect)
 *   0x140d02d7c sub_140324820
 *   0x140d02d8d __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d02c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d02c50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cf8de0_1; /* likely: accessed elsewhere (types.h) */

struct s_140d02c50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02c50_1) == 12, "");

struct s_140d02c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02c50_0) == 136, "");

struct s_140d02c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02c50_32) == 136, "");

// 0x140d02c50 sub_140d02c50 (333 bytes)
// likely: that there is no result (heuristic)
void sub_140d02c50(struct s_140d02c50_0 *a1, struct s_140d02c50_1 *a2, struct s_140cf8de0_1 *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v8;
    void *v3, *v5, *v6, *v7;
    struct s_140d02c50_32 *v4;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint8_t local_d8[4];
    uint64_t local_d0;
    uint8_t local_b8[128];
    uint64_t local_38;

    local_108 = 0;
    local_100 = 0;
    *(uint64_u *)local_f8 = 0;
    sub_140cf8de0(a4, a3, &local_108);
    v1 = a1->f0x78_32 & 0x8f;
    if (v1 != 8) {
        if (v1 - 9 > 1) goto L_b9;
    }
    v2 = *(uint32_u *)local_f8 != 0 ? local_100 : (uint64_t)&g_141a682c0;
    local_e0 = 0;
    *(uint32_u *)local_d8 = 7;
    local_d0 = v2;
    if (a2->f0x8_32 == 0) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)a2->f0x0_64;
    }
    v4 = (struct s_140d02c50_32 *)sub_14038e7a0(local_b8, v3);
    v5 = (void *)a1->f0x70_64;
    VCALL(v5, 5)(v5, a1->f0x80_64, v4->f0x80_64, local_f0, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */;
    v6 = (void *)local_38;
    if (v6 != NULL) {
        *(uint8_t *)v6 = 0;
        if (local_38 != (uint64_t)local_b8) {
            sub_14038f780();
        }
    }
    if ((*(uint8_t *)local_d8 & 0x40) != 0) {
        v7 = (void *)local_e0;
        VCALL(v7, 2)(v7, local_f0, local_d0) /* likely */;
    }
L_b9:
    *(uint64_u *)local_f8 = 0;
    v8 = local_100;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
