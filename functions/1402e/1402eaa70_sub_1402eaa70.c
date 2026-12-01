/* sub_1402eaa70 @ 0x1402eaa70
 * 199 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402eaaa8 sub_1402f5220
 *   0x1402eaaf1 sub_1402dc7b0
 *   0x1402eab0d sub_1402dc7b0
 *   0x1402eab22 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1402eaa70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402eaa70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1402f5220_1; /* likely: accessed elsewhere (types.h) */

struct s_1402eaa70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402eaa70_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaa70_0) == 12, "");

struct s_1402eaa70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaa70_32) == 16, "");

// 0x1402eaa70 sub_1402eaa70 (199 bytes)
// likely: the result (heuristic)
int32_t sub_1402eaa70(struct s_1402eaa70_0 *a1, void *a2, struct s_1402f5220_1 *a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    int32_t v2;
    struct s_1402eaa70_32 *v3;
    uint64_t local_48;
    uint32_t local_40;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0;
    if ((uint32_t)sub_1402f5220(a1, a3, a4) == 0 || *(uint64_u *)a2 == 0x7878787878787878) {
        return 0;
    }
    v2 = a1->f0x8_32 - *(uint32_u *)a4;
    *(uint32_u *)v1 = v2;
    if (v2 >= 4) {
        v3 = (struct s_1402eaa70_32 *)a1->f0x0_64;
        v4 = (void *)v3 + *(int32_u *)a4;
        local_48 = v3->f0x4_64;
        local_40 = v3->f0xc_32;
        sub_1402dc7b0(v4, (uint32_t)v2, a2, &local_48);
        if (*(uint32_u *)v4 == 0x44484b42) {
            return 1;
        }
        sub_1402dc7b0(v4, *(uint32_u *)v1, a2, &local_48);
        *(uint32_u *)v1 = 0;
    }
    return 0;
}
