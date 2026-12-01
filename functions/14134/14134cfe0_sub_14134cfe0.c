/* sub_14134cfe0 @ 0x14134cfe0
 * 172 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134cff4 __chkstk
 *   0x14134d033 (indirect)
 *   0x14134d05e (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134cfe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134cfe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[112];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134cfe0_0) == 184, "");

// 0x14134cfe0 sub_14134cfe0 (172 bytes)
// likely: the result (heuristic)
int32_t sub_14134cfe0(struct s_14134cfe0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;

    __chkstk();
    v1 = a1->f0x28_64;
    if (a4 < v1) {
        return 1;
    }
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = a3;
        do {
            ((fn_t)a1->f0x0_64)(v3, a2 - a3 + v3, a1->f0xb0_64) /* likely */;
            v3 = v3 + v1;
        } while (v3 - a3 <= a4 - v1);
    } else {
        ((fn_t)v2)(a3, a2, a4, a1->f0xb0_64, (a1->f0x3c_32 >> 1) & 1) /* likely */;
    }
    return 1;
}
