/* sub_140a85bb0 @ 0x140a85bb0
 * 142 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a85be4 sub_1405778a0
 *   0x140a85c32 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a85bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a85bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a85bb0_0) == 286, "");

struct s_140a85bb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a85bb0_1) == 8, "");

// 0x140a85bb0 sub_140a85bb0 (142 bytes)
// likely: the result (heuristic)
uint64_t sub_140a85bb0(struct s_140a85bb0_0 *a1, struct s_140a85bb0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    uint16_t v3;
    uint64_t v5;
    void *v6;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a1->f0x20_8 & 1;
    v2 = a2->f0x4_32;
    local_18 = a2->f0x0_32;
    local_14 = v2;
    local_10 = 0;
    local_c = 0x3f800000;
    if (v1 == 0) {
        sub_1405778a0(a1);
    }
    v3 = a1->f0x11c_16;
    v4 = v3 > 15 ? 16 : (uint32_t)v3;
    if (v4 == 0) {
        v5 = 16;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        v5 = VCALL(v6, 131)(v6, a1->f0x58_64, a1->f0x118_16, a1->f0x11a_16, v4, &local_18, 0xffffffff) /* likely */;
    }
    return v5;
}
