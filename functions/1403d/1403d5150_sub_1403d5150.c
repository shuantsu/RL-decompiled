/* sub_1403d5150 @ 0x1403d5150
 * 143 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d5182 (indirect)
 *   0x1403d51be sub_14033a8a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403d5150(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d5150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_1403d5150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5150_0) == 208, "");

struct s_1403d5150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5150_32) == 340, "");

// 0x1403d5150 sub_1403d5150 (143 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1403d5150(struct s_1403d5150_0 *a1, void *a2)
{
    struct s_1403d5150_32 *v1, *v3;
    int32_t v2, v4, v5;
    uint64_t local_18;

    v1 = (struct s_1403d5150_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x150_32 == 0) {
        return;
    }
    if ((uint32_t)VCALL(a1, 96)(a1, v1->f0x148_64, 0) /* likely */ == 0) {
        return;
    }
    if ((int32_t)a1->f0x70_32 >= 1) {
        v2 = 0;
        do {
            v3 = (struct s_1403d5150_32 *)a1->f0xc8_64;
            v4 = v2 * a1->f0x74_32;
            local_18 = 0;
            sub_14033a8a0(v3, a2 + v4, 0, 0) /* likely */;
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < (int32_t)a1->f0x70_32);
    }
    return;
}
