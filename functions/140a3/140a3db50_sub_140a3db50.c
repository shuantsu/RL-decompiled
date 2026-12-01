/* sub_140a3db50 @ 0x140a3db50
 * 748 bytes, 21 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3db9d sub_140a37f80
 *   0x140a3dbab sub_1405778a0
 *   0x140a3dc06 (indirect)
 *   0x140a3dc44 sub_1405778a0
 *   0x140a3dc97 (indirect)
 *   0x140a3dcb3 sub_14041a910
 *   0x140a3dcc3 sub_1405778a0
 *   0x140a3dd24 (indirect)
 *   0x140a3dd46 sub_140a9d7d0
 *   0x140a3dd56 sub_1405778a0
 *   0x140a3dda6 (indirect)
 *   0x140a3ddbf sub_1405778a0
 *   0x140a3de18 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: i64@rax sub_140a3db50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a37f80_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3db50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[232];
    uint16_t f0x150_16;
    uint16_t f0x152_16;
    uint16_t f0x154_16;
    uint16_t f0x156_16;
    uint16_t f0x158_16;
    uint16_t f0x15a_16;
    uint16_t f0x15c_16;
    uint16_t f0x15e_16;
    uint16_t f0x160_16;
    uint16_t f0x162_16;
    uint16_t f0x164_16;
    uint16_t f0x166_16;
    uint16_t f0x168_16;
    uint16_t f0x16a_16;
    uint16_t f0x16c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3db50_0) == 366, "");

struct s_140a9da90_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3db50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3db50_32) == 1256, "");

// 0x140a3db50 sub_140a3db50 (748 bytes)
// likely: the result (heuristic)
uint64_t sub_140a3db50(struct s_140a3db50_0 *a1, struct s_140a9da90_1 *a2, struct s_140a37f80_1 *a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1, v6, v12, v16;
    uint32_t v2, v7, v13, v17;
    void *v3, *v8, *v11, *v14, *v19;
    uint8_t v4, v15;
    float v5;
    uint64_t v9, v10, v18;

    sub_140a37f80((void *)a1 + 288, a3, a1, 1, *(uint64_u *)&g_142506988 + 1024);
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v1 = a1->f0x15a_16;
    v2 = v1 > 15 ? 16 : (uint32_t)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 134)(v3, a1->f0x60_64, a1->f0x156_16, a1->f0x158_16, v2, a5, 0xffffffff) /* likely */;
    }
    v4 = a1->f0x20_8 & 1;
    v5 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    *(float_u *)&a5 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    *(float_u *)((uint8_t *)&a5 + 4) = v5;
    if (v4 == 0) {
        sub_1405778a0(a1);
    }
    v6 = a1->f0x160_16;
    v7 = v6 > 7 ? 8 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 134)(v8, a1->f0x60_64, a1->f0x15c_16, a1->f0x15e_16, v7, &a5, 0xffffffff) /* likely */;
    }
    v9 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1248);
    v10 = sub_14041a910();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x16a_16 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 107)(v11, a1->f0x60_64, a1->f0x168_16, a1->f0x16c_16, v10, v9, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    sub_140a9d7d0((void *)a1 + 366, a2, a1, 0, 0);
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v12 = a1->f0x154_16;
    v13 = v12 > 15 ? 16 : (uint32_t)v12;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 134)(v14, a1->f0x60_64, a1->f0x150_16, a1->f0x152_16, v13, a4, 0xffffffff) /* likely */;
    }
    v15 = a1->f0x20_8 & 1;
    *(uint32_u *)&a5 = 0x3f800000;
    if (v15 == 0) {
        sub_1405778a0(a1);
    }
    v16 = a1->f0x166_16;
    v17 = v16 > 3 ? 4 : (uint32_t)v16;
    if (v17 == 0) {
        v18 = 4;
    } else {
        v19 = *(ptr_u *)&g_1424f43b0;
        v18 = VCALL(v19, 134)(v19, a1->f0x60_64, a1->f0x162_16, a1->f0x164_16, v17, &a5, 0xffffffff) /* likely */;
    }
    return v18;
}
