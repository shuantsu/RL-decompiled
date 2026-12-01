/* sub_1406421f0 @ 0x1406421f0
 * 212 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140642230 sub_140324c10
 *   0x140642246 (indirect)
 *   0x14064224d (indirect)
 *   0x140642267 sub_1402d7bd0
 *   0x140642288 sub_140324c10
 *   0x1406422a4 sub_1406422d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1406421f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140634440_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1406421f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406421f0_1) == 16, "");

struct s_1406421f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406421f0_0) == 8, "");

// 0x1406421f0 sub_1406421f0 (212 bytes)
// likely: the result (heuristic)
int32_t sub_1406421f0(struct s_1406421f0_0 *a1, struct s_1406421f0_1 *a2, void *a3)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10;
    void *v2;
    int32_t v6, v7;
    uint128_t local_18;

    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 16);
    v4 = VTCALL(v2, 3)(a1) /* likely */;
    v5 = ((fn_t)v3)(a1) /* likely */;
    v6 = a2->f0xc_32;
    v7 = a2->f0x8_32 + (uint32_t)v4 * (uint32_t)v5;
    a2->f0x8_32 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 4);
        a2->f0xc_32 = v8;
        v9 = a2->f0x0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 2), 8) /* likely */;
        }
    }
    v10 = a2->f0x0_64;
    local_18 = *(uint128_u *)a3;
    return sub_1406422d0(a1, v10, &local_18);
}
