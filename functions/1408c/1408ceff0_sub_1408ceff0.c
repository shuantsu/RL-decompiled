/* sub_1408ceff0 @ 0x1408ceff0
 * 610 bytes, 19 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cf038 (indirect)
 *   0x1408cf05c (indirect)
 *   0x1408cf083 (indirect)
 *   0x1408cf0bd (indirect)
 *   0x1408cf0f7 (indirect)
 *   0x1408cf140 (indirect)
 *   0x1408cf174 sub_140324c10
 *   0x1408cf195 memcpy (import)
 *   0x1408cf1a4 sub_1403c4d50
 *   0x1408cf1cd sub_140396550
 *   0x1408cf1e0 sub_140324820
 *   0x1408cf235 sub_1408d51f0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cdeb60 u"Attempting to attach NULL component to %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408ceff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ceff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ceff0_1) == 48, "");

struct s_1408ceff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ceff0_0) == 60, "");

struct s_1408d51f0_1; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408ceff0 sub_1408ceff0 (610 bytes)
// likely: that there is no result (heuristic)
void sub_1408ceff0(struct s_1408ceff0_0 *a1, struct s_1408ceff0_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v11, *v13, *v14;
    uint64_t v2, v4, v6, v9, v12, v17, v19;
    uint32_t v7, v10, v16;
    struct s_1408d51f0_1 *v15;
    int32_t v18;
    uint8_t local_78[8];
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v7 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v7 & 2) != 0) {
        local_58 = 0;
        local_50 = 0;
    }
    *(uint32_u *)&g_1423b0d1c = v7 & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v10 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v10 & 2) != 0) {
        local_68 = 0;
        local_60 = 0;
    }
    *(uint32_u *)&g_1423b0d1c = v10 & 0xfffffffd;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        *(uint32_u *)local_78 = 0x3f800000;
        *(uint32_u *)&local_78[4] = 0x3f800000;
        local_70 = 0x3f800000;
    }
    v13 = (void *)a2->f0x28_64;
    v14 = v13 + 1;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 == 65) {
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v15 = (struct s_1408d51f0_1 *)shadow_3;
    if (v15 != NULL) {
        local_48 = *(uint64_u *)local_78;
        local_40 = local_70;
        local_38 = local_68;
        local_30 = local_60;
        local_28 = local_58;
        *(uint32_u *)local_20 = local_50;
        sub_1408d51f0(a1, v15, shadow_1, &local_28, &local_38, &local_48);
    } else {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_28);
            v16 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v17 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v17;
            v18 = *(uint32_u *)local_20;
            if (v18 == 0) {
                v16 = v18;
            } else {
                memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                v16 = *(uint32_u *)local_20;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Attempting to attach NULL component to %s", v16 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v19 = local_28;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
    }
    return;
}
