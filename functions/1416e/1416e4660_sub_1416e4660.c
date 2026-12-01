/* sub_1416e4660 @ 0x1416e4660
 * 174 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e469b sub_1416f0700
 *   0x1416e46ab sub_1416efdd0
 *   0x1416e46b3 sub_1416ff3e0
 *   0x1416e46bb sub_1416feff0
 *   0x1416e46e9 (indirect)
 *   0x1416e46ef sub_1416e5970
 *   0x1416e46f7 sub_1416e5630
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e4660(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e4660_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416efdd0_0 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_1416f0700_1 * */
    uint8_t _pad_0x70[921];
    uint8_t f0x409_8;
    uint8_t _pad_0x40a[38];
    uint64_t f0x430_64; /* pointer */
    uint8_t _pad_0x438[256];
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4660_1) == 1344, "");

struct s_1416efdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416f0700_1; /* likely: accessed elsewhere (types.h) */

// 0x1416e4660 sub_1416e4660 (174 bytes)
// likely: the result (heuristic)
int32_t sub_1416e4660(struct s_1416efdd0_0 *a1, struct s_1416e4660_1 *a2, uint8_t a3)
{
    struct s_1416f0700_1 *v1;
    void *v2;
    uint64_t v3;

    if (a2 == NULL || a1 == NULL || (a2->f0x538_64 != 0 && a3 == 0)) {
        return 0;
    }
    v1 = (struct s_1416f0700_1 *)a2->f0x68_64;
    if (v1 != NULL) {
        sub_1416f0700(a1, v1);
        a2->f0x68_64 = 0;
    }
    sub_1416efdd0(a1);
    sub_1416ff3e0(a2);
    sub_1416feff0(a2);
    v2 = (void *)a2->f0x430_64;
    a2->f0x0_64 = (uint64_t)a1;
    v3 = *(uint64_u *)(v2 + 96);
    if (v3 != 0) {
        ((fn_t)v3)(a2, a2->f0x409_8 == 0 ? (uint32_t)a3 : 1) /* likely */;
    }
    sub_1416e5970(a2);
    sub_1416e5630(a2);
    return 0;
}
