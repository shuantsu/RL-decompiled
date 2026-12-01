/* sub_140487e40 @ 0x140487e40
 * 142 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140487e59 sub_1405778a0
 *   0x140487ebd (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3ee8 g_1422c3ee8 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140487e40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140487e40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487e40_1) == 104, "");

struct s_140487e40_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487e40_0) == 6, "");

// 0x140487e40 sub_140487e40 (142 bytes)
// likely: that there is no result (heuristic)
void sub_140487e40(struct s_140487e40_0 *a1, struct s_140487e40_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v3;
    void *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v1 = a1->f0x4_16;
    if (v1 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1422c3ee8 == 0) {
        v2 = 0;
    } else {
        v2 = 0x3f800000;
    }
    shadow_0 = v2;
    v3 = v1 > 3 ? 4 : (uint32_t)v1;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 134)(v4, a2->f0x60_64, a1->f0x0_16, a1->f0x2_16, v3, &shadow_0, 0xffffffff) /* likely */;
    }
    return;
}
