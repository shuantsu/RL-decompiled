/* sub_1411c3000 @ 0x1411c3000
 * 251 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c3010 __chkstk
 *   0x1411c3050 _time64 (import)
 *   0x1411c3090 sub_141203d00
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1411c3000(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c3000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[64];
    uint32_t f0x9e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3000_0) == 2540, "");

// 0x1411c3000 sub_1411c3000 (251 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c3000(struct s_1411c3000_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = a5;
    __chkstk();
    if (a4 < 4) {
        return 0;
    }
    v2 = a1->f0x9e8_32;
    if ((a2 != 0 ? (v2 >> 6) & 1 : (v2 >> 5) & 1) == 0) {
        v3 = a3;
        v4 = a4;
    } else {
        v5 = _time64(0) /* likely */;
        *(uint8_t *)a3 = (uint8_t)(v5 >> 24);
        *(uint8_t *)(a3 + 1) = (uint8_t)(v5 >> 16);
        *(uint8_t *)(a3 + 2) = (uint8_t)(v5 >> 8);
        *(uint8_t *)(a3 + 3) = v5;
        v3 = a3 + 4;
        v4 = a4 - 4;
    }
    v6 = sub_141203d00(*(uint64_u *)a1->f0x9a0_64, v3, v4, 0) /* likely */;
    if ((int32_t)v6 < 1) {
        return (uint32_t)v6;
    }
    if (a4 < 9) {
        return 0;
    }
    if (v1 == 1) {
        *(uint64_u *)(a3 + a4 - 8) = 0x14452474e574f44;
        return v6;
    }
    if (v1 == 2) {
        *(uint64_u *)(a3 + a4 - 8) = 0x4452474e574f44;
    }
    return (uint32_t)v6;
}
