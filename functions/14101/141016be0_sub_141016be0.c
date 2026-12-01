/* sub_141016be0 @ 0x141016be0
 * 128 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141016c26 sub_140fbc1b0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141016be0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141016be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016be0_1) == 40, "");

struct s_141016be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016be0_0) == 144, "");

// 0x141016be0 sub_141016be0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_141016be0(struct s_141016be0_0 *a1, struct s_141016be0_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3;
    uint64_t v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x88_32;
    v2 = (void *)a1->f0x80_64;
    v3 = v2;
    for (;;) {
        if ((uint64_t)v3 == (uint64_t)v2 + ((uint64_t)v1 << 3)) {
            if (v1 >= a1->f0x8c_32) {
                if ((uint8_t)sub_140fbc1b0((void *)a1 + 128) == 0 || v1 >= a1->f0x8c_32) break;
            }
            v4 = a1->f0x88_32;
            a1->f0x88_32 = v4 + 1;
            v5 = a1->f0x80_64 + ((uint64_t)v4 << 3);
            if (v5 == 0) break;
            *(ptr_u *)v5 = a2;
            a2->f0x24_32 = a2->f0x24_32 + 1;
            break;
        }
        if ((uint64_t)a2 == *(uint64_u *)v3) break;
        v3 = v3 + 8;
    }
    return;
}
