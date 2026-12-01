/* sub_1416e6740 @ 0x1416e6740
 * 301 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e676d sub_1416ef210
 *   0x1416e6796 sub_1416ef290
 *   0x1416e67d2 sub_1416e9160
 *   0x1416e67fa (indirect)
 *   0x1416e681a sub_1416ebda0
 *   0x1416e6840 sub_1416e9160
 *   0x1416e684e sub_1416e1f90
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060850 "Too old connection (%ld seconds), disconnect it\n"
 *   0x142060888 "Connection %ld seems to be dead!\n"
 * interface:
 *   signature: i8@rax sub_1416e6740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e6740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e6740_1 * */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[500];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[464];
    uint64_t f0x430_64; /* pointer */
    uint8_t _pad_0x438[256];
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6740_0) == 1344, "");

struct s_1416e6740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1948];
    uint32_t f0x79c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6740_1) == 1952, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e6740 sub_1416e6740 (301 bytes)
// likely: the result (heuristic)
int8_t sub_1416e6740(struct s_1416e6740_0 *a1, struct s_1416e6740_1 *a2)
{
    struct s_1416ef210_0 *v1;
    int64_t v2;
    uint64_t v3, v5, v6;
    uint8_t v4;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x538_64 != 0 || a1->f0x0_64 != 0) {
        return 0;
    }
    v1 = (struct s_1416ef210_0 *)sub_1416ef210(&local_18);
    if (a1->f0x0_64 == 0) {
        local_28 = *(uint128_u *)((void *)a1 + 584);
        local_18 = *(uint128_u *)v1;
        v2 = (int64_t)sub_1416ef290(&local_18, &local_28) / 1000;
        if (v2 > (int32_t)a2->f0x79c_32) {
            sub_1416e9160(a2, "Too old connection (%ld seconds), disconnect it\n", v2) /* likely */;
            goto L_b9;
        }
    }
    v3 = a1->f0x430_64 + 112;
    if (*(uint64_u *)v3 == 0) {
        v4 = (uint32_t)sub_1416ebda0(a1->f0x258_64, 0xffffffffffffffff, 0xffffffffffffffff, 0) != 0;
    } else {
        v5 = a1->f0x0_64;
        a1->f0x0_64 = (uint64_t)a2;
        v6 = ((fn_t)*(uint64_u *)v3)(a1, 1) /* likely */;
        a1->f0x0_64 = v5;
        v4 = (uint8_t)v6 & 1;
    }
    if (v4 == 0) {
        return 0;
    }
L_b9:
    sub_1416e9160(a2, "Connection %ld seems to be dead!\n", a1->f0x60_32) /* likely */;
    sub_1416e1f90(a2, a1, 0);
    return 1;
}
