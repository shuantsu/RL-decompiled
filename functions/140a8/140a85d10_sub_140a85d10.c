/* sub_140a85d10 @ 0x140a85d10
 * 273 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a85db4 sub_1405778a0
 *   0x140a85e02 (indirect)
 *   0x140a85e13 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a85d10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a85d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a85d10_0) == 286, "");

// 0x140a85d10 sub_140a85d10 (273 bytes)
// likely: the result (heuristic)
uint64_t sub_140a85d10(struct s_140a85d10_0 *a1, void *a2)
{
    void *v1, *v8;
    uint64_t v2, v3, v7;
    uint32_t v4, v6;
    uint16_t v5;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_98 = u128(0x3f80000000000000, 0x0);
    local_88 = u128(0x3f80000000000000, 0x0);
    local_78 = u128(0x3f80000000000000, 0x0);
    local_68 = u128(0x3f80000000000000, 0x0);
    local_58 = u128(0x3f80000000000000, 0x0);
    local_48 = u128(0x3f80000000000000, 0x0);
    local_38 = u128(0x3f80000000000000, 0x0);
    local_28 = u128(0x3f80000000000000, 0x0);
    v1 = a2 + 8;
    v2 = 0;
    do {
        v3 = (uint64_t)local_d8 + (((uint64_t)(uint32_t)v2 & 0xfffffffffffffffe) << 3);
        *(uint32_u *)(v3 + 64) = *(uint32_u *)(v1 - 8);
        *(uint32_u *)(v3 + 68) = *(uint32_u *)(v1 - 4);
        if ((uint32_t)(v2 + 1) <= 15) {
            *(uint32_u *)(v3 + 76) = *(uint32_u *)v1;
            *(uint32_u *)(v3 + 72) = *(uint32_u *)(v1 + 4);
        }
        v4 = (uint32_t)v2 + 2;
        v1 = v1 + 16;
        v2 = v4;
    } while (v4 < 16);
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v5 = a1->f0x11c_16;
    v6 = v5 > 127 ? 128 : (uint32_t)v5;
    if (v6 == 0) {
        v7 = 128;
    } else {
        v8 = *(ptr_u *)&g_1424f43b0;
        v7 = VCALL(v8, 131)(v8, a1->f0x58_64, a1->f0x118_16, a1->f0x11a_16, v6, &local_98, 0xffffffff) /* likely */;
    }
    return v7;
}
