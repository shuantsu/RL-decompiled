/* sub_140a38510 @ 0x140a38510
 * 144 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a38547 sub_1405778a0
 *   0x140a38585 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a38510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a38510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38510_1) == 96, "");

struct s_140a38510_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38510_0) == 6, "");

// 0x140a38510 sub_140a38510 (144 bytes)
// likely: that there is no result (heuristic)
void sub_140a38510(struct s_140a38510_0 *a1, struct s_140a38510_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v6;
    int32_t v3, v4, v5;

    v1 = *(uint32_u *)(a3 + 76);
    v2 = (void *)(*(uint32_u *)(a3 + 72) == 0 ? (uint64_t)a3 + 48 : (uint64_t)a3);
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v3 = a1->f0x4_16;
    v4 = v1 << 4;
    v5 = v4 <= v3 ? v4 : v3;
    if (v5 >= 1) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 131)(v6, a2->f0x58_64, a1->f0x0_16, a1->f0x2_16, v5, v2, 0xffffffff) /* likely */;
    }
    return;
}
