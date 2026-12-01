/* sub_140364200 @ 0x140364200
 * 374 bytes, 21 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140364245 (indirect)
 *   0x1403642c8 (indirect)
 *   0x140364319 sub_140324c10
 *   0x140364349 memcpy (import)
 *   0x140364360 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_140364200(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140364200_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140364200_2) == 16, "");

struct s_140364200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140364200_1) == 48, "");

struct s_140364200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_140364200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140364200_32) == 208, "");

// 0x140364200 sub_140364200 (374 bytes)
// likely: the result (heuristic)
uint64_t sub_140364200(uint64_t a1, struct s_140364200_1 *a2, struct s_140364200_2 *a3)
{
    void *v1, *v3;
    uint8_t v2;
    uint32_t v4, v9;
    uint64_t v5, v7, v8, v11, v12;
    struct s_140364200_32 *v6;
    int32_t v10, v13;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    v3 = v1 + 1;
    if (v2 != 87 || *(uint8_t *)v3 != 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    a2->f0x28_64 = (uint64_t)v3;
    v5 = ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, 0) /* likely */;
    v6 = *(ptr_u *)&g_1423b0da0;
    if (v6 == NULL) {
        return v5;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    if (v7 == 0) {
        return v5;
    }
    if (v4 != 0) {
        v6 = (struct s_140364200_32 *)v6->f0xc8_64;
        *(ptr_u *)&g_1423b0da0 = v6;
    }
    local_18 = 0;
    *(uint32_u *)local_10 = 0;
    *(uint32_u *)&local_10[4] = 0;
    if ((int32_t)v6->f0x70_32 < 1) {
        v5 = 0;
        v8 = 0;
    } else {
        v9 = 0;
        for (;;) {
            VCALL(v6, 89)(v6, &local_18, (int32_t)(v9 * v6->f0x74_32) + v7, 0, 0, 0x20003, 0) /* likely */;
            v10 = v9 + 1;
            v6 = *(ptr_u *)&g_1423b0da0;
            if (v10 >= (int32_t)v6->f0x70_32) break;
            v9 = v10;
            v7 = *(uint64_u *)&g_1423b0dd0;
        }
        v5 = *(uint32_u *)local_10;
        v8 = local_18;
    }
    if ((void *)a3 != &local_18) {
        a3->f0xc_32 = v5;
        a3->f0x8_32 = v5;
        v11 = a3->f0x0_64;
        if (v11 != 0 || (int32_t)v5 >= 1) {
            v12 = sub_140324c10(v11, (uint32_t)(v5 << 1), 8) /* likely */;
            a3->f0x0_64 = v12;
            v5 = *(uint32_u *)local_10;
            v8 = local_18;
        } else {
            v12 = 0;
        }
        v13 = a3->f0x8_32;
        if (v13 != 0) {
            v5 = memcpy(v12, (uint32_t)v5 != 0 ? v8 : (uint64_t)&g_141a682c0, (int64_t)v13 << 1, (int64_t)v13) /* likely */;
            v8 = local_18;
        }
    }
    *(uint64_u *)local_10 = 0;
    if (v8 != 0) {
        v5 = sub_140324820(v8) /* likely */;
    }
    return v5;
}
