/* sub_140d7da70 @ 0x140d7da70
 * 189 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7da9a sub_1409c8230
 *   0x140d7dad7 sub_1409c8230
 *   0x140d7db15 sub_140324c10
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d7da70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d7da70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7da70_0) == 16, "");

// 0x140d7da70 sub_140d7da70 (189 bytes)
// likely: that there is no result (heuristic)
void sub_140d7da70(struct s_140d7da70_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a1->f0x8_32;
    if (a2 <= (int32_t)a1->f0xc_32) {
        if (v1 >= 1) {
            v2 = 0;
            v3 = (uint32_t)v1;
            do {
                sub_1409c8230(a1->f0x0_64 + v2);
                v2 = v2 + 280;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        a1->f0x8_32 = 0;
        return;
    }
    if (v1 >= 1) {
        v4 = 0;
        v5 = (uint32_t)v1;
        do {
            sub_1409c8230(a1->f0x0_64 + v4);
            v4 = v4 + 280;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v6 = a1->f0x0_64;
        if (v6 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(a2 * 280), 8) /* likely */;
        }
    }
    return;
}
