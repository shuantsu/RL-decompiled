/* sub_140b8ac50 @ 0x140b8ac50
 * 85 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8ac7b sub_140324c10
 *   0x140b8ac91 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b8ac50(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8ac50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8ac50_0) == 32, "");

// 0x140b8ac50 sub_140b8ac50 (85 bytes)
// likely: that there is no result (heuristic)
void sub_140b8ac50(struct s_140b8ac50_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != 0) {
        a1->f0x1c_32 = 0;
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            a1->f0x10_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0x18_64 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x10_64 = 0;
    }
    return;
}
