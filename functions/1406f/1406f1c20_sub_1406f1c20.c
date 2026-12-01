/* sub_1406f1c20 @ 0x1406f1c20
 * 246 bytes, 5 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f1c61 sub_1402d7bd0
 *   0x1406f1c7f sub_140324c10
 *   0x1406f1ce1 sub_1406f1d20
 *   0x1406f1cf1 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406f1c20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405355d0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1406f1c20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1c20_3) == 12, "");

struct s_1406f1c20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1c20_2) == 12, "");

struct s_1406f1d20_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f1c20 sub_1406f1c20 (246 bytes)
// likely: the result (heuristic)
uint64_t sub_1406f1c20(struct s_1406f1d20_0 *a1, uint32_t a2, struct s_1406f1c20_2 *a3, struct s_1406f1c20_3 *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 1;
    v1 = sub_1402d7bd0(1, 0, 4);
    *(uint32_u *)&local_20[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 2), 8) /* likely */;
        local_28 = (uint64_t)v2;
        v3 = v2;
    }
    *(uint32_u *)v2 = a2;
    local_48 = a4->f0x0_64;
    local_40 = a4->f0x8_32;
    local_38 = a3->f0x0_64;
    local_30 = a3->f0x8_32;
    v4 = sub_1406f1d20(a1, &local_28, &local_38, &local_48, a5, a6);
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return v4;
}
