/* sub_1416f6850 @ 0x1416f6850
 * 172 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f6871 (indirect)
 *   0x1416f68c7 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8760 g_1423a8760 read 8
 * interface:
 *   signature: i32@rax sub_1416f6850(i8 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f6850_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f6850_1) == 28, "");

// 0x1416f6850 sub_1416f6850 (172 bytes)
// likely: the result (heuristic)
int32_t sub_1416f6850(uint8_t a1, struct s_1416f6850_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a2->f0x0_64;
    if (v1 != 0) {
        v2 = a2->f0x10_64;
        if (a2->f0x8_64 + 1 >= v2) {
            v3 = v2 << 1;
            if (v3 <= v2) {
                a2->f0x18_32 = 1;
                return 0xffffffff;
            }
            v4 = ((fn_t)*(uint64_u *)&g_1423a8760)(v1, v3) /* likely */;
            if (v4 == 0) {
                a2->f0x18_32 = 1;
                return 0xffffffff;
            }
            a2->f0x0_64 = v4;
            a2->f0x10_64 = v3;
        }
    } else {
        v5 = ((fn_t)*(uint64_u *)&g_1423a8750)(32) /* likely */;
        a2->f0x0_64 = v5;
        if (v5 == 0) {
            a2->f0x18_32 = 1;
            return 0xffffffff;
        }
        a2->f0x10_64 = 32;
        a2->f0x8_64 = 0;
    }
    *(uint8_t *)(a2->f0x0_64 + a2->f0x8_64) = a1;
    a2->f0x8_64 = a2->f0x8_64 + 1;
    return a1;
}
