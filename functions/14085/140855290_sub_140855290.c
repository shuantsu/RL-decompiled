/* sub_140855290 @ 0x140855290
 * 149 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408552e3 (indirect)
 *   0x140855303 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140855290(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140855290_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140855290_0) == 24, "");

// 0x140855290 sub_140855290 (149 bytes)
// likely: that there is no result (heuristic)
void sub_140855290(struct s_140855290_0 *a1)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = a1->f0x8_64;
            v4 = *(uint64_u *)(((v3 == 0 ? (uint64_t)a1 : 0) | v3) + (v2 << 3));
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_1424f43b0;
                VCALL(v5, 218)(v5, v4) /* likely */;
            }
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    a1->f0x10_64 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
