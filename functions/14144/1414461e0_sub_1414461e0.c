/* sub_1414461e0 @ 0x1414461e0
 * 243 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414461f8 (indirect)
 *   0x141446212 sub_1414469f0
 *   0x14144622e (indirect)
 *   0x141446249 (indirect)
 *   0x14144625a sub_1413a4fc0
 *   0x141446276 sub_141446710
 *   0x141446290 sub_141446900
 *   0x14144629c sub_1413a5360
 *   0x1414462aa (indirect)
 *   0x1414462b3 (indirect)
 * tail calls:
 *   sub_1413a4600
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414461e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414461e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414461e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414461e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414461e0_0) == 16, "");

struct s_1414461e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_141446900_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414461e0_32) == 88, "");

struct s_141446900_0; /* likely: accessed elsewhere (types.h) */

// 0x1414461e0 sub_1414461e0 (243 bytes)
// likely: the result (heuristic)
uint64_t sub_1414461e0(struct s_1414461e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v6, v8;
    struct s_141446900_0 *v2;
    struct s_1414461e0_32 *v4, *v7;
    uint8_t v5, v9;
    uint64_t local_18;
    uint64_t local_10;

    v1 = VCALL(a1, 3)(a1) /* likely */;
    v2 = *(ptr_u *)(a1->f0x8_64 + 80);
    if (((uint8_t)v1 & 5) == 1) {
        sub_1414469f0(v2);
        local_18 = 0;
        local_10 = 0;
        v3 = VCALL(a1, 5)(a1, &local_18) /* likely */;
        if (((uint8_t)*(uint32_u *)(a1->f0x8_64 + 68) & 3) == 0) {
            v4 = (struct s_1414461e0_32 *)a1->f0x8_64;
            v5 = (uint8_t)(VCALL(a1, 3)(a1) /* likely */ >> 5) & 1;
            v6 = sub_1413a4fc0(v4, v5, 0);
            if ((uint8_t)v6 == 0) {
                return v6;
            }
        }
        v6 = sub_141446710(a1, a2, a1->f0x8_64, &local_18, (uint32_t)v3);
        return v6;
    }
    sub_141446900(v2);
    v7 = (struct s_1414461e0_32 *)a1->f0x8_64;
    sub_1413a5360(v7);
    VCALL(a1, 6)(a1, a2) /* likely */;
    v8 = VCALL(a1, 3)(a1) /* likely */;
    v9 = (uint8_t)v8 & 0xa;
    if (v9 == 2) {
        return sub_1413a4600(v7);
    }
    return (v8 & 0xffffffffffffff00) | v9;
}
