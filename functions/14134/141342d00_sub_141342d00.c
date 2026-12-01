/* sub_141342d00 @ 0x141342d00
 * 340 bytes, 9 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141342d0c __chkstk
 *   0x141342d45 (indirect)
 *   0x141342dce sub_1412cd5f0
 *   0x141342e3f sub_1412cd5f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141342d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141342d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[512];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342d00_0) == 584, "");

// 0x141342d00 sub_141342d00 (340 bytes)
// likely: the result (heuristic)
int32_t sub_141342d00(struct s_141342d00_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    void *v2;

    __chkstk();
    v1 = a1->f0x240_64;
    v2 = (void *)a1 + 148;
    if (v1 != 0) {
        ((fn_t)v1)(a3, a2, a4, (void *)a1 + 192, v2) /* likely */;
        return 1;
    }
    if (a4 >= 0x40000000) {
        v3 = a4 >> 30;
        v4 = v3;
        do {
            sub_1412cd5f0(a3, a2, 0x40000000, (void *)a1 + 192, (void *)a1 + 320, (void *)a1 + 448, v2, (a1->f0x3c_32 >> 1) & 1);
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = (void *)((uint64_t)a2 + 0x40000000);
            v4 = v4 - 1;
        } while (v4 != 0);
        a4 = a4 + v3 * 0xffffffffc0000000;
    }
    if (a4 != 0) {
        sub_1412cd5f0(a3, a2, (uint32_t)a4, (void *)a1 + 192, (void *)a1 + 320, (void *)a1 + 448, v2, (a1->f0x3c_32 >> 1) & 1);
    }
    return 1;
}
