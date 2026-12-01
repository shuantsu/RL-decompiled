/* sub_141339540 @ 0x141339540
 * 167 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141339555 __chkstk
 *   0x141339572 sub_1412831f0
 *   0x141339590 sub_1412830e0
 *   0x1413395a1 sub_1411f2410
 *   0x1413395b4 sub_14122f1d0
 *   0x1413395c2 (indirect)
 *   0x1413395ca sub_141283090
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141339540(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141339540_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint64_t f0x8_64; /* struct s_141339540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339540_2) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141339540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339540_32) == 28, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141339540 sub_141339540 (167 bytes)
// likely: the result (heuristic)
uint64_t sub_141339540(void *a1, uint32_t a2, struct s_141339540_2 *a3, fn_t a4)
{
    uint64_t v1, v2, v3;
    uint64_t local_18;

    __chkstk();
    local_18 = 0;
    v1 = sub_1412831f0(0, a1, a2);
    if (v1 == 0) {
        v2 = 0;
    } else if ((uint32_t)sub_1412830e0(0, 0, 0, &local_18, v1) == 0) {
        v2 = 0;
    } else {
        v3 = sub_1411f2410(*(uint64_u *)local_18);
        if ((uint32_t)v3 != *(uint32_u *)(a3->f0x8_64 + 24)) {
            v2 = 0;
        } else {
            v2 = a4(v1, sub_14122f1d0(a3->f0x0_64), 0) /* likely */;
        }
    }
    sub_141283090(v1);
    return v2;
}
