/* sub_141871c10 @ 0x141871c10
 * 171 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141871c3e (indirect)
 *   0x141871c5e sub_14186d6e0
 *   0x141871c77 sub_14186d6e0
 *   0x141871c97 (indirect)
 *   0x141871cab sub_1417e4c90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141871c10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141871c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_141871c10_32 * */
    uint8_t _pad_0x48[272];
    uint64_t f0x158_64; /* pointer */
    uint64_t f0x160_64; /* struct s_14186d6e0_0 * */
    uint64_t f0x168_64; /* struct s_14186d6e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871c10_0) == 368, "");

struct s_14186d6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141871c10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871c10_32) == 8, "");

// 0x141871c10 sub_141871c10 (171 bytes)
// likely: that there is no result (heuristic)
void sub_141871c10(struct s_141871c10_0 *a1, void *a2)
{
    void *v1;
    struct s_14186d6e0_0 *v2;
    struct s_14186d6e0_0 *v3;
    struct s_141871c10_32 *v4;

    if ((uint64_t)a2 != a1->f0x160_64 && (uint64_t)a2 != a1->f0x168_64) {
        return;
    }
    v1 = (void *)a1->f0x158_64;
    VCALL(v1, 1)(v1) /* likely */;
    v2 = (struct s_14186d6e0_0 *)a1->f0x160_64;
    a1->f0x158_64 = 0;
    if (v2 != NULL) {
        sub_14186d6e0(v2, 0.39999998f);
    }
    v3 = (struct s_14186d6e0_0 *)a1->f0x168_64;
    if (v3 != NULL) {
        sub_14186d6e0(v3, 0.39999998f);
    }
    a1->f0x160_64 = 0;
    a1->f0x168_64 = 0;
    v4 = (struct s_141871c10_32 *)a1->f0x40_64;
    VCALL(v4, 30)(v4, a1) /* likely */;
    a1->f0x38_32 = a1->f0x38_32 & 0xfffffff7;
    a1->f0x38_32 = a1->f0x38_32 | 0x10;
    sub_1417e4c90(v4, a1);
    return;
}
