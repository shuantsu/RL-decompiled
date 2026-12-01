/* sub_140958000 @ 0x140958000
 * 142 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140958045 sub_1402d7bd0
 *   0x14095806d sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140958000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140958000_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958000_2) == 256, "");

struct s_140958000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140958000_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958000_0) == 160, "");

// 0x140958000 sub_140958000 (142 bytes)
// likely: that there is no result (heuristic)
void sub_140958000(struct s_140958000_0 *a1, uint64_t a2, struct s_140958000_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;

    if (a3 == NULL) {
        a3 = (struct s_140958000_2 *)a1->f0x98_64;
    }
    if (a3->f0xf8_32 != 0) {
        *(uint64_u *)a3->f0xf0_64 = a2;
        return;
    }
    v1 = a3->f0xfc_32;
    a3->f0xf8_32 = 1;
    if (v1 <= 0) {
        v2 = sub_1402d7bd0(1, (uint32_t)v1, 8);
        a3->f0xfc_32 = v2;
        v3 = a3->f0xf0_64;
        if (v3 != 0 || (int32_t)v2 >= 1) {
            a3->f0xf0_64 = sub_140324c10(v3, (uint32_t)(v2 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)a3->f0xf0_64 = a2;
    return;
}
