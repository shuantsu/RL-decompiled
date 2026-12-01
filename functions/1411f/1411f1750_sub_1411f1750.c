/* sub_1411f1750 @ 0x1411f1750
 * 171 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f176b __chkstk
 *   0x1411f1789 (indirect)
 *   0x1411f17c1 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411f1750(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1411f1750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1750_0) == 56, "");

struct s_1411f1750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f1750_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1750_32) == 20, "");

// 0x1411f1750 sub_1411f1750 (171 bytes)
// likely: the result; parameter a2 (heuristic)
void *sub_1411f1750(struct s_1411f1750_0 *a1, void *a2)
{
    uint32_t v1, v2;
    int32_t v3;
    uint64_t v4;
    void *v5, *v7;
    struct s_1411f1750_32 *v6;

    __chkstk();
    if (a1->f0x34_32 != 0) {
        a1->f0x34_32 = 0;
    }
    v1 = (uint32_t)((fn_t)a1->f0x10_64)(a2) /* likely */;
    v2 = v1 % a1->f0x24_32;
    if (v2 >= a1->f0x20_32) {
        v3 = v2;
    } else {
        v3 = v1 % a1->f0x1c_32;
    }
    v4 = a1->f0x8_64;
    v5 = (void *)(a1->f0x0_64 + ((int64_t)v3 << 3));
    v6 = *(ptr_u *)v5;
    for (; v6 != NULL; v5 = (uint64_t)&v6->f0x8_64, v6 = v6->f0x8_64) {
        if (v6->f0x10_32 == v1) {
            if ((uint32_t)((fn_t)v4)(v6->f0x0_64, a2) /* likely */ == 0) break;
        }
    }
    v7 = *(ptr_u *)v5;
    if (v7 != NULL) {
        v7 = *(ptr_u *)v7;
    }
    return v7;
}
