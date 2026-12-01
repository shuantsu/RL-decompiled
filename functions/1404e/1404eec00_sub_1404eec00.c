/* sub_1404eec00 @ 0x1404eec00
 * 759 bytes, 26 blocks, 170 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403963c0
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141bb7e70 u"Unknown material usage: %u"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1404eec00(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404eec00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2016];
    uint32_t f0x7e0_32;
    uint32_t f0x7e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eec00_0) == 2024, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404eec00 sub_1404eec00 (759 bytes)
// likely: the result (heuristic)
uint64_t sub_1404eec00(struct s_1404eec00_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;

    if (a2 > 22) {
        return sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unknown material usage: %u", a2) /* likely */;
    }
    v1 = (int32_t)a2;
    switch (v1) {
    case 0:
        v2 = a1->f0x7e0_32;
        a1->f0x7e0_32 = ((((uint32_t)a3 << 20) ^ v2) & 0x100000) ^ v2;
        return v2;
    case 1:
        v3 = a1->f0x7e0_32;
        a1->f0x7e0_32 = ((((uint32_t)a3 << 24) ^ v3) & 0x1000000) ^ v3;
        return v3;
    case 2:
        v4 = a1->f0x7e0_32;
        a1->f0x7e0_32 = ((((uint32_t)a3 << 26) ^ v4) & 0x4000000) ^ v4;
        return v4;
    case 3:
        v5 = a1->f0x7e0_32;
        a1->f0x7e0_32 = ((((uint32_t)a3 << 27) ^ v5) & 0x8000000) ^ v5;
        return v5;
    case 4:
        v6 = a1->f0x7e0_32;
        a1->f0x7e0_32 = ((((uint32_t)a3 << 28) ^ v6) & 0x10000000) ^ v6;
        return v6;
    case 5:
        v7 = a1->f0x7e0_32;
        a1->f0x7e0_32 = ((((uint32_t)a3 << 29) ^ v7) & 0x20000000) ^ v7;
        return v7;
    case 6:
        v8 = a1->f0x7e0_32;
        a1->f0x7e0_32 = ((((uint32_t)a3 << 30) ^ v8) & 0x40000000) ^ v8;
        return v8;
    case 7:
        v9 = a1->f0x7e4_32;
        a1->f0x7e4_32 = ((v9 ^ (uint32_t)a3) & 1) ^ v9;
        return v9;
    case 8:
        a1->f0x7e0_32 = a1->f0x7e0_32 & 0x7fffffff;
        a1->f0x7e0_32 = a1->f0x7e0_32 | ((uint32_t)a3 << 31);
        return v1;
    case 9:
        v10 = a1->f0x7e4_32;
        a1->f0x7e4_32 = (((uint32_t)(a3 << 1) ^ v10) & 2) ^ v10;
        return v10;
    case 10:
        v11 = a1->f0x7e4_32;
        a1->f0x7e4_32 = (((uint32_t)(a3 << 2) ^ v11) & 4) ^ v11;
        return v11;
    case 11:
        v12 = a1->f0x7e4_32;
        a1->f0x7e4_32 = (((uint32_t)(a3 << 3) ^ v12) & 8) ^ v12;
        return v12;
    case 12:
        v13 = a1->f0x7e4_32;
        a1->f0x7e4_32 = ((((uint32_t)a3 << 4) ^ v13) & 0x10) ^ v13;
        return v13;
    case 13:
        v14 = a1->f0x7e4_32;
        a1->f0x7e4_32 = ((((uint32_t)a3 << 5) ^ v14) & 0x20) ^ v14;
        return v14;
    case 14:
        v15 = a1->f0x7e0_32;
        a1->f0x7e0_32 = ((((uint32_t)a3 << 18) ^ v15) & 0x40000) ^ v15;
        return v15;
    case 15:
        v16 = a1->f0x7e4_32;
        a1->f0x7e4_32 = ((((uint32_t)a3 << 6) ^ v16) & 0x40) ^ v16;
        return v16;
    case 16:
        v17 = a1->f0x7e4_32;
        a1->f0x7e4_32 = ((((uint32_t)a3 << 7) ^ v17) & 0x80) ^ v17;
        return v17;
    case 17:
        v18 = a1->f0x7e4_32;
        a1->f0x7e4_32 = ((((uint32_t)a3 << 8) ^ v18) & 0x100) ^ v18;
        return v18;
    case 18:
        v19 = a1->f0x7e4_32;
        a1->f0x7e4_32 = ((((uint32_t)a3 << 10) ^ v19) & 0x400) ^ v19;
        return v19;
    case 19:
        v20 = a1->f0x7e4_32;
        a1->f0x7e4_32 = ((((uint32_t)a3 << 9) ^ v20) & 0x200) ^ v20;
        return v20;
    case 20:
        v21 = a1->f0x7e0_32;
        a1->f0x7e0_32 = ((((uint32_t)a3 << 21) ^ v21) & 0x200000) ^ v21;
        return v21;
    case 21:
        v22 = a1->f0x7e0_32;
        a1->f0x7e0_32 = ((((uint32_t)a3 << 22) ^ v22) & 0x400000) ^ v22;
        return v22;
    case 22:
        v23 = a1->f0x7e0_32;
        a1->f0x7e0_32 = ((((uint32_t)a3 << 23) ^ v23) & 0x800000) ^ v23;
        return v23;
    default:
        __unreachable();
    }
}
