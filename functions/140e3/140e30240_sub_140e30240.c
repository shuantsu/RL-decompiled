/* sub_140e30240 @ 0x140e30240
 * 146 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3027a sub_14032ba40
 *   0x140e302be sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e30240(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e30240_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e30240_0) == 16, "");

// 0x140e30240 sub_140e30240 (146 bytes)
// likely: that there is no result (heuristic)
void sub_140e30240(struct s_140e30240_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = (uint32_t)v1;
        do {
            sub_14032ba40(a1->f0x0_64 + 8 + v2);
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v4 = a1->f0x0_64;
        if (v4 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v4, (uint32_t)(a2 * 24), 8) /* likely */;
        }
    }
    return;
}
