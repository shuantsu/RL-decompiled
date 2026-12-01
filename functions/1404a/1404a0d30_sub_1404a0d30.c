/* sub_1404a0d30 @ 0x1404a0d30
 * 458 bytes, 16 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a0d55 sub_1404996b0
 *   0x1404a0d66 sub_1405778a0
 *   0x1404a0dc5 (indirect)
 *   0x1404a0de2 sub_14041a910
 *   0x1404a0df3 sub_1405778a0
 *   0x1404a0e0a sub_14041a910
 *   0x1404a0e1b sub_1405778a0
 *   0x1404a0e3a sub_14040f2f0
 *   0x1404a0e8f sub_1405778a0
 *   0x1404a0edc (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: i64@rax sub_1404a0d30(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_1404a0d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint8_t _pad_0x11e[12];
    uint16_t f0x12a_16;
    uint16_t f0x12c_16;
    uint16_t f0x12e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0d30_0) == 304, "");

struct s_1404a0d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0d30_32) == 232, "");

struct s_1404a0d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[1912];
    uint64_t f0x8a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0d30_33) == 2216, "");

// 0x1404a0d30 sub_1404a0d30 (458 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1404a0d30(struct s_1404a0d30_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v7, v13;
    void *v3, *v14;
    struct s_1404a0d30_33 *v4;
    uint8_t v8;
    float v9, v10;
    uint16_t v11;
    uint32_t v12;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 224);
    v2 = sub_1404996b0();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x11a_16 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 107)(v3, a1->f0x60_64, a1->f0x118_16, a1->f0x11c_16, v2, v1, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_142506988;
    if (*(uint32_u *)&g_1424f69b4 == 0) {
        v5 = v4->f0x8a0_64;
        v6 = sub_14041a910();
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v7 = 292;
    } else {
        v5 = v4->f0x120_64;
        v6 = sub_14041a910();
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v7 = 286;
    }
    sub_14040f2f0(a1->f0x60_64, (void *)a1 + v7, v6, v5, 0);
    v8 = a1->f0x20_8 & 1;
    v9 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    v10 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    local_18 = as_u32(v9);
    local_c = as_u32(1.0f / v10);
    local_14 = as_u32(v10);
    local_10 = as_u32(1.0f / v9);
    if (v8 == 0) {
        sub_1405778a0(a1);
    }
    v11 = a1->f0x12e_16;
    v12 = v11 > 15 ? 16 : (uint32_t)v11;
    if (v12 == 0) {
        v13 = 16;
    } else {
        v14 = *(ptr_u *)&g_1424f43b0;
        v13 = VCALL(v14, 134)(v14, a1->f0x60_64, a1->f0x12a_16, a1->f0x12c_16, v12, &local_18, 0xffffffff) /* likely */;
    }
    return v13;
}
