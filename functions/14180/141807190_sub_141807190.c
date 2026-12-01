/* sub_141807190 @ 0x141807190
 * 116 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe07c
 * calls:
 *   0x1418071bd sub_141807e20
 *   0x1418071e5 class_14209a750::class_14209a750
 *   0x1418071ef class_14209a750::vf0_off16
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141807190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141807590_1; /* likely: accessed elsewhere (types.h) */

struct s_141807190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* struct s_141807190_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141807190_0) == 352, "");

struct s_141807190_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141807190_16) == 8, "");

// 0x141807190 sub_141807190 (116 bytes)
// likely: the result (heuristic)
struct s_141807190_16 *sub_141807190(struct s_141807190_0 *a1, struct s_141807590_1 *a2, void *a3)
{
    struct s_141807190_16 *v1;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if (a1->f0x158_64 == 0) {
        sub_141807e20((void *)a1 + 320);
    }
    v1 = (struct s_141807190_16 *)a1->f0x158_64;
    a1->f0x158_64 = v1->f0x0_64;
    if (v1 != NULL) {
        class_14209a750__ctor((struct class_14209a750 *)v1, a2, a3);
    }
    class_14209a750__vf0_off16((struct class_142080c40 *)((uint64_t)v1 + 16));
    return v1;
}
