/* sub_140f7e5f0 @ 0x140f7e5f0
 * 460 bytes, 10 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7e624 sub_14038f5c0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517b48 g_142517b48 read|write 8
 *   0x142517b50 g_142517b50 write 4
 *   0x142517b58 g_142517b58 write 4
 *   0x142517b5c g_142517b5c write 4
 *   0x142517b60 g_142517b60 write 4
 * interface:
 *   signature: i64@rax sub_140f7e5f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7e5f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e5f0_2) == 12, "");

// 0x140f7e5f0 sub_140f7e5f0 (460 bytes)
// likely: the result; the types of 1 variable (heuristic)
uint64_t sub_140f7e5f0(void *a1, int32_t a2, struct s_140f7e5f0_2 *a3)
{
    int64_t v1, v4;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17;
    void *v6, *v8, *v10, *v14, *v16;
    uint32_t v12, v18;

    v1 = a2;
    v2 = a2 * 3;
    v3 = sub_14038f5c0(mulhi_u64(v2, 4) != 0 ? 0xffffffffffffffff : v2 << 2) /* likely */;
    *(uint64_u *)&g_142517b48 = v3;
    if (v3 == 0) {
        *(uint32_u *)&g_142517b50 = 0;
        return v3;
    }
    *(uint32_u *)&g_142517b50 = a2;
    if (a2 < 4) {
        v4 = 0;
        v5 = v3;
    } else {
        v6 = a1 - v3;
        v7 = ((uint64_t)(v1 - 4) >> 2) + 1;
        v8 = (void *)(v3 + 4);
        v9 = v7;
        do {
            v10 = v8 + 48;
            *(uint32_u *)(v8 - 4) = *(uint32_u *)(v8 + (uint64_t)v6 - 4) ^ 0x80000000;
            v11 = (uint64_t)v6 + (uint64_t)v10;
            *(uint32_u *)v8 = *(uint32_u *)(v11 - 44);
            *(uint32_u *)(v8 + 4) = *(uint32_u *)(v11 - 48) ^ 0x80000000;
            *(uint32_u *)(v8 + 8) = *(uint32_u *)(v11 - 40) ^ 0x80000000;
            *(uint32_u *)(v8 + 12) = *(uint32_u *)(v11 - 32);
            *(uint32_u *)(v8 + 16) = *(uint32_u *)(v11 - 36) ^ 0x80000000;
            *(uint32_u *)(v8 + 20) = *(uint32_u *)(v11 - 28) ^ 0x80000000;
            *(uint32_u *)(v8 + 24) = *(uint32_u *)(v11 - 20);
            *(uint32_u *)(v8 + 28) = *(uint32_u *)(v11 - 24) ^ 0x80000000;
            *(uint32_u *)(v8 + 32) = *(uint32_u *)(v11 - 16) ^ 0x80000000;
            v12 = *(uint32_u *)(v11 - 8);
            *(uint32_u *)(v8 + 36) = v12;
            *(uint32_u *)(v8 + 40) = *(uint32_u *)(v11 - 12) ^ 0x80000000;
            v8 = v10;
            v9 = v9 - 1;
        } while (v9 != 0);
        v4 = v7 << 2;
        v3 = *(uint64_u *)&g_142517b48;
        v5 = v12;
    }
    if (v4 < v1) {
        v13 = (uint64_t)a1 - v3;
        v14 = (void *)(v3 + (((v4 << 1) + 1 + v4) << 2));
        v15 = v1 - v4;
        do {
            v16 = v14 + 12;
            *(uint32_u *)(v14 - 4) = *(uint32_u *)(v14 + v13 - 4) ^ 0x80000000;
            v17 = v13 + (uint64_t)v16;
            v18 = *(uint32_u *)(v17 - 8);
            *(uint32_u *)v14 = v18;
            *(uint32_u *)(v14 + 4) = *(uint32_u *)(v17 - 12) ^ 0x80000000;
            v14 = v16;
            v15 = v15 - 1;
        } while (v15 != 0);
        v5 = v18;
    }
    *(uint32_u *)&g_142517b58 = a3->f0x0_32;
    *(uint32_u *)&g_142517b5c = a3->f0x8_32;
    *(uint32_u *)&g_142517b60 = a3->f0x4_32;
    return (v5 & 0xffffffffffffff00) | 1;
}
