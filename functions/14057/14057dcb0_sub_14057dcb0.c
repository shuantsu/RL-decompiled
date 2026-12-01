/* sub_14057dcb0 @ 0x14057dcb0
 * 384 bytes, 19 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057dd12 sub_140581920
 *   0x14057dd2f (indirect)
 *   0x14057dd78 (indirect)
 *   0x14057ddb5 sub_140581920
 *   0x14057ddcd (indirect)
 *   0x14057de22 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_14057dcb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14057dcb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057dcb0_1) == 104, "");

struct s_14057dcb0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057dcb0_0) == 12, "");

struct s_14057dcb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4164];
    uint32_t f0x10b0_32;
    uint32_t f0x10b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057dcb0_2) == 4280, "");

// 0x14057dcb0 sub_14057dcb0 (384 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_14057dcb0(struct s_14057dcb0_0 *a1, struct s_14057dcb0_1 *a2, struct s_14057dcb0_2 *a3, uint64_t a4)
{
    uint8_t v1, v6;
    uint32_t v2, v4, v7, v9;
    uint16_t v3, v8;
    void *v5, *v11;
    uint64_t v10;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[8];

    v1 = a2->f0x20_8 & 1;
    v2 = a3->f0x10b4_32;
    local_28 = a3->f0x10b0_32;
    local_24 = v2;
    *(uint64_u *)local_20 = 0;
    if (v1 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b6;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b6:
    v3 = a1->f0x4_16;
    v4 = v3 > 15 ? 16 : (uint32_t)v3;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 134)(v5, a2->f0x60_64, a1->f0x0_16, a1->f0x2_16, v4, &local_28, 0xffffffff) /* likely */;
    }
    v6 = a2->f0x20_8 & 1;
    v7 = a3->f0x58_32;
    local_28 = a3->f0x48_32;
    *(uint32_u *)local_20 = a3->f0x68_32;
    local_24 = v7;
    if (v6 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b14;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b14:
    v8 = a1->f0xa_16;
    v9 = v8 > 11 ? 12 : (uint32_t)v8;
    if (v9 == 0) {
        v10 = 12;
    } else {
        v11 = *(ptr_u *)&g_1424f43b0;
        v10 = VCALL(v11, 134)(v11, a2->f0x60_64, a1->f0x6_16, a1->f0x8_16, v9, &local_28, 0xffffffff) /* likely */;
    }
    return v10;
}
