/* sub_14124b0c0 @ 0x14124b0c0
 * 123 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b0d0 __chkstk
 *   0x14124b0e4 sub_14124a010
 *   0x14124b0ec sub_14124d9b0
 *   0x14124b0fc ossl_namemap_add_names
 *   0x14124b11f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14124b0c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124b0c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124b0c0_2) == 56, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d370_0; /* likely: accessed elsewhere (types.h) */

// 0x14124b0c0 sub_14124b0c0 (123 bytes)
// likely: the result (heuristic)
uint64_t sub_14124b0c0(void *a1, struct s_14124a010_0 *a2, struct s_14124b0c0_2 *a3)
{
    struct s_14124d370_0 *v1;
    uint32_t v2;
    uint64_t v3;

    __chkstk();
    v1 = (struct s_14124d370_0 *)sub_14124d9b0(sub_14124a010(a2));
    v2 = (uint32_t)ossl_namemap_add_names(v1, 0, *(uint64_u *)a1, 58);
    if (v2 == 0) {
        return 0;
    }
    v3 = ((fn_t)a3->f0x30_64)(v2, a1, a2) /* likely */;
    if (v3 == 0) {
        a3->f0x28_32 = a3->f0x28_32 | 1;
    }
    return v3;
}
