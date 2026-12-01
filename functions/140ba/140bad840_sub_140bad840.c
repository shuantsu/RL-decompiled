/* sub_140bad840 @ 0x140bad840
 * 427 bytes, 17 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bad881 sub_140396550
 *   0x140bad8a8 sub_1403746b0
 *   0x140bad8dd sub_1402d7bd0
 *   0x140bad903 sub_140324c10
 *   0x140bad955 class_141d66210::class_141d66210
 *   0x140bad989 class_141b5ee58::vf1
 *   0x140bad998 sub_14037a890
 *   0x140bad9b2 (indirect)
 *   0x140bad9d0 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d64e70 u"UNetConnection::RemoveNetPackage() called on client"
 * globals:
 *   0x141d66400 g_141d66400 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c173c g_1423c173c read 4
 * interface:
 *   signature: i64@rax sub_140bad840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403746b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140bad840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140bad840_32 * */
    uint8_t _pad_0xc8[104];
    uint64_t f0x130_64; /* struct s_1403746b0_0 * */
    uint8_t _pad_0x138[3984];
    uint64_t f0x10c8_64; /* struct s_140bad840_33 * */
    uint8_t _pad_0x10d0[41176];
    uint64_t f0xb1a8_64; /* pointer */
    uint32_t f0xb1b0_32;
    uint32_t f0xb1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad840_0) == 45496, "");

struct s_140bad840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad840_32) == 216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403746b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bad840_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad840_33) == 105, "");

// 0x140bad840 sub_140bad840 (427 bytes)
// likely: the result (heuristic)
uint64_t sub_140bad840(struct s_140bad840_0 *a1, struct s_1403746b0_1 *a2)
{
    struct s_140bad840_32 *v1;
    struct s_1403746b0_0 *v2;
    uint128_t v3;
    int32_t v4, v5, v6, v7;
    uint64_t v8, v11;
    struct s_140bad840_33 *v9, *v10;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_18;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140bad840_32 *)a1->f0xc0_64;
    if (v1 == NULL || v1->f0xd0_64 == 0) {
        v2 = (struct s_1403746b0_0 *)a1->f0x130_64;
        if (v2 == NULL) {
            return (uint64_t)v1;
        }
        if (*(uint32_u *)&g_1423c173c != 0) {
            return (uint64_t)v1;
        }
        if ((uint32_t)sub_1403746b0(v2, a2) == 0) {
            v3 = *(uint128_u *)((void *)a2 + 128);
            local_108 = v3;
            v4 = a1->f0xb1b0_32;
            v5 = v4 + 1;
            a1->f0xb1b0_32 = v5;
            v6 = a1->f0xb1b4_32;
            if (v5 > v6) {
                v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 16);
                a1->f0xb1b4_32 = v7;
                v8 = a1->f0xb1a8_64;
                if (v8 != 0 || v7 >= 1) {
                    a1->f0xb1a8_64 = sub_140324c10(v8, (uint32_t)(v7 << 4), 8) /* likely */;
                }
                v3 = local_108;
            }
            *(uint128_u *)(((int64_t)v4 << 4) + a1->f0xb1a8_64) = v3;
        }
        local_f8 = *(uint128_u *)((void *)a2 + 128);
        v9 = (struct s_140bad840_33 *)a1->f0x10c8_64;
        if (v9 == NULL || (v9->f0x68_8 & 2) != 0) {
            v1 = (struct s_140bad840_32 *)128;
        } else {
            class_141d66210__ctor((struct class_141d66210 *)&local_e8, v9, 0);
            local_e8 = (uint64_t)&g_141d66400;
            local_18 = local_18 | 8;
            shadow_0 = 14;
            class_141b5ee58__vf1((struct class_141b5ee58 *)&local_e8, &shadow_0, 1);
            sub_14037a890(&local_e8, &local_f8) /* likely */;
            v10 = (struct s_140bad840_33 *)a1->f0x10c8_64;
            VCALL(v10, 85)(v10, &local_e8, 1) /* likely */;
            local_50 = 0;
            v11 = local_58;
            if (v11 == 0) {
                v1 = NULL;
            } else {
                v1 = (struct s_140bad840_32 *)sub_140324820(v11) /* likely */;
            }
        }
    } else {
        v1 = (struct s_140bad840_32 *)sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"UNetConnection::RemoveNetPackage() called on client") /* likely */;
    }
    return (uint64_t)v1;
}
