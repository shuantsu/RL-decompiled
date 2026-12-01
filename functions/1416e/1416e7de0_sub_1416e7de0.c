/* sub_1416e7de0 @ 0x1416e7de0
 * 757 bytes, 5 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e7dfc (indirect)
 *   0x1416e7e09 (indirect)
 *   0x1416e7e16 sub_1416e2730
 *   0x1416e7e22 sub_1416e2730
 *   0x1416e7e47 (indirect)
 *   0x1416e7e5b (indirect)
 *   0x1416e7eae (indirect)
 *   0x1416e7ec2 (indirect)
 *   0x1416e7ed6 (indirect)
 *   0x1416e7eea (indirect)
 *   0x1416e7f52 (indirect)
 *   0x1416e7f66 (indirect)
 *   0x1416e7fca (indirect)
 *   0x1416e7fef sub_1416ea400
 *   0x1416e7ff7 sub_1416e58f0
 *   0x1416e800a (indirect)
 *   0x1416e801e (indirect)
 *   0x1416e8032 (indirect)
 *   0x1416e8046 (indirect)
 *   0x1416e805a (indirect)
 *   0x1416e806e (indirect)
 *   0x1416e8082 (indirect)
 *   0x1416e8096 (indirect)
 *   0x1416e80ac sub_1416ef340
 *   0x1416e80b8 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416e7de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e7de0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[32];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint8_t _pad_0x150[32];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[108];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint8_t _pad_0x210[484];
    uint8_t f0x3f4_8;
    uint8_t f0x3f5_8;
    uint8_t _pad_0x3f6[1178];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[32];
    uint64_t f0x8b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7de0_0) == 2240, "");

struct s_1416e7de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[64];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[40];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[108];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint8_t _pad_0x208[485];
    uint8_t f0x3ed_8;
    uint8_t _pad_0x3ee[6];
    uint8_t f0x3f4_8;
    uint8_t f0x3f5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7de0_1) == 1014, "");

// 0x1416e7de0 sub_1416e7de0 (757 bytes)
// likely: that there is no result (heuristic)
void sub_1416e7de0(struct s_1416e7de0_0 *a1, struct s_1416e7de0_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16;
    uint128_t v9;

    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x148_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x110_64) /* likely */;
    sub_1416e2730((void *)a1 + 840);
    sub_1416e2730((void *)a1 + 920);
    a2->f0x0_64 = a1->f0x0_64;
    v1 = a1->f0x3f4_8;
    a2->f0x3f4_8 = v1;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(a2->f0x1f8_64) /* likely */;
        v2 = a2->f0x200_64;
        a2->f0x1f8_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
        a2->f0x200_64 = 0;
        a2->f0x1f8_64 = a1->f0x1f8_64;
        a2->f0x200_64 = a1->f0x200_64;
        a1->f0x1f8_64 = 0;
        a1->f0x200_64 = 0;
    }
    v3 = a1->f0x3f5_8;
    a2->f0x3f5_8 = v3;
    if (v3 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(a2->f0x170_64) /* likely */;
        v4 = a2->f0x138_64;
        a2->f0x170_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
        v5 = a2->f0x178_64;
        a2->f0x138_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
        v6 = a2->f0x140_64;
        a2->f0x178_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
        a2->f0x140_64 = 0;
        a2->f0x170_64 = a1->f0x170_64;
        a2->f0x138_64 = a1->f0x138_64;
        a2->f0x178_64 = a1->f0x178_64;
        a2->f0x140_64 = a1->f0x140_64;
        a1->f0x170_64 = 0;
        a1->f0x138_64 = 0;
        a1->f0x178_64 = 0;
        a1->f0x140_64 = 0;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(a2->f0xc0_64) /* likely */;
    v7 = a2->f0xf0_64;
    a2->f0xc0_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v7) /* likely */;
    v8 = a2->f0xe0_64;
    a2->f0xf0_64 = 0;
    *(uint128_u *)&a2->f0xc0_64 = *(uint128_u *)((void *)a1 + 192);
    *(uint128_u *)((void *)a2 + 208) = *(uint128_u *)((void *)a1 + 208);
    *(uint128_u *)&a2->f0xf0_64 = *(uint128_u *)((void *)a1 + 240);
    v9 = *(uint128_u *)((void *)a1 + 256);
    *(uint128_u *)((void *)a2 + 256) = v9;
    a2->f0x188_32 = a1->f0x188_32;
    a2->f0x184_32 = a1->f0x184_32;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v8, v9) /* likely */;
    a2->f0xe0_64 = 0;
    a2->f0xe0_64 = a1->f0xe0_64;
    a1->f0xe0_64 = 0;
    sub_1416ea400(a2);
    sub_1416e58f0(a1);
    a2->f0x3ed_8 = 1;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x1f8_64) /* likely */;
    v10 = a1->f0x200_64;
    a1->f0x1f8_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v10) /* likely */;
    v11 = a1->f0x208_64;
    a1->f0x200_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v11) /* likely */;
    v12 = a1->f0x170_64;
    a1->f0x208_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v12) /* likely */;
    v13 = a1->f0x138_64;
    a1->f0x170_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v13) /* likely */;
    v14 = a1->f0x178_64;
    a1->f0x138_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v14) /* likely */;
    v15 = a1->f0x140_64;
    a1->f0x178_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v15) /* likely */;
    v16 = a1->f0x890_64;
    a1->f0x140_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v16) /* likely */;
    a1->f0x890_64 = 0;
    sub_1416ef340((void *)a1 + 1312, 0) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x8b8_64) /* likely */;
    a1->f0x8b8_64 = 0;
    return;
}
