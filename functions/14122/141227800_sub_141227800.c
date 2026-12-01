/* sub_141227800 @ 0x141227800
 * 106 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122780b __chkstk
 *   0x141227825 (indirect)
 *   0x14122783b sub_1412260d0
 *   0x141227847 sub_141226070
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141227800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141227800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141226650_0 * */
    uint64_t f0x20_64; /* struct s_141225ef0_0 * */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227800_0) == 112, "");

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_141225ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_141226650_0; /* likely: accessed elsewhere (types.h) */

// 0x141227800 sub_141227800 (106 bytes)
// likely: the result (heuristic)
uint64_t sub_141227800(struct s_141227800_0 *a1, struct s_141225ef0_1 *a2)
{
    uint64_t v1, v2;
    struct s_141225ef0_0 *v3;

    __chkstk();
    v1 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v1 != 0) {
        v2 = ((fn_t)v1)(a1, a2) /* likely */;
        if ((uint32_t)v2 == 0) {
            return v2;
        }
    }
    sub_1412260d0(a1->f0x20_64);
    v3 = (struct s_141225ef0_0 *)sub_141226070(a2, a1->f0x18_64);
    a1->f0x68_64 = a1->f0x68_64 + 1;
    a1->f0x20_64 = (uint64_t)v3;
    return v3 != NULL;
}
