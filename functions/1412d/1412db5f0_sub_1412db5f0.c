/* sub_1412db5f0 @ 0x1412db5f0
 * 297 bytes, 10 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412db60d __chkstk
 *   0x1412db65e memset (import)
 *   0x1412db67c (indirect)
 *   0x1412db694 (indirect)
 *   0x1412db6c8 (indirect)
 *   0x1412db6f0 sub_14000b770
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412db5f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412da780_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1412db5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412db5f0_0) == 376, "");

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x1412db5f0 sub_1412db5f0 (297 bytes)
// likely: the result (heuristic)
uint64_t sub_1412db5f0(struct s_1412db5f0_0 *a1, struct s_14000b770_1 *a2, uint64_t a3)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v11;
    void *v7;
    uint8_t local_38[16];

    __chkstk();
    v1 = a1->f0x170_32;
    v2 = a1->f0x160_64;
    v3 = a1->f0x168_64;
    v4 = a1->f0x30_64 << 3;
    v5 = a1->f0x38_64 << 3;
    if (v1 == 0) {
        if (a1->f0x174_32 == 0) {
            v6 = v1;
        } else {
            ((fn_t)v2)((void *)a1 + 64, (void *)a1 + 96) /* likely */;
            v6 = v1;
        }
    } else {
        v7 = (void *)a1 + 392;
        v8 = (v1 + 15) & 0xfffffff0;
        memset(v7 + v1, 0, v8 - v1) /* likely */;
        if (v8 != 48) {
            v6 = v8;
        } else {
            ((fn_t)v3)((void *)a1 + 64, (void *)a1 + 96, v7, v8) /* likely */;
            v6 = 0;
        }
    }
    v9 = bswap64(v4);
    v10 = bswap64(v5);
    *(uint64_u *)local_38 = v9;
    *(uint64_u *)&local_38[8] = v10;
    *(uint128_u *)((void *)a1 + (uint32_t)v6 + 392) = *(uint128_u *)local_38;
    ((fn_t)v3)((void *)a1 + 64, (void *)a1 + 96, (void *)a1 + 392, (uint32_t)(v6 + 16), v9, v10) /* likely */;
    a1->f0x40_64 = a1->f0x40_64 ^ a1->f0x20_64;
    a1->f0x48_64 = a1->f0x48_64 ^ a1->f0x28_64;
    if (a2 == NULL || a3 > 16) {
        v11 = 0xffffffff;
    } else {
        v11 = sub_14000b770((void *)a1 + 64, a2, a3);
    }
    return v11;
}
