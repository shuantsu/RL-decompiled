/* sub_140c38000 @ 0x140c38000
 * 753 bytes, 28 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c38032 sub_140c26ab0
 *   0x140c38051 (indirect)
 *   0x140c38067 sub_1403c4d50
 *   0x140c38092 sub_140396550
 *   0x140c380e0 (indirect)
 *   0x140c38100 sub_140c250e0
 *   0x140c3814f sub_1402d3fe0
 *   0x140c381a1 sub_140bde040
 *   0x140c381bb sub_140bde040
 *   0x140c381de sub_1403c4d50
 *   0x140c3820d sub_140396550
 *   0x140c38222 sub_140324820
 *   0x140c3823e sub_1403c4d50
 *   0x140c38269 sub_140396550
 *   0x140c38282 sub_1403c4d50
 *   0x140c382ad sub_140396550
 *   0x140c382c2 sub_140324820
 *   0x140c382ce (indirect)
 *   0x140c382df __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7ecd0 u"Beacon (%s) RequestConnection() succeeded. bRegisterSecureAd..."
 *   0x141d7ed60 u"Beacon (%s) RequestConnection() failed to init client beacon..."
 *   0x141d7ede0 u"Beacon (%s) RequestConnection() failed to resolve host addre..."
 *   0x141d7eec0 u"Beacon (%s) RequestConnection() failed to register the host ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140c38000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c26ab0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140c38000_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38000_2) == 108, "");

struct s_140c38000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[32];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint8_t f0xf8_8;
    uint8_t f0xf9_8;
    uint8_t _pad_0xfa[6];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[3];
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[20];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[20];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[8];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[24];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38000_0) == 364, "");

struct s_140c38000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38000_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c38000_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38000_33) == 12, "");

struct s_140c38000_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38000_34) == 12, "");

struct s_140c38000_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38000_35) == 12, "");

// 0x140c38000 sub_140c38000 (753 bytes)
// likely: the result (heuristic)
int32_t sub_140c38000(struct s_140c38000_0 *a1, void *a2, struct s_140c38000_2 *a3, uint32_t a4)
{
    void *v1, *v6, *v10, *v11;
    struct s_140c38000_32 *v2;
    uint64_t v3, v4, v8, v13, v14, v16;
    uint32_t v5, v9;
    struct s_140c38000_35 *v7;
    struct s_140c38000_33 *v12;
    struct s_140c38000_34 *v15;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    a1->f0x168_32 = a1->f0x168_32 & 0xfffffffe;
    sub_140c26ab0(a1);
    v1 = (void *)a1->f0x160_64;
    if (v1 == NULL) {
        VCALL(a1, 78)(a1) /* likely */;
        return 0;
    }
    if (a4 != 0) {
        if ((uint32_t)VCALL(v1, 79)(v1, a2) /* likely */ == 0) {
            v2 = (struct s_140c38000_32 *)sub_1403c4d50((void *)a1 + 132, local_58);
            if (v2->f0x8_32 == 0) {
                v3 = (uint64_t)&g_141a682c0;
            } else {
                v3 = v2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) RequestConnection() failed to register the host address", v3) /* likely */;
            *(uint64_u *)&local_58[8] = 0;
            v4 = *(uint64_u *)local_58;
            goto L_b24;
        }
    }
    v5 = a1->f0x168_32;
    a1->f0x168_32 = ((v5 ^ a4) & 1) ^ v5;
    *(uint128_u *)local_58 = 0;
    *(uint16_u *)local_58 = 2;
    v6 = (void *)a1->f0x160_64;
    if ((uint32_t)VCALL(v6, 78)(v6, a2, local_58) /* likely */ == 0) {
        v7 = (struct s_140c38000_35 *)sub_1403c4d50((void *)a1 + 132, &local_68);
        if (v7->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = v7->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) RequestConnection() failed to resolve host address", v8) /* likely */;
        local_60 = 0;
    } else {
        *(uint128_u *)((void *)a1 + 168) = *(uint128_u *)a2;
        if ((uint32_t)sub_140c250e0(a1, local_58) != 0) {
            a1->f0x144_32 = 0;
            a1->f0xb8_64 = a3->f0x0_64;
            *(uint128_u *)((void *)a1 + 192) = *(uint128_u *)((void *)a3 + 8);
            *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)((void *)a3 + 24);
            a1->f0xe0_64 = a3->f0x28_64;
            sub_1402d3fe0((void *)a1 + 232, (void *)a3 + 48);
            a1->f0xf8_8 = a3->f0x40_8;
            a1->f0xf9_8 = a3->f0x41_8;
            a1->f0x100_8 = a3->f0x48_8;
            v9 = a1->f0x104_32;
            a1->f0x104_32 = ((v9 ^ a3->f0x4c_32) & 1) ^ v9;
            a1->f0x108_32 = a3->f0x50_32;
            v10 = (void *)a3 + 88;
            v11 = (void *)a1 + 272;
            sub_140bde040(v11, v10);
            a1->f0x120_32 = a3->f0x68_32;
            sub_140bde040(v11, v10);
            *(uint128_u *)((void *)a1 + 296) = 0;
            a1->f0x138_32 = 0;
            v12 = (struct s_140c38000_33 *)sub_1403c4d50((void *)a1 + 132, &local_68);
            if (v12->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = v12->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) RequestConnection() succeeded. bRegisterSecureAddress=%d", v13, a4) /* likely */;
            local_60 = 0;
            v14 = local_68;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            return 1;
        }
        v15 = (struct s_140c38000_34 *)sub_1403c4d50((void *)a1 + 132, &local_68);
        if (v15->f0x8_32 == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = v15->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) RequestConnection() failed to init client beacon.", v16) /* likely */;
        local_60 = 0;
    }
    v4 = local_68;
L_b24:
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    VCALL(a1, 78)(a1) /* likely */;
    return 0;
}
