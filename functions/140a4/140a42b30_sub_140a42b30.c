/* sub_140a42b30 @ 0x140a42b30
 * 369 bytes, 12 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a42b5d sub_140a37f80
 *   0x140a42b8c sub_1405778a0
 *   0x140a42bdd (indirect)
 *   0x140a42c47 sub_1405778a0
 *   0x140a42c90 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142506034 g_142506034 read 4
 *   0x142506038 g_142506038 read 4
 * interface:
 *   signature: void sub_140a42b30(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a42b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[232];
    uint16_t f0x150_16;
    uint16_t f0x152_16;
    uint16_t f0x154_16;
    uint16_t f0x156_16;
    uint16_t f0x158_16;
    uint16_t f0x15a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a42b30_0) == 348, "");

struct s_140a42b30_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a42b30_3) == 68, "");

struct s_140a37f80_1; /* likely: accessed elsewhere (types.h) */

// 0x140a42b30 sub_140a42b30 (369 bytes)
// likely: that there is no result (heuristic)
void sub_140a42b30(struct s_140a42b30_0 *a1, uint64_t a2, struct s_140a37f80_1 *a3, struct s_140a42b30_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v7, v12;
    uint8_t v3;
    uint16_t v4, v11;
    void *v6, *v13;
    int64_t v8;
    float v9, v10;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[8];
    uint32_t local_18;
    uint32_t local_14;
    uint64_t local_10;

    sub_140a37f80((void *)a1 + 288, a3, a1, 0, a6);
    v1 = a4->f0x40_32;
    v2 = a1->f0x20_32;
    local_18 = a4->f0x3c_32;
    local_14 = v1;
    local_10 = 0;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = v2;
    } else {
        sub_1405778a0(a1);
        v3 = a1->f0x20_32;
    }
    v4 = a1->f0x154_16;
    v5 = v4 > 15 ? 16 : (uint32_t)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 134)(v6, a1->f0x60_64, a1->f0x150_16, a1->f0x152_16, v5, &local_18, 0xffffffff) /* likely */;
        v3 = a1->f0x20_32;
    }
    v7 = a5;
    v8 = *(uint32_u *)&g_142506034;
    *(uint64_u *)local_20 = 0;
    v9 = (float)v8;
    v10 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142506038;
    local_28 = as_u32(v9);
    local_24 = as_u32(v10);
    if (v7 == 0) {
        *(float_u *)&local_20[4] = 1.0f / v10;
    } else {
        *(float_u *)local_20 = 1.0f / v9;
    }
    if ((v3 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v11 = a1->f0x15a_16;
    v12 = v11 > 15 ? 16 : (uint32_t)v11;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 134)(v13, a1->f0x60_64, a1->f0x156_16, a1->f0x158_16, v12, &local_28, 0xffffffff) /* likely */;
    }
    return;
}
