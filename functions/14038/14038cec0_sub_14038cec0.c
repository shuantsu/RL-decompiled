/* sub_14038cec0 @ 0x14038cec0
 * 175 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_1419ba010
 * calls:
 *   0x14038cedd sub_14039caf0
 *   0x14038ceec sub_1403a4e40
 *   0x14038cf51 sub_14038cf70
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b63b60 u"CookPackages"
 * globals:
 *   0x1422b4c30 g_1422b4c30 read|write 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_14038cec0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14038cec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14038cec0_32 * */
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[488];
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cec0_0) == 648, "");

struct s_14038cec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cec0_32) == 297, "");

// 0x14038cec0 sub_14038cec0 (175 bytes)
// likely: that there is no result (heuristic)
void sub_14038cec0(struct s_14038cec0_0 *a1)
{
    uint32_t v1, v2, v3;
    bool v4;

    v1 = *(uint32_u *)&g_1422b4c30;
    if (v1 != -1) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = sub_1403a4e40(sub_14039caf0(), u"CookPackages") != 0;
        *(uint32_u *)&g_1422b4c30 = v4;
        v2 = v4;
        v3 = 0;
    }
    if ((*(uint8_t *)(a1->f0x60_64 + 296) & 8) != 0) {
        a1->f0x284_32 = 1;
        return;
    }
    if (*(uint32_u *)&g_1423c1728 != 0 && *(uint32_u *)&g_1423b8e00 == 0 && *(uint32_u *)&g_1423b8e18 == 0) {
        a1->f0x284_32 = 1;
        return;
    }
    if (v2 != 1 && a1->f0x284_32 == 0 && (a1->f0x74_32 & 0x800000) == 0) {
        for (;;) {
            if ((int32_t)v3 >= (int32_t)a1->f0x98_32) break;
            sub_14038cf70(a1, v3) /* likely */;
            v3 = v3 + 1;
        }
    }
    a1->f0x284_32 = 1;
    return;
}
