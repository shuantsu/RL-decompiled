/* sub_14137ce90 @ 0x14137ce90
 * 268 bytes, 11 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137cec8 (indirect)
 *   0x14137cede class_142010358::class_142010358
 *   0x14137cf06 sub_141374040
 *   0x14137cf10 sub_1413741b0
 *   0x14137cf28 sub_14137d1d0
 *   0x14137cf52 (indirect)
 *   0x14137cf73 (indirect)
 *   0x14137cf79 sub_14135f700
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14137ce90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c0710_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_14137ce90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ce90_32) == 121, "");

// 0x14137ce90 sub_14137ce90 (268 bytes)
// likely: the result (heuristic)
uint64_t sub_14137ce90(struct s_1413c0710_1 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v5, *v6, *v8, *v9, *v10, *v12;
    struct class_142010358 *v2;
    struct s_14137ce90_32 *v3;
    uint64_t v4;
    uint32_t v7, v11;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142010358 *)VCALL(v1, 10)(v1, 152, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14137ce90_32 *)class_142010358__ctor(v2, a1, 0, 0);
    }
    if (((uint8_t)a3 & 0x40) != 0) {
        v3->f0x78_8 = 1;
    }
    if (v3->f0x60_64 == 0) {
        v4 = 0;
        sub_14135f700(v3);
        return v4;
    }
    local_28 = 0;
    sub_141374040(&local_20, a2);
    sub_1413741b0(&local_18);
    v4 = sub_14137d1d0(v3, &local_28, a3, 0, a4);
    v5 = (void *)(local_18 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    v9 = (void *)(local_20 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v9) /* likely */;
    }
    sub_14135f700(v3);
    return v4;
}
