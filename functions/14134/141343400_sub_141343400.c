/* sub_141343400 @ 0x141343400
 * 334 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134340d __chkstk
 *   0x1413434b2 sub_1412d1cd0
 *   0x141343538 sub_1412d1cd0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141343400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141343400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141343400_0) == 64, "");

// 0x141343400 sub_141343400 (334 bytes)
// likely: the result (heuristic)
int32_t sub_141343400(struct s_141343400_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (void *)a1 + 148;
    if (a4 >= 0x40000000) {
        v2 = a4 >> 30;
        v3 = v2;
        do {
            sub_1412d1cd0(a3, a2, 8, 0x40000000, (void *)a1 + 192, (void *)a1 + 320, (void *)a1 + 448, v1, (a1->f0x3c_32 >> 1) & 1);
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = (void *)((uint64_t)a2 + 0x40000000);
            v3 = v3 - 1;
        } while (v3 != 0);
        a4 = a4 + v2 * 0xffffffffc0000000;
    }
    if (a4 != 0) {
        sub_1412d1cd0(a3, a2, 8, (uint32_t)a4, (void *)a1 + 192, (void *)a1 + 320, (void *)a1 + 448, v1, (a1->f0x3c_32 >> 1) & 1);
    }
    return 1;
}
