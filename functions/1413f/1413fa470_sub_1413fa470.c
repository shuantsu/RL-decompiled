/* sub_1413fa470 @ 0x1413fa470
 * 393 bytes, 16 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fa49b sub_1417117d0
 *   0x1413fa4a6 __intrinsic_setjmp (import)
 *   0x1413fa4c6 sub_14170e920
 *   0x1413fa4d2 sub_14170f4a0
 *   0x1413fa50e sub_141716ed0
 *   0x1413fa51b sub_1417161d0
 *   0x1413fa528 sub_141715fa0
 *   0x1413fa535 sub_141715ff0
 *   0x1413fa547 sub_1417170b0
 *   0x1413fa553 sub_1417161f0
 *   0x1413fa563 sub_1417161a0
 *   0x1413fa574 sub_141716fe0
 *   0x1413fa58e sub_141716010
 *   0x1413fa59a sub_14170ff30
 *   0x1413fa5c7 sub_141716ed0
 *   0x1413fa5d3 sub_141717040
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1413fa470(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417117d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413fa470_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14170d830_0 * */
    uint64_t f0x8_64; /* struct s_141715da0_1 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fa470_32) == 40, "");

struct s_14170d830_0; /* likely: accessed elsewhere (types.h) */

struct s_141715da0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413fa470 sub_1413fa470 (393 bytes)
// likely: the result (heuristic)
int32_t sub_1413fa470(void *a1)
{
    struct s_1413fa470_32 *v1;
    void *v2, *v3, *v4;
    uint32_t v5;
    uint8_t local_88[80];
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    if ((uint32_t)__intrinsic_setjmp(sub_1417117d0(*(uint64_u *)a1, longjmp, 256), local_88, 256) /* likely */ == 0) {
        v1 = (struct s_1413fa470_32 *)shadow_0;
        sub_14170e920(v1->f0x0_64, 8);
        sub_14170f4a0(v1->f0x0_64, v1->f0x8_64);
        v2 = (void *)v1 + 32;
        v3 = (void *)v1 + 20;
        v4 = (void *)v1 + 16;
        sub_141716ed0(v1->f0x0_64, v1->f0x8_64, v4, v3, (void *)v1 + 24, (void *)v1 + 28, v2, 0, 0);
        if (v1->f0x18_32 == 16) {
            sub_1417161d0(v1->f0x0_64);
        }
        if (v1->f0x1c_32 == 3) {
            sub_141715fa0(v1->f0x0_64);
        }
        if ((int32_t)v1->f0x18_32 <= 7) {
            sub_141715ff0(v1->f0x0_64);
        }
        if ((uint32_t)sub_1417170b0(v1->f0x0_64, v1->f0x8_64, 16) != 0) {
            sub_1417161f0(v1->f0x0_64);
        }
        if ((v1->f0x1c_32 & 0xfffffffb) == 0) {
            sub_1417161a0(v1->f0x0_64);
        }
        if ((uint32_t)sub_141716fe0(v1->f0x0_64, v1->f0x8_64, &local_38) != 0) {
            sub_141716010(v1->f0x0_64, 2.2, local_38);
        }
        sub_14170ff30(v1->f0x0_64, v1->f0x8_64);
        sub_141716ed0(v1->f0x0_64, v1->f0x8_64, v4, v3, (void *)v1 + 24, (void *)v1 + 28, v2, 0, 0);
        v1->f0x24_32 = (uint32_t)sub_141717040(v1->f0x0_64, v1->f0x8_64);
        v5 = 1;
    } else {
        v5 = 0;
    }
    return v5;
}
