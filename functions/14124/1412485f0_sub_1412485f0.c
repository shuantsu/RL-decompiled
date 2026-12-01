/* sub_1412485f0 @ 0x1412485f0
 * source (likely, from 5 reporter calls): crypto\provider_core.c:276-300
 * 271 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412485ff __chkstk
 *   0x141248624 sub_1411e1720
 *   0x141248634 sub_1411ec580
 *   0x141248644 sub_1411ec580
 *   0x14124864d sub_1411ecb70
 *   0x141248656 sub_1411ecb70
 *   0x141248685 sub_1411e1720
 *   0x14124869c sub_1411e1720
 *   0x1412486ad sub_1411ec580
 *   0x1412486da sub_1411e1720
 *   0x1412486ef sub_1411e1720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 * interface:
 *   signature: void sub_1412485f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412485f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
    uint64_t f0x10_64; /* struct s_1411ec580_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412485f0_0) == 76, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1412485f0 sub_1412485f0 (271 bytes)
// likely: that there is no result (heuristic)
void sub_1412485f0(struct s_1412485f0_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    a1->f0x48_32 = a1->f0x48_32 | 2;
    sub_1411e1720();
    sub_1411ec580(a1->f0x8_64, sub_14124a8d0);
    sub_1411ec580(a1->f0x10_64, sub_141249560);
    sub_1411ecb70(a1->f0x18_64);
    sub_1411ecb70(a1->f0x20_64);
    if (a1->f0x38_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x30_64 + v1;
            sub_1411e1720();
            sub_1411e1720();
            sub_1411ec580(*(uint64_u *)(v3 + 24), sub_1412492a0);
            v2 = v2 + 1;
            v1 = v1 + 40;
        } while (v2 < a1->f0x38_64);
    }
    sub_1411e1720();
    sub_1411e1720();
    return;
}
