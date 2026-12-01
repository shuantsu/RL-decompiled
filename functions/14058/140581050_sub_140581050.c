/* sub_140581050 @ 0x140581050
 * 415 bytes, 23 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058106a (indirect)
 *   0x1405810cd sub_140581920
 *   0x1405810ea (indirect)
 *   0x14058113b (indirect)
 *   0x140581171 sub_140581920
 *   0x140581189 (indirect)
 *   0x1405811d6 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140581050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140581050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140581050_0) == 104, "");

struct s_140581050_3 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140581050_3) == 6, "");

struct s_140581050_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140581050_2) == 6, "");

struct s_140581050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4180];
    uint32_t f0x10c0_32;
    uint32_t f0x10c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140581050_32) == 4296, "");

// 0x140581050 sub_140581050 (415 bytes)
// likely: the result (heuristic)
uint64_t sub_140581050(struct s_140581050_0 *a1, void *a2, struct s_140581050_2 *a3, struct s_140581050_3 *a4)
{
    struct s_140581050_32 *v1;
    uint8_t v2, v7;
    uint32_t v3, v5, v8, v10;
    uint16_t v4, v9;
    void *v6, *v11;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    v1 = (struct s_140581050_32 *)VCALL(a2, 24)(a2) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x20_8 & 1;
    v3 = v1->f0x58_32;
    local_38 = v1->f0x48_32;
    local_30 = v1->f0x68_32;
    local_34 = v3;
    if (v2 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b7;
        }
        if ((a1->f0x20_8 & 1) == 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
    L_b7:;
    }
    v4 = a3->f0x4_16;
    v5 = v4 > 11 ? 12 : (uint32_t)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 134)(v6, a1->f0x60_64, a3->f0x0_16, a3->f0x2_16, v5, &local_38, 0xffffffff) /* likely */;
    }
    v7 = a1->f0x20_8 & 1;
    v8 = v1->f0x10c4_32;
    shadow_1 = v1->f0x10c0_32;
    shadow_1_4 = v8;
    if (v7 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b16;
        }
        if ((a1->f0x20_8 & 1) == 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
    }
L_b16:
    v9 = a4->f0x4_16;
    v10 = v9 > 7 ? 8 : (uint32_t)v9;
    if (v10 == 0) {
        v1 = (struct s_140581050_32 *)8;
    } else {
        v11 = *(ptr_u *)&g_1424f43b0;
        v1 = (struct s_140581050_32 *)VCALL(v11, 134)(v11, a1->f0x60_64, a4->f0x0_16, a4->f0x2_16, v10, &shadow_1, 0xffffffff) /* likely */;
    }
    return (uint64_t)v1;
}
