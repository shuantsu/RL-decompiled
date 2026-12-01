/* sub_140372ae0 @ 0x140372ae0
 * 539 bytes, 24 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140372b57 sub_140398300
 *   0x140372b74 sub_1403c4d50
 *   0x140372bb5 sub_1403963c0
 *   0x140372bcb sub_140324820
 *   0x140372be1 sub_140324820
 *   0x140372c2d sub_1403ad960
 *   0x140372c53 sub_140324c10
 *   0x140372c74 memcpy (import)
 *   0x140372c97 sub_1403963c0
 *   0x140372caa sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b61650 u"      Package %i: Name=(%s) Guid=(%s), LocalGeneration=(%i) ..."
 *   0x141b61738 u"        Object %i: %s"
 *   0x141b62648 u"%08X%08X%08X%08X"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140372ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140372ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372ae0_0) == 108, "");

struct s_140372ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372ae0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140372ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372ae0_33) == 164, "");

struct s_140372ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372ae0_34) == 24, "");

// 0x140372ae0 sub_140372ae0 (539 bytes)
// likely: the result (heuristic)
uint64_t sub_140372ae0(struct s_140372ae0_0 *a1, void *a2)
{
    uint64_t v1, v9, v11, v13, v14, v16, v19, v22;
    uint32_t v2, v5, v6, v7, v8, v15, v21;
    void *v3, *v4;
    struct s_140372ae0_32 *v10;
    struct s_1403963c0_0 *v12;
    struct s_140372ae0_33 *v17;
    struct s_140372ae0_34 *v18;
    int32_t v20, v23, v24;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    shadow_2 = 0;
    if ((int32_t)a1->f0x68_32 < 1) {
        return (uint64_t)a1;
    }
    shadow_3 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x60_64 + v1);
        v4 = v3 + 36;
        v5 = *(uint32_u *)v4;
        v6 = *(uint32_u *)(v3 + 32);
        v7 = *(uint32_u *)(v3 + 44);
        v8 = *(uint32_u *)(v3 + 40);
        sub_140398300(&local_68, u"%08X%08X%08X%08X", *(uint32_u *)(v3 + 16), *(uint32_u *)(v3 + 20), *(uint32_u *)(v3 + 24), *(uint32_u *)(v3 + 28)) /* likely */;
        v9 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
        v10 = (struct s_140372ae0_32 *)sub_1403c4d50(v3, &local_58);
        if (v10->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v10->f0x0_64;
        }
        v12 = (struct s_1403963c0_0 *)shadow_1;
        sub_1403963c0(v12, u"      Package %i: Name=(%s) Guid=(%s), LocalGeneration=(%i) RemoteGeneration=(%i) BaseIndex=(%i) ObjectCount=(%i)", v2, v11, v9, v8, v7, v6, v5) /* likely */;
        local_50 = 0;
        v13 = local_58;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v14 = local_68;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_68 = 0;
        }
        if (*(int32_u *)v4 < 1) goto continue_b22;
        v15 = 0;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(v3 + 8);
            if ((int32_t)v15 < (int32_t)v17->f0xa0_32) {
                v18 = *(ptr_u *)(v16 + v17->f0x98_64);
                if (v18 != NULL && (v18->f0x10_64 & 0x40000000000) == 0) {
                    sub_1403ad960(v18, &local_78, 0);
                    goto L_b17;
                }
            }
            local_78 = 0;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v19 = sub_140324c10(0, 10, 8) /* likely */;
            local_78 = v19;
            v20 = *(uint32_u *)local_70;
            if (v20 == 0) {
                v21 = v20;
            } else {
                memcpy(v19, u"None", (int64_t)v20 << 1) /* likely */;
            L_b17:
                v21 = *(uint32_u *)local_70;
            }
            sub_1403963c0(v12, u"        Object %i: %s", v15, v21 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_70 = 0;
            v22 = local_78;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_78 = 0;
            }
            v23 = v15 + 1;
            v15 = v23;
            v16 = v16 + 8;
        } while ((int32_t)v15 < *(int32_u *)v4);
        v2 = shadow_2;
    continue_b22:
        v24 = v2 + 1;
        shadow_2 = v24;
        v1 = shadow_3 + 88;
        shadow_3 = v1;
        a1 = (struct s_140372ae0_0 *)shadow_0;
        v2 = v24;
    } while ((int32_t)v2 < (int32_t)a1->f0x68_32);
    return (uint64_t)a1;
}
