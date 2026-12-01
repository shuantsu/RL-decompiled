/* sub_14146ef80 @ 0x14146ef80
 * 247 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146efdc sub_141373d60
 *   0x14146f00f (indirect)
 *   0x14146f01f sub_141397ea0
 *   0x14146f031 sub_14146f230
 *   0x14146f04c (indirect)
 *   0x14146f05a __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14146ef80(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14146ef80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ef80_0) == 256, "");

// 0x14146ef80 sub_14146ef80 (247 bytes)
// likely: the result (heuristic)
uint64_t sub_14146ef80(struct s_14146ef80_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v3, v4;
    uint8_t v2;
    uint64_t v5, v6, v8, v9;
    void *v7, *v10;
    uint8_t local_228[512];

    v1 = a1->f0xfc_32;
    v2 = (uint8_t)(v1 >> 1) & 1;
    if (a3 == 0) {
        if (v2 != 0) {
            v3 = v1 & 0xfffffffd;
            a1->f0xfc_32 = v3;
        }
    } else if (v2 == 0) {
        v4 = v1 | 2;
        a1->f0xfc_32 = v4;
    }
    v5 = sub_141373d60(a2);
    v6 = (v5 << 1) + 1 + v5;
    if (v6 > 512) {
        v7 = *(ptr_u *)&g_14251f348;
        v8 = VCALL(v7, 14)(v7, a1, v6, 0) /* likely */;
    } else {
        v8 = (uint64_t)local_228;
    }
    sub_141397ea0(v8, a2, 0xffffffffffffffff);
    v9 = sub_14146f230(a1, v8, a3, 1);
    if (v5 >= 512) {
        v10 = *(ptr_u *)&g_14251f348;
        v9 = VCALL(v10, 12)(v10, v8) /* likely */;
    }
    return v9;
}
