/* sub_14131f310 @ 0x14131f310
 * source (likely, from 2 reporter calls): providers\implementations\keymgmt\mac_legacy_kmgmt.c
 * 151 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131f320 __chkstk
 *   0x14131f32d sub_14028edf0
 *   0x14131f347 sub_1411e1a00
 *   0x14131f354 sub_1411ecba0
 *   0x14131f36f sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2790 "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c"
 * interface:
 *   signature: i64@rax sub_14131f310(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131f310_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131f310_16) == 76, "");

// 0x14131f310 sub_14131f310 (151 bytes)
// likely: the result (heuristic)
struct s_14131f310_16 *sub_14131f310(uint64_t a1, uint32_t a2)
{
    struct s_14131f310_16 *v1;
    uint64_t v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_14131f310_16 *)sub_1411e1a00(80);
    if (v1 != NULL) {
        v2 = sub_1411ecba0();
        v1->f0x0_64 = v2;
        if (v2 != 0) {
            v1->f0x8_64 = a1;
            v1->f0x10_32 = 1;
            v1->f0x48_32 = a2;
            return v1;
        }
        sub_1411e1720();
    }
    return NULL;
}
