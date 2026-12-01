/* sub_140cdd150 @ 0x140cdd150
 * 102 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdd17c sub_14137b5a0
 *   0x140cdd19a sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cdd150(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cdd150_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd150_0) == 16, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cdd150 sub_140cdd150 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140cdd150(struct s_140cdd150_0 *a1)
{
    int32_t v1;
    int64_t v2;
    struct s_14137b5a0_0 *v3;
    uint64_t v4;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v3 != NULL) {
                sub_14137b5a0(v3);
            }
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    a1->f0x8_64 = 0;
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
