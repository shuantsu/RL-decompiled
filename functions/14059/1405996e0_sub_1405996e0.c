/* sub_1405996e0 @ 0x1405996e0
 * 124 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405996f6 sub_1405778a0
 *   0x14059974b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_1405996e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_1405996e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405996e0_0) == 286, "");

// 0x1405996e0 sub_1405996e0 (124 bytes)
// likely: the result (heuristic)
uint64_t sub_1405996e0(struct s_1405996e0_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v1 = a1->f0x11c_16;
    v2 = v1 > 15 ? 16 : (uint32_t)v1;
    if (v2 == 0) {
        v3 = 16;
    } else {
        v4 = *(ptr_u *)&g_1424f43b0;
        v3 = VCALL(v4, 131)(v4, a1->f0x58_64, a1->f0x118_16, a1->f0x11a_16, v2, a2 + 1328, 0xffffffff) /* likely */;
    }
    return v3;
}
