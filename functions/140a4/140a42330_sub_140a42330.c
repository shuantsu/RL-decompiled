/* sub_140a42330 @ 0x140a42330
 * 462 bytes, 21 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4234f sub_1405778a0
 *   0x140a423ca (indirect)
 *   0x140a42406 sub_1405778a0
 *   0x140a4245a (indirect)
 *   0x140a4249e sub_1405778a0
 *   0x140a424ea (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a42330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a42330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint16_t f0x126_16;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a42330_0) == 298, "");

struct s_140a42330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[20];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a42330_1) == 88, "");

// 0x140a42330 sub_140a42330 (462 bytes)
// likely: that there is no result (heuristic)
void sub_140a42330(struct s_140a42330_0 *a1, struct s_140a42330_1 *a2)
{
    uint32_t v1, v7, v11;
    uint8_t v2;
    uint64_t v3, v5, v9;
    void *v4, *v8, *v12;
    uint16_t v6, v10;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x20_32;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        sub_1405778a0(a1);
        v2 = a1->f0x20_32;
    }
    v3 = a1->f0x60_64;
    if (a1->f0x11a_16 != 0) {
        a2->f0x38_64 = *(uint64_u *)&g_1423d18b8;
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 107)(v4, v3, a1->f0x118_16, a1->f0x11c_16, a2->f0x30_64, a2->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        v2 = a1->f0x20_32;
    }
    if (a2->f0x54_32 == 0) {
        local_18 = 0;
        v5 = (uint64_t)&local_18;
    } else {
        local_28 = 0x3f800000;
        v5 = (uint64_t)&local_28;
    }
    if ((v2 & 1) == 0) {
        sub_1405778a0(a1);
        v2 = a1->f0x20_32;
    }
    v6 = a1->f0x122_16;
    v7 = v6 > 15 ? 16 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 134)(v8, a1->f0x60_64, a1->f0x11e_16, a1->f0x120_16, v7, v5, 0xffffffff) /* likely */;
        v2 = a1->f0x20_32;
    }
    if (a2->f0x54_32 == 0) {
        local_28 = u128(0x3f80000000000000, 0x0);
        v9 = (uint64_t)&local_28;
    } else {
        local_18 = 0x3f800000;
        v9 = (uint64_t)&local_18;
    }
    if ((v2 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v10 = a1->f0x128_16;
    v11 = v10 > 15 ? 16 : (uint32_t)v10;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 134)(v12, a1->f0x60_64, a1->f0x124_16, a1->f0x126_16, v11, v9, 0xffffffff) /* likely */;
    }
    return;
}
