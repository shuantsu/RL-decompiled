/* sub_140a85c40 @ 0x140a85c40
 * 193 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a85ca7 sub_1405778a0
 *   0x140a85cf5 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a85c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a85c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a85c40_0) == 286, "");

// 0x140a85c40 sub_140a85c40 (193 bytes)
// likely: that there is no result (heuristic)
void sub_140a85c40(struct s_140a85c40_0 *a1, void *a2)
{
    void *v1, *v7;
    uint64_t v2, v3;
    uint32_t v4, v6;
    uint16_t v5;
    uint8_t local_68[64];
    uint128_t local_28;
    uint128_t local_18;

    local_28 = u128(0x3f80000000000000, 0x0);
    local_18 = u128(0x3f80000000000000, 0x0);
    v1 = a2 + 8;
    v2 = 0;
    do {
        v3 = (uint64_t)local_68 + (((uint64_t)(uint32_t)v2 & 0xfffffffffffffffe) << 3);
        *(uint32_u *)(v3 + 64) = *(uint32_u *)(v1 - 8);
        *(uint32_u *)(v3 + 68) = *(uint32_u *)(v1 - 4);
        if ((uint32_t)(v2 + 1) <= 3) {
            *(uint32_u *)(v3 + 76) = *(uint32_u *)v1;
            *(uint32_u *)(v3 + 72) = *(uint32_u *)(v1 + 4);
        }
        v4 = (uint32_t)v2 + 2;
        v1 = v1 + 16;
        v2 = v4;
    } while (v4 < 4);
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v5 = a1->f0x11c_16;
    v6 = v5 > 31 ? 32 : (uint32_t)v5;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 131)(v7, a1->f0x58_64, a1->f0x118_16, a1->f0x11a_16, v6, &local_28, 0xffffffff) /* likely */;
    }
    return;
}
