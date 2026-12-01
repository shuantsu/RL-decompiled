/* sub_140346da0 @ 0x140346da0
 * 250 bytes, 22 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140346e03 (indirect)
 *   0x140346e13 (indirect)
 *   0x140346e33 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e1c g_1423b8e1c read 4
 * interface:
 *   signature: i32@rax sub_140346da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140346da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346da0_0) == 128, "");

struct s_140346da0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[36];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[24];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346da0_1) == 120, "");

// 0x140346da0 sub_140346da0 (250 bytes)
// likely: the result (heuristic)
int32_t sub_140346da0(struct s_140346da0_0 *a1, struct s_140346da0_1 *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x78_64;
    if ((v1 & 0x1011c20203000) == 0) {
        return 1;
    }
    if ((v1 >> 12) & 1 || ((v1 >> 13) & 1 && a2->f0x2c_32 != 0 && (int32_t)a2->f0x54_32 < 1) || ((v1 >> 21) & 1 && (a2->f0x74_32 & 0x1000) != 0)) {
        return 0;
    }
    if ((uint32_t)VCALL(a1, 109)(a1) /* likely */ != 0) {
        if ((uint32_t)VCALL(a2, 29)(a2) /* likely */ != 0) {
            return 0;
        }
    }
    if ((a1->f0x78_64 & 0x1000000000000) != 0) {
        if ((uint32_t)VCALL(a1, 81)(a1) /* likely */ != 0) {
            return 0;
        }
    }
    v2 = a1->f0x78_64;
    if ((!((v2 >> 40) & 1) || a2->f0x58_32 == 0) && (!((v2 >> 34) & 1) || a2->f0x20_32 == 0) && (!((v2 >> 29) & 1) || ((a2->f0x1c_32 == 0 || *(uint32_u *)&g_1423b8e1c != 0) && a2->f0x20_32 == 0 && a2->f0x24_32 == 0))) {
        return 1;
    }
    return 0;
}
