/* sub_1412ba3f0 @ 0x1412ba3f0
 * 93 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ba3fb __chkstk
 *   0x1412ba413 sub_14120d220
 * tail calls:
 *   ossl_property_string
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fc30a8 g_141fc30a8 arg
 * interface:
 *   signature: i64@rax sub_1412ba3f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ba3f0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140ce9a60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba3f0_16) == 24, "");

struct s_140ce9a60_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ba3f0 sub_1412ba3f0 (93 bytes)
// likely: the result (heuristic)
struct s_1412ba3f0_16 *sub_1412ba3f0(void *a1, void *a2, uint32_t a3)
{
    struct s_1412ba3f0_16 *v1;

    __chkstk();
    v1 = (struct s_1412ba3f0_16 *)sub_14120d220(a1, 3, &g_141fc30a8);
    if (v1 != NULL) {
        return ossl_property_string(v1->f0x0_64, v1->f0x10_64, a3 == 0 ? 0 : (uint64_t)v1 + 28, a2);
    }
    return v1;
}
