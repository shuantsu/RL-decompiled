/* sub_141252ce0 @ 0x141252ce0
 * 117 bytes, 11 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141252ceb __chkstk
 *   0x141252d18 sub_1412a1ca0
 *   0x141252d2f sub_1411f20c0
 *   0x141252d3b sub_1412a1c40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141252ce0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239180_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141252ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141213fa0_0 * */
    uint64_t f0x10_64; /* struct s_141213fa0_0 * */
    uint64_t f0x18_64; /* struct s_141213fa0_0 * */
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[128];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252ce0_0) == 200, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f20c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141252ce0 sub_141252ce0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_141252ce0(struct s_141252ce0_0 *a1)
{
    struct s_141213fa0_0 *v1;
    struct s_141213fa0_0 *v2;
    struct s_1411f20c0_0 *v3;
    uint64_t v4;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    a1->f0x3c_32 = 0;
    v1 = (struct s_141213fa0_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141213fa0_0 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1411f20c0_0 *)sub_1412a1ca0(v1, a1->f0x10_64, v2);
    if (v3 != NULL) {
        if (a1->f0x10_64 == 0) {
            a1->f0x10_64 = sub_1411f20c0(v3);
        }
        v4 = sub_1412a1c40(v3);
        a1->f0xc0_64 = a1->f0xc0_64 + 1;
        a1->f0x3c_32 = v4;
    }
    return;
}
