/* sub_1409a0330 @ 0x1409a0330
 * 145 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a0347 sub_140978fe0
 *   0x1409a0357 (indirect)
 *   0x1409a03b5 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409a0330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409a0330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409a0330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a0330_0) == 200, "");

struct s_140978fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x1409a0330 sub_1409a0330 (145 bytes)
// likely: that there is no result (heuristic)
void sub_1409a0330(struct s_1409a0330_0 *a1, struct s_140978fe0_1 *a2)
{
    void *v1;
    uint128_t v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (void *)a1->f0xc0_64;
    if (v1 != NULL) {
        sub_140978fe0(&local_28, a2);
        VCALL(v1, 12)(v1, &local_18) /* likely */;
        v2 = (uint128_t)as_u32(as_f32(local_14) * as_f32(local_24) + as_f32(local_18) * as_f32(local_28) + as_f32(local_10) * as_f32(local_20) + as_f32(local_c) * as_f32(local_1c)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (0.9999f > as_f32((uint32_t)v2)) {
            VCALL(v1, 16)(v1, &local_28, v2) /* likely */;
        }
    }
    return;
}
