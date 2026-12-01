/* sub_141855260 @ 0x141855260
 * 294 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185527c sub_141855a50
 *   0x1418552b7 (indirect)
 *   0x1418552f9 (indirect)
 *   0x141855322 (indirect)
 *   0x141855345 (indirect)
 *   0x141855367 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141855260(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141855220_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141855260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855260_0) == 72, "");

// 0x141855260 sub_141855260 (294 bytes)
// likely: the result (heuristic)
uint64_t sub_141855260(struct s_141855260_0 *a1)
{
    uint32_t v1, v3, v6, v9;
    void *v2, *v8, *v12, *v14, *v16;
    int64_t v4, v10;
    uint64_t v5, v7, v11, v13, v15;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_141855a50(a1);
    if ((uint32_t)((a1->f0x38_64 - a1->f0x30_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x30_64 + ((uint64_t)v1 << 3));
            if (v2 != NULL) {
                VCALL(v2, 0)(v2, 1) /* likely */;
            }
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < (uint32_t)((a1->f0x38_64 - a1->f0x30_64) >> 3));
    }
    v4 = a1->f0x20_64 - a1->f0x18_64;
    if ((uint32_t)((uint64_t)v4 >> 3) == 0) {
        v5 = v4 >> 3;
    } else {
        v6 = 0;
        do {
            v7 = *(uint64_u *)(a1->f0x18_64 + ((uint64_t)v6 << 3));
            if (v7 != 0) {
                v8 = *(ptr_u *)&g_1425578d0;
                VCALL(v8, 5)(v8, v7) /* likely */;
            }
            v9 = v6 + 1;
            v10 = a1->f0x20_64 - a1->f0x18_64;
            v6 = v9;
        } while (v6 < (uint32_t)((uint64_t)v10 >> 3));
        v5 = v10 >> 3;
    }
    v11 = a1->f0x30_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1425578d0;
        v5 = VCALL(v12, 5)(v12, v11) /* likely */;
    }
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    v13 = a1->f0x18_64;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1425578d0;
        v5 = VCALL(v14, 5)(v14, v13) /* likely */;
    }
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    v15 = a1->f0x0_64;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1425578d0;
        v5 = VCALL(v16, 5)(v16, v15) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return v5;
}
