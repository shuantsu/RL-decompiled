/* sub_141857680 @ 0x141857680
 * 118 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418576d8 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i64@rax sub_141857680(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141857680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64; /* struct s_141857680_32 * */
    uint8_t _pad_0x38[4];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141857680_0) == 62, "");

struct s_141857680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141857680_32) == 24, "");

// 0x141857680 sub_141857680 (118 bytes)
// likely: the result (heuristic)
uint64_t sub_141857680(struct s_141857680_0 *a1)
{
    struct s_141857680_32 *v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_141857680_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_16;
    if (v2 == 0xffff) {
        return 0;
    }
    v3 = a1->f0x10_32;
    if (((uint8_t)v3 & 2) == 0) {
        a1->f0x10_32 = v3 | 2;
        v4 = *(uint64_u *)&g_14255b968;
        if (v4 != 0) {
            ((fn_t)v4)(a1->f0x8_64, v1->f0x10_64 + (uint64_t)v2 * 24) /* likely */;
        }
    }
    return v1->f0x10_64 + (uint64_t)a1->f0x3c_16 * 24;
}
