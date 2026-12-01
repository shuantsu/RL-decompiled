/* sub_1406dd710 @ 0x1406dd710
 * 207 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406dd728 (indirect)
 *   0x1406dd75f sub_1402d7bd0
 *   0x1406dd785 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406dd710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406dd710_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406dd710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2856];
    uint64_t f0xb30_64; /* pointer */
    uint32_t f0xb38_32;
    uint32_t f0xb3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dd710_0) == 2880, "");

// 0x1406dd710 sub_1406dd710 (207 bytes)
// likely: the result (heuristic)
uint64_t sub_1406dd710(struct s_1406dd710_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v7, v8;
    int32_t v2, v3, v4, v5;

    v1 = VCALL(a1, 86)(a1) /* likely */;
    if (v1 == 0) {
        return v1;
    }
    v2 = a1->f0xb3c_32;
    v3 = a1->f0xb38_32;
    v4 = v3 + 1;
    a1->f0xb38_32 = v4;
    if (v4 > v2) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v2, 16);
        a1->f0xb3c_32 = v5;
        v6 = a1->f0xb30_64;
        if (v6 != 0 || v5 >= 1) {
            a1->f0xb30_64 = sub_140324c10(v6, (uint32_t)(v5 << 4), 8) /* likely */;
        }
    }
    v7 = (int64_t)v3 << 4;
    *(uint128_u *)(a1->f0xb30_64 + v7) = 0;
    v8 = a1->f0xb30_64 + v7;
    *(uint64_u *)v8 = a2;
    *(uint64_u *)(v8 + 8) = v1;
    return 1;
}
