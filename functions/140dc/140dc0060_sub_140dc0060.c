/* sub_140dc0060 @ 0x140dc0060
 * 90 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc009f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425103dc g_1425103dc read 4
 * interface:
 *   signature: void sub_140dc0060(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140db8ad0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140dc0060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140dc0060_32 * */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0060_0) == 84, "");

struct s_140dc0060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0060_32) == 176, "");

// 0x140dc0060 sub_140dc0060 (90 bytes)
// likely: that there is no result (heuristic)
void sub_140dc0060(struct s_140dc0060_0 *a1)
{
    int32_t v1;
    void *v2;

    if (*(uint32_u *)&g_1425103dc != 0) {
        if (a1->f0x50_32 == 0) {
            v1 = (int32_t)(a1->f0x34_32 + 1) % (int32_t)a1->f0x30_32;
            v2 = *(ptr_u *)(a1->f0x28_64 + 168);
            VCALL(v2, 28)(v2, *(uint64_u *)(a1->f0x40_64 + ((int64_t)v1 << 3))) /* likely */;
            a1->f0x34_32 = v1;
            a1->f0x50_32 = 1;
        }
    }
    return;
}
