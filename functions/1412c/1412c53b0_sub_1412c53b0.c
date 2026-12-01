/* sub_1412c53b0 @ 0x1412c53b0
 * 193 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c53bb __chkstk
 *   0x1412c53cd sub_1412678e0
 *   0x1412c53e1 sub_141213f20
 *   0x1412c53f7 sub_141276880
 *   0x1412c5407 sub_141267940
 *   0x1412c541c sub_141267850
 *   0x1412c5432 sub_141214250
 *   0x1412c5447 sub_1412678e0
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412c53b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c53b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141267850_0 * */
    uint64_t f0x80_64; /* struct s_141213f20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c53b0_0) == 136, "");

struct s_1412c53b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141267850_1 * */
    uint64_t f0x80_64; /* struct s_141214250_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c53b0_1) == 136, "");

struct s_141267850_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141267850_1; /* likely: accessed elsewhere (types.h) */

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c53b0 sub_1412c53b0 (193 bytes)
// likely: the result (heuristic)
int32_t sub_1412c53b0(struct s_1412c53b0_0 *a1, struct s_1412c53b0_1 *a2)
{
    struct s_141213f20_0 *v1, *v4;
    struct s_141267850_0 *v2;
    struct s_141214250_0 *v3;

    __chkstk();
    sub_1412678e0(a1->f0x78_64);
    v1 = (struct s_141213f20_0 *)a1->f0x80_64;
    a1->f0x78_64 = 0;
    sub_141213f20(v1);
    a1->f0x80_64 = 0;
    if ((uint32_t)sub_141276880(a1, a2) == 0) {
        return 0;
    }
    if (a2->f0x78_64 != 0) {
        v2 = (struct s_141267850_0 *)sub_141267940();
        a1->f0x78_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return 0;
        }
        if (sub_141267850(v2, a2->f0x78_64) == 0) goto L_b6;
    }
    v3 = (struct s_141214250_0 *)a2->f0x80_64;
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_141213f20_0 *)sub_141214250(v3);
    a1->f0x80_64 = (uint64_t)v4;
    if (v4 != NULL) {
        return 1;
    }
L_b6:
    sub_1412678e0(a1->f0x78_64);
    a1->f0x78_64 = 0;
    return 0;
}
