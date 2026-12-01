/* sub_140b559f0 @ 0x140b559f0
 * 531 bytes, 25 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b55a2f sub_1405778a0
 *   0x140b55a85 (indirect)
 *   0x140b55a99 sub_1405778a0
 *   0x140b55ae5 (indirect)
 *   0x140b55b1b sub_1405778a0
 *   0x140b55b64 (indirect)
 *   0x140b55b81 sub_14041aa90
 *   0x140b55b88 sub_14041a910
 *   0x140b55b99 sub_1405778a0
 *   0x140b55bf5 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140b559f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140b559f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b559f0_0) == 304, "");

struct s_140b559f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b559f0_1) == 48, "");

struct s_140b559f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b559f0_2) == 8, "");

// 0x140b559f0 sub_140b559f0 (531 bytes)
// likely: that there is no result (heuristic)
void sub_140b559f0(struct s_140b559f0_0 *a1, struct s_140b559f0_1 *a2, struct s_140b559f0_2 *a3)
{
    uint8_t v1, v7;
    float v2;
    uint16_t v3, v8, v12;
    uint32_t v4, v6, v9, v11, v13;
    void *v5, *v10, *v14, *v17;
    uint64_t v15, v16;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    v1 = a1->f0x20_8 & 1;
    v2 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x2c_32));
    shadow_1 = as_u32(v2);
    shadow_1_4 = as_u32(v2);
    if (v1 == 0) {
        sub_1405778a0(a1);
    }
    v3 = a1->f0x11c_16;
    v4 = v3 > 7 ? 8 : (uint32_t)v3;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 134)(v5, a1->f0x60_64, a1->f0x118_16, a1->f0x11a_16, v4, &shadow_1, 0xffffffff) /* likely */;
    }
    v6 = a1->f0x20_32;
    if (((uint8_t)v6 & 1) != 0) {
        v7 = v6;
    } else {
        sub_1405778a0(a1);
        v7 = a1->f0x20_32;
    }
    v8 = a1->f0x122_16;
    v9 = v8 > 3 ? 4 : (uint32_t)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 134)(v10, a1->f0x60_64, a1->f0x11e_16, a1->f0x120_16, v9, a3, 0xffffffff) /* likely */;
        v7 = a1->f0x20_32;
    }
    if (a3->f0x4_32 == 0) {
        v11 = 0x3e99999a;
    } else {
        v11 = 0x3727c5ac;
    }
    shadow_0 = v11;
    if ((v7 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v12 = a1->f0x128_16;
    v13 = v12 > 3 ? 4 : (uint32_t)v12;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 134)(v14, a1->f0x60_64, a1->f0x124_16, a1->f0x126_16, v13, &shadow_0, 0xffffffff) /* likely */;
    }
    v15 = *(uint64_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x28_32 << 3) + 112);
    if (a3->f0x4_32 == 0) {
        v16 = sub_14041a910();
    } else {
        v16 = sub_14041aa90();
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x12c_16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 107)(v17, a1->f0x60_64, a1->f0x12a_16, a1->f0x12e_16, v16, v15, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    return;
}
