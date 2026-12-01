/* sub_1404fb520 @ 0x1404fb520
 * 160 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fb567 (indirect)
 *   0x1404fb594 (indirect)
 *   0x1404fb5a2 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404fb520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404fb4c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1404fb520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fb520_0) == 52, "");

// 0x1404fb520 sub_1404fb520 (160 bytes)
// likely: the result (heuristic)
uint64_t sub_1404fb520(struct s_1404fb520_0 *a1, void *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v6;
    void *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x20_32;
    v3 = a1->f0x8_32;
    v4 = *(ptr_u *)a2;
    *(uint64_u *)local_18 = v1;
    *(uint32_u *)&local_18[8] = v3;
    v5 = *(uint64_u *)(v4 + 24);
    *(uint128_u *)local_18 = *(uint128_u *)local_18;
    if (v2 == 0) {
        return ((fn_t)v5)(a2, local_18, a2) /* likely */;
    }
    v6 = (uint32_t)((fn_t)v5)(a2, local_18, a2) /* likely */;
    if (v6 != -1) {
        return VCALL(a2, 67)(a2, v6, a1->f0x24_32, a1->f0x28_32, a1->f0x2c_32, a1->f0x30_32) /* likely */;
    }
    return 0xffffffff;
}
