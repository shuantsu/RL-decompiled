/* sub_140de8ae0 @ 0x140de8ae0
 * 582 bytes, 26 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de8b29 (indirect)
 *   0x140de8b54 (indirect)
 *   0x140de8b6e sub_1403963c0
 *   0x140de8b7b sub_140e64160
 *   0x140de8bbe sub_140324c10
 *   0x140de8be1 memcpy (import)
 *   0x140de8bf1 sub_1403c4d50
 *   0x140de8c17 sub_1403963c0
 *   0x140de8c2c sub_140324820
 *   0x140de8c42 sub_1403ada40
 *   0x140de8c6e sub_1403b9410
 *   0x140de8c86 sub_1403ad960
 *   0x140de8cab sub_1403963c0
 *   0x140de8cc0 sub_140324820
 *   0x140de8cde sub_140e51220
 *   0x140de8cf4 sub_140e31e90
 *   0x140de8cfb sub_140e51220
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e50218 u"QueueRPC - RPCClass is null"
 *   0x141e50250 u"QueueRPC - RPCClass %s is not a subclass of RPC_X"
 *   0x141e502c0 u"QueueRPC - Could not construct RPC from class %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de8ae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de8ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8ae0_1) == 48, "");

struct s_140de8ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140e31e90_0 * */
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8ae0_0) == 216, "");

struct s_140de8ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140de8ae0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8ae0_32) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140de8ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8ae0_33) == 140, "");

struct s_140e31e90_0; /* likely: accessed elsewhere (types.h) */

// 0x140de8ae0 sub_140de8ae0 (582 bytes)
// likely: that there is no result (heuristic)
void sub_140de8ae0(struct s_140de8ae0_0 *a1, struct s_140de8ae0_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint8_t v2;
    struct s_140de8ae0_32 *v5, *v7;
    uint64_t v6, v9, v11, v15;
    uint32_t v8;
    int32_t v10;
    struct s_1403b9410_1 *v12;
    struct s_140de8ae0_33 *v13;
    struct s_140e31e90_0 *v14;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140de8ae0_32 *)shadow_1;
    if (v5 != NULL) {
        v6 = sub_140e64160();
        v7 = v5;
        while ((uint64_t)v7 != v6) {
            v7 = (struct s_140de8ae0_32 *)v7->f0x80_64;
            if (v7 == NULL) {
                if (v5->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v5 + 72, &local_28);
                    v8 = *(uint32_u *)local_20;
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 16;
                    *(uint32_u *)&local_20[4] = 16;
                    v9 = sub_140324c10(v7, 32, 8) /* likely */;
                    local_28 = v9;
                    v10 = *(uint32_u *)local_20;
                    if (v10 == 0) {
                        v8 = v10;
                    } else {
                        memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                        v8 = *(uint32_u *)local_20;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"QueueRPC - RPCClass %s is not a subclass of RPC_X", v8 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_20 = 0;
                v11 = local_28;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                }
                *(uint64_u *)a3 = 0;
                return;
            }
        }
        shadow_2 = 0;
        v12 = (struct s_1403b9410_1 *)sub_1403ada40();
        v13 = (struct s_140de8ae0_33 *)sub_1403b9410(v5, v12, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        if (v13 != NULL) {
            v14 = (struct s_140e31e90_0 *)a1->f0x98_64;
            if (a1->f0xd0_64 == 0) {
                sub_140e51220(v14, v13);
            } else {
                sub_140e51220(v14, v13);
                sub_140e31e90(a1->f0x98_64, v13, a1->f0xd0_64);
            }
            if ((int32_t)v13->f0x88_32 >= 1) {
                v13->f0x78_32 = v13->f0x78_32 & 0xfffffffe;
            }
            *(ptr_u *)a3 = v13;
        } else {
            sub_1403ad960(v5, &local_28, 0);
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"QueueRPC - Could not construct RPC from class %s", *(uint32_u *)local_20 != (uint32_t)(uint64_t)v13 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_20 = 0;
            v15 = local_28;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            *(uint64_u *)a3 = 0;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"QueueRPC - RPCClass is null") /* likely */;
        *(uint64_u *)a3 = 0;
    }
    return;
}
