/* sub_1410a8a10 @ 0x1410a8a10
 * 143 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8a38 (indirect)
 *   0x1410a8a8f sub_1410ab910
 * tail calls:
 *   sub_1410ab950
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a8a10(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a8a10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_1410ab910_0 * */
    uint8_t _pad_0x68[29];
    uint8_t f0x85_8;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[63];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8a10_0) == 208, "");

struct s_1410ab910_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a8a10 sub_1410a8a10 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1410a8a10(struct s_1410a8a10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1, v3;
    bool v2;
    struct s_1410ab910_0 *v4, *v5;

    v1 = a1->f0x85_8;
    a1->f0xc8_32 = a2;
    a1->f0xcc_32 = a3;
    if (v1 != 0) {
        if ((uint8_t)VCALL(a1, 2)(a1) /* likely */ != 0) {
            v2 = a1->f0x86_8 == 0;
            goto L_b5;
        }
    }
    v3 = a1->f0x86_8;
    if (a2 != 2) {
        a1->f0x88_8 = 0;
        if (v3 == 0) {
            return;
        }
        v4 = (struct s_1410ab910_0 *)a1->f0x60_64;
        a1->f0x86_8 = 0;
        sub_1410ab910(v4);
        return;
    }
    a1->f0x88_8 = 1;
    v2 = v3 == 0;
L_b5:
    if (v2) {
        v5 = (struct s_1410ab910_0 *)a1->f0x60_64;
        a1->f0x86_8 = 1;
        sub_1410ab950(v5); return;
    }
    return;
}
