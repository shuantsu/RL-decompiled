/* sub_141623f30 @ 0x141623f30
 * 81 bytes, 8 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141623f60 sub_141543270
 *   0x141623f6f sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141623f30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141623f30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141623f30_33 * */
    uint64_t f0x18_64; /* struct s_141623f30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623f30_0) == 32, "");

struct s_141623f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623f30_32) == 36, "");

struct s_141623f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623f30_33) == 28, "");

// 0x141623f30 sub_141623f30 (81 bytes)
// likely: that there is no result (heuristic)
void sub_141623f30(struct s_141623f30_0 *a1)
{
    struct s_141623f30_32 *v1;
    uint32_t v2, v4;
    struct s_141623f30_33 *v3;

    v1 = (struct s_141623f30_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            a1->f0x18_64 = (uint64_t)v1 - 1;
        }
    }
    v3 = (struct s_141623f30_33 *)a1->f0x10_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
