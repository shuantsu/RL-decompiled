/* sub_1402f19c0 @ 0x1402f19c0
 * 218 bytes, 9 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f19f1 sub_1402d7bd0
 *   0x1402f1a10 sub_140324c10
 *   0x1402f1a3c memmove (import)
 *   0x1402f1a64 sub_140324c10
 *   0x1402f1a80 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1402f19c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1402f19c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f19c0_1) == 12, "");

struct s_1402f19c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f19c0_0) == 16, "");

// 0x1402f19c0 sub_1402f19c0 (218 bytes)
// likely: the result (heuristic)
int32_t sub_1402f19c0(struct s_1402f19c0_0 *a1, struct s_1402f19c0_1 *a2, int32_t a3)
{
    uint32_t v1;
    int32_t v2, v3, v4, v9, v12;
    uint64_t v5, v6, v7, v8, v11;
    void *v10;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 16);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
        }
    }
    v6 = a1->f0x0_64;
    v7 = (int64_t)a3 << 4;
    memmove(((int64_t)(a3 + 1) << 4) + v6, v7 + v6, (int64_t)(int32_t)(v1 - a3) << 4, v6) /* likely */;
    v8 = v7 + a1->f0x0_64;
    v9 = a2->f0x8_32;
    *(uint64_u *)v8 = 0;
    v10 = (void *)(v8 + 8);
    *(uint32_u *)v10 = v9;
    *(uint32_u *)(v8 + 12) = v9;
    if (v9 < 1) {
        v11 = 0;
    } else {
        v11 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
        *(uint64_u *)v8 = v11;
    }
    v12 = *(uint32_u *)v10;
    if (v12 != 0) {
        memcpy(v11, a2->f0x0_64, (int64_t)v12 << 1) /* likely */;
    }
    return a3;
}
