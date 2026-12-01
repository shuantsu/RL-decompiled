/* sub_140b55760 @ 0x140b55760
 * 643 bytes, 25 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5579d sub_1405778a0
 *   0x140b557f1 (indirect)
 *   0x140b55804 sub_1405778a0
 *   0x140b55859 (indirect)
 *   0x140b55870 sub_1405778a0
 *   0x140b558bf (indirect)
 *   0x140b558f4 (indirect)
 *   0x140b5592c (indirect)
 *   0x140b55942 sub_14041a910
 *   0x140b55953 sub_1405778a0
 *   0x140b559ab (indirect)
 *   0x140b559c4 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140b55760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140b55760_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55760_2) == 8, "");

struct s_140b55760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55760_1) == 44, "");

struct s_140b55760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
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
    uint16_t f0x12a_16;
    uint16_t f0x12c_16;
    uint16_t f0x12e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55760_0) == 304, "");

// 0x140b55760 sub_140b55760 (643 bytes)
// likely: that there is no result (heuristic)
void sub_140b55760(struct s_140b55760_0 *a1, struct s_140b55760_1 *a2, struct s_140b55760_2 *a3, uint32_t a4)
{
    uint16_t v1, v4, v7;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9, *v12, *v13, *v15, *v16;
    int32_t v10;
    uint64_t v11, v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = a3->f0x0_32;
    shadow_0_4 = a3->f0x4_32;
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v1 = a1->f0x11c_16;
    v2 = v1 > 7 ? 8 : (uint32_t)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 134)(v3, a1->f0x60_64, a1->f0x118_16, a1->f0x11a_16, v2, &shadow_0, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v4 = a1->f0x122_16;
    v5 = v4 > 3 ? 4 : (uint32_t)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 134)(v6, a1->f0x60_64, a1->f0x11e_16, a1->f0x120_16, v5, (void *)a3 + 12, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v7 = a1->f0x128_16;
    v8 = v7 > 3 ? 4 : (uint32_t)v7;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 134)(v9, a1->f0x60_64, a1->f0x124_16, a1->f0x126_16, v8, (void *)a3 + 16, 0xffffffff) /* likely */;
    }
    shadow_2 = 0;
    v10 = a2->f0x28_32;
    if (a4 == 0) {
        v11 = *(uint64_u *)((void *)a2 + ((int64_t)((v10 + 2) % 3) << 3) + 112);
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 199)(v12, v11) /* likely */;
        }
    } else {
        v11 = *(uint64_u *)((void *)a2 + ((int64_t)v10 << 3) + 112);
        if (v11 != 0) {
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 199)(v13, v11) /* likely */;
        }
    }
    shadow_2 = v11;
    v14 = sub_14041a910();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x12c_16 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 107)(v15, a1->f0x60_64, a1->f0x12a_16, a1->f0x12e_16, v14, v11, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (v11 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 225)(v16, v11) /* likely */;
    }
    return;
}
