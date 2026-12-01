/* sub_14126ad30 @ 0x14126ad30
 * 334 bytes, 20 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126ad3f __chkstk
 *   0x14126ad5b sub_1412147b0
 *   0x14126ad71 sub_141214b70
 *   0x14126ad7a sub_14121d950
 *   0x14126adaa sub_141213b40
 *   0x14126adc1 sub_14121ad20
 *   0x14126adde sub_1412c03c0
 *   0x14126ade9 sub_141213b10
 *   0x14126ae2a sub_141260850
 *   0x14126ae3e sub_14121d620
 *   0x14126ae53 sub_1411f9cb0
 *   0x14126ae5d sub_14121d620
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14126ad30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126ad30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64; /* struct s_14126ad30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ad30_0) == 160, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126ad30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141213fa0_0 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_141237ce0_1 * */
    uint64_t f0x28_64; /* struct s_141237ce0_1 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ad30_32) == 52, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_14126ad30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ad30_33) == 136, "");

struct s_141213ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_141237ce0_1; /* likely: accessed elsewhere (types.h) */

// 0x14126ad30 sub_14126ad30 (334 bytes)
// likely: the result (heuristic)
int32_t sub_14126ad30(struct s_14126ad30_0 *a1, struct s_1411f9cb0_0 *a2)
{
    struct s_14126ad30_32 *v1, *v6;
    struct s_141213fa0_0 *v2;
    struct s_14126ad30_33 *v3;
    struct s_141213ba0_0 *v4;
    int32_t v5;
    struct s_141237ce0_1 *v7;
    uint64_t v8;

    __chkstk();
    v1 = (struct s_14126ad30_32 *)a1->f0x98_64;
    if (v1->f0x8_64 == 0) {
        v2 = (struct s_141213fa0_0 *)sub_1412147b0();
        v1->f0x8_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_141214b70(v2, 0x10001) == 0) {
            return 0;
        }
    }
    v3 = (struct s_14126ad30_33 *)sub_14121d950();
    if (v3 == NULL) {
        return 0;
    }
    if (a1->f0x60_64 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_141213ba0_0 *)sub_141213b40();
        if (v4 == NULL) {
            sub_14121d620(v3);
            return 0;
        }
        sub_14121ad20(v4, a1);
    }
    v5 = (uint32_t)sub_1412c03c0(v3, v1->f0x0_32, v1->f0x10_32, v1->f0x8_64, v4);
    sub_141213b10(v4);
    if (v5 < 1) {
        sub_14121d620(v3);
    } else {
        v6 = (struct s_14126ad30_32 *)a1->f0x98_64;
        if (*(uint32_u *)a1->f0x78_64 != 912) {
            sub_1411f9cb0(a2, *(uint32_u *)a1->f0x78_64, v3);
            return v5;
        }
        v7 = (struct s_141237ce0_1 *)v6->f0x20_64;
        if (v7 != NULL || v6->f0x28_64 != 0 || v6->f0x30_32 != -2) {
            v8 = sub_141260850(v7, v6->f0x28_64, v6->f0x30_32 != -2 ? v6->f0x30_32 : 0);
            v3->f0x80_64 = v8;
            if (v8 == 0) {
                sub_14121d620(v3);
                return 0;
            }
        }
        sub_1411f9cb0(a2, *(uint32_u *)a1->f0x78_64, v3);
    }
    return v5;
}
