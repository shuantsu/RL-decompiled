/* sub_140957420 @ 0x140957420
 * 140 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095748f (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140957420(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140957420_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140957420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[324];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140957420_0) == 632, "");

struct s_140957420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140957420_32) == 48, "");

// 0x140957420 sub_140957420 (140 bytes)
// likely: that there is no result (heuristic)
void sub_140957420(struct s_140957420_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3;

    if (a1->f0x128_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)&g_1424f43b0;
            v3 = v1;
            v4 = (void *)a1 + (v3 << 4);
            VCALL(v2, 90)(v2, v3, *(uint64_u *)(*(uint64_u *)(v4 + 40) + 40), *(uint32_u *)((void *)a1 + ((v3 + 3) << 4)), 0, *(uint32_u *)(v4 + 52), a1->f0x270_32, a1->f0x274_32) /* likely */;
            v5 = v1 + 1;
            v1 = v5;
        } while (v1 < a1->f0x128_32);
    }
    return;
}
