/* sub_1411c77c0 @ 0x1411c77c0
 * 237 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c77db __chkstk
 *   0x1411c7810 sub_1411b0d40
 *   0x1411c7831 ssl3_finish_mac
 *   0x1411c7880 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c77c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c77c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[132];
    uint64_t f0x88_64; /* struct s_1411c77c0_32 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[568];
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[484];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c77c0_0) == 1232, "");

struct s_1411c77c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c77c0_32) == 16, "");

// 0x1411c77c0 sub_1411c77c0 (237 bytes)
// likely: the result (heuristic)
int32_t sub_1411c77c0(struct s_1411c77c0_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    bool v3;

    __chkstk();
    v1 = a1->f0x98_64;
    v2 = *(uint64_u *)(a1->f0x88_64 + 8);
    if (a1->f0x2d8_32 == 257) {
        *(uint64_u *)a2 = a1->f0x98_64;
        return 1;
    }
    if (*(uint8_t *)v2 == 20) {
        if ((uint32_t)sub_1411b0d40(a1) == 0) {
            return 0;
        }
    }
    v3 = a1->f0x0_32 != 256;
    if ((uint32_t)ssl3_finish_mac(a1, v3 ? v2 : v2 + 12, v3 ? v1 + 12 : v1) == 0) {
        return 0;
    }
    v4 = a1->f0x4c0_64;
    if (v4 != 0) {
        ((fn_t)v4)(0, a1->f0x0_32, 22, *(uint64_u *)(a1->f0x88_64 + 8), a1->f0x98_64 + 12, a1, a1->f0x4c8_64) /* likely */;
    }
    *(uint64_u *)a2 = a1->f0x98_64;
    return 1;
}
