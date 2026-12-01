/* sub_140d5d280 @ 0x140d5d280
 * 284 bytes, 9 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5d2d2 (indirect)
 *   0x140d5d310 (indirect)
 *   0x140d5d35b sub_140d71320
 *   0x140d5d36b sub_140d8d4f0
 *   0x140d5d380 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2d8c8 g_141e2d8c8 stored
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250f0c4 g_14250f0c4 read|write 4
 *   0x14250f700 g_14250f700 read 8
 * interface:
 *   signature: void sub_140d5d280(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6bfc0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140d5d280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d280_1) == 48, "");

struct s_140d71320_0; /* likely: accessed elsewhere (types.h) */

struct s_140d5d280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_140d8d4f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d280_32) == 80, "");

struct s_140d8d4f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d5d280 sub_140d5d280 (284 bytes)
// likely: that there is no result (heuristic)
void sub_140d5d280(struct s_140d71320_0 *a1, struct s_140d5d280_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v8;
    struct s_140d5d280_32 *v6;
    struct s_140d8d4f0_0 *v7;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_10;

    local_58 = 0;
    local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v6 = *(ptr_u *)&g_14250f700;
    if (v6 != NULL) {
        if (*(uint32_u *)&g_14250f0c4 == 0) {
            *(uint32_u *)&g_14250f0c4 = 1;
            v7 = (struct s_140d8d4f0_0 *)v6->f0x48_64;
            if (v7 != NULL) {
                local_48 = (uint64_t)&g_141e2d8c8;
                local_40 = (uint64_t)a1;
                local_10 = (uint64_t)&local_48;
                sub_140d8d4f0(v7, sub_140d71320(a1, v3 != 0 ? v3 : (uint64_t)&local_58), &local_48);
            }
        }
    }
    local_50 = 0;
    v8 = local_58;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
