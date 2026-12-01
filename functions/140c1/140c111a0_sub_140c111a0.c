/* sub_140c111a0 @ 0x140c111a0
 * 456 bytes, 16 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1121e (indirect)
 *   0x140c11239 ordinal_15 (import)
 *   0x140c11260 sub_140398300
 *   0x140c11284 sub_1403c4d50
 *   0x140c112be sub_140396550
 *   0x140c112d5 sub_140324820
 *   0x140c112ee sub_140324820
 *   0x140c11311 sub_140396550
 *   0x140c1131e sub_140c1ac40
 *   0x140c11342 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d82370 u"Beacon (%s) cancelling in progress bandwidth test for client..."
 *   0x141d82430 u" (UMeshBeaconHost.ProcessClientBeginBandwidthTest): not impl..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140c111a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c111a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c111a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c111a0_0) == 180, "");

struct s_140c111a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c111a0_32) == 8, "");

struct s_140c111a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c111a0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c111a0 sub_140c111a0 (456 bytes)
// likely: the result (heuristic)
uint64_t sub_140c111a0(struct s_140c111a0_0 *a1)
{
    uint64_t v1, v5, v13, v15, v16, v17;
    int32_t v2, v18;
    void *v3, *v6;
    uint8_t v4, v8, v9, v10, v11;
    struct s_140c111a0_32 *v7;
    uint32_t v12;
    struct s_140c111a0_33 *v14;
    uint8_t local_a8[64];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];

    if ((int32_t)a1->f0xb0_32 < 1) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_a8;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0xa8_64 + v1);
        v4 = *(uint8_t *)(v3 + 96);
        if (v4 != 3 && v4 != 2) {
            v5 = v4;
            goto continue_b14;
        }
        local_58 = *(uint64_u *)v3;
        v6 = *(ptr_u *)(v3 + 80);
        v7 = (struct s_140c111a0_32 *)VCALL(v6, 17)(v6, local_40) /* likely */;
        v8 = v7->f0x4_8;
        v9 = v7->f0x5_8;
        v10 = v7->f0x6_8;
        v11 = v7->f0x7_8;
        v12 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v7->f0x2_16) /* likely */;
        sub_140398300(&local_68, u"%i.%i.%i.%i:%i", v8, v9, v10, v11, v12) /* likely */;
        v13 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
        v14 = (struct s_140c111a0_33 *)sub_1403c4d50((void *)a1 + 132, &local_50);
        if (v14->f0x8_32 == 0) {
            v15 = (uint64_t)&g_141a682c0;
        } else {
            v15 = v14->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) cancelling in progress bandwidth test for client (%s) PlayerNetId=0x%016I64X", v15, v13, local_58) /* likely */;
        local_48 = 0;
        v16 = local_50;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_50 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v17 = local_68;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_68 = 0;
        }
        if (*(uint8_t *)(v3 + 97) == 0) {
            v5 = sub_140c1ac40(a1, v3);
        } else {
            v5 = sub_140396550(*(uint64_u *)&g_1422b1420, 213, u" (UMeshBeaconHost.ProcessClientBeginBandwidthTest): not implemented!") /* likely */;
        }
    continue_b14:
        v18 = v2 + 1;
        v1 = v1 + 184;
        v2 = v18;
    } while (v2 < (int32_t)a1->f0xb0_32);
    return v5;
}
