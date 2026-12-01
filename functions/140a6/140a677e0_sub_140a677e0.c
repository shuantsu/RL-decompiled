/* sub_140a677e0 @ 0x140a677e0
 * 548 bytes, 13 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a67820 (indirect)
 *   0x140a67858 sub_1409c0100
 *   0x140a6786b sub_14041a810
 *   0x140a6787c sub_1405778a0
 *   0x140a678db (indirect)
 *   0x140a678f3 sub_14041a810
 *   0x140a67904 sub_1405778a0
 *   0x140a67957 (indirect)
 *   0x140a67970 (indirect)
 *   0x140a67984 sub_1405778a0
 *   0x140a679d7 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: i64@rax sub_140a677e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a677e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint8_t _pad_0x11e[634];
    uint16_t f0x398_16;
    uint16_t f0x39a_16;
    uint16_t f0x39c_16;
    uint16_t f0x39e_16;
    uint16_t f0x3a0_16;
    uint16_t f0x3a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a677e0_0) == 932, "");

struct s_140a677e0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a677e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a677e0_3) == 24, "");

struct s_140a677e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a677e0_32) == 60, "");

struct s_140a677e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a677e0_33) == 1160, "");

struct s_140a677e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a677e0_34) == 1192, "");

// 0x140a677e0 sub_140a677e0 (548 bytes)
// likely: the result (heuristic)
uint64_t sub_140a677e0(struct s_140a677e0_0 *a1, uint64_t a2, void *a3, struct s_140a677e0_3 *a4, uint64_t a5)
{
    struct s_140a677e0_32 *v1;
    uint32_t v2, v3, v15;
    uint64_t v4, v5, v6, v8, v9, v16;
    void *v7, *v10, *v11, *v17;
    uint128_t v12;
    uint8_t v13;
    uint16_t v14;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140a677e0_32 *)a4->f0x10_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = VCALL(a3, 0)(a3) /* likely */;
    local_58 = v3;
    local_60 = v4;
    local_54 = v2;
    local_68 = (uint64_t)a3;
    local_50 = (uint64_t)a4;
    local_48 = 1;
    sub_1409c0100((void *)a1 + 288, a1, &local_68, 0);
    v5 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1152);
    v6 = sub_14041a810();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x39a_16 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 107)(v7, a1->f0x60_64, a1->f0x398_16, a1->f0x39c_16, v6, v5, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v8 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1184);
    v9 = sub_14041a810();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x3a0_16 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 107)(v10, a1->f0x60_64, a1->f0x39e_16, a1->f0x3a2_16, v9, v8, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v11 = (void *)a5;
    v12 = VCALL(v11, 5)(v11) /* likely */;
    v13 = a1->f0x20_8 & 1;
    *(uint32_u *)&a5 = v12;
    if (v13 == 0) {
        sub_1405778a0(a1);
    }
    v14 = a1->f0x11c_16;
    v15 = v14 > 3 ? 4 : (uint32_t)v14;
    if (v15 == 0) {
        v16 = 4;
    } else {
        v17 = *(ptr_u *)&g_1424f43b0;
        v16 = VCALL(v17, 134)(v17, a1->f0x60_64, a1->f0x118_16, a1->f0x11a_16, v15, &a5, 0xffffffff) /* likely */;
    }
    return v16;
}
