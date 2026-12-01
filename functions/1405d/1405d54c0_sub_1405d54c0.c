/* sub_1405d54c0 @ 0x1405d54c0
 * 172 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d54f9 (indirect)
 *   0x1405d5540 (indirect)
 *   0x1405d5558 sub_140434480
 *   0x1405d5562 sub_140438e40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405d54c0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1405d54c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405d54c0_32 * */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d54c0_0) == 156, "");

struct s_1405d54c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[124];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[11];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d54c0_32) == 264, "");

// 0x1405d54c0 sub_1405d54c0 (172 bytes)
// likely: that there is no result (heuristic)
void sub_1405d54c0(struct s_1405d54c0_0 *a1)
{
    struct s_1405d54c0_32 *v1, *v2;
    uint32_t v3, v4, v5;
    uint64_t v6;
    uint8_t local_28[32];

    a1->f0x98_32 = a1->f0x98_32 | 4;
    v1 = (struct s_1405d54c0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        sub_140434480(local_28, a1);
        sub_140438e40(local_28);
        return;
    }
    v1->f0x104_32 = v1->f0x104_32 | 1;
    v2 = (struct s_1405d54c0_32 *)a1->f0x90_64;
    if ((v2->f0xf8_8 & 0x81) == 0) {
        return;
    }
    VCALL(v2, 187)(v2) /* likely */;
    v3 = v2->f0x104_32;
    if (((uint8_t)v3 & 1) == 0) {
        return;
    }
    v4 = v3 & 0xfffffffe;
    v5 = v2->f0x78_32;
    v2->f0x104_32 = v4;
    if ((v5 != 0 || ((uint8_t)v4 & 2) != 0) && (v2->f0xf8_8 & 0x10) == 0) {
        v6 = v2->f0x10_64;
        if (!((v6 >> 61) & 1) && (v6 & 0x600) == 0) {
            VCALL(v2, 191)(v2, 0) /* likely */;
        }
    }
    return;
}
