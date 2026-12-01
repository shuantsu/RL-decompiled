/* sub_140369670 @ 0x140369670
 * 388 bytes, 19 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9950, unwind sub_1419b9980
 * calls:
 *   0x1403696b8 (indirect)
 *   0x1403696ef sub_140324c10
 *   0x140369710 memcpy (import)
 *   0x14036971f sub_1403c4d50
 *   0x140369752 sub_140324c10
 *   0x14036978e sub_140324820
 *   0x1403697c0 sub_140324820
 *   0x1403697d8 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_140369670(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140369670_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369670_2) == 16, "");

struct s_140369670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369670_1) == 48, "");

struct s_140369670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369670_32) == 60, "");

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

struct s_140369670_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369670_33) == 10, "");

// 0x140369670 sub_140369670 (388 bytes)
// likely: the result (heuristic)
uint64_t sub_140369670(uint64_t a1, struct s_140369670_1 *a2, struct s_140369670_2 *a3)
{
    void *v1;
    uint64_t v2, v6, v9, v10, v13;
    struct s_140369670_32 *v3;
    struct s_140369670_33 *v4;
    uint32_t v5, v11, v12;
    struct s_1403c4d50_1 *v7;
    int32_t v8;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    *(uint128_u *)local_28 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_28) /* likely */;
    v3 = *(ptr_u *)local_28;
    if (v3 == NULL || *(uint64_u *)&local_28[8] == 0) {
        local_38 = 0;
        local_30 = 5;
        local_2c = 5;
        v4 = (struct s_140369670_33 *)sub_140324c10(0, 10, 8) /* likely */;
        local_38 = (uint64_t)v4;
        v4->f0x0_64 = 0x65006e006f004e;
        v4->f0x8_16 = 0;
        v5 = 2;
        v6 = (uint64_t)&local_38;
        v7 = NULL;
    } else {
        if (v3->f0x38_32 != -1) {
            v7 = (struct s_1403c4d50_1 *)sub_1403c4d50((void *)v3 + 72, &local_48);
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v7 = (struct s_1403c4d50_1 *)sub_140324c10(0, 32, 8) /* likely */;
            local_48 = (uint64_t)v7;
            v8 = *(uint32_u *)local_40;
            if (v8 != 0) {
                v7 = (struct s_1403c4d50_1 *)memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
            }
        }
        v5 = 13;
        v6 = (uint64_t)&local_48;
        v4 = (struct s_140369670_33 *)local_38;
    }
    shadow_1 = v5;
    if ((uint64_t)a3 != v6) {
        v9 = a3->f0x0_64;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        a3->f0x0_64 = *(uint64_u *)v6;
        *(uint64_u *)v6 = 0;
        v10 = v6 + 8;
        a3->f0x8_32 = *(uint32_u *)v10;
        v11 = *(uint32_u *)(v6 + 12);
        a3->f0xc_32 = v11;
        *(uint64_u *)v10 = 0;
        v4 = (struct s_140369670_33 *)local_38;
        v7 = (struct s_1403c4d50_1 *)(uint64_t)v11;
    }
    if (((uint8_t)v5 & 2) != 0) {
        v12 = v5 & 0xfffffffd;
        shadow_1 = v12;
        if (v4 == NULL) {
            v5 = v12;
        } else {
            v7 = (struct s_1403c4d50_1 *)sub_140324820(v4) /* likely */;
            v5 = v12;
        }
    }
    if (((uint8_t)v5 & 1) != 0) {
        *(uint64_u *)local_40 = 0;
        v13 = local_48;
        if (v13 != 0) {
            v7 = (struct s_1403c4d50_1 *)sub_140324820(v13) /* likely */;
        }
    }
    return (uint64_t)v7;
}
