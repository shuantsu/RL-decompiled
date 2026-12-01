/* sub_140e50fd0 @ 0x140e50fd0
 * 458 bytes, 23 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e50fff sub_1403963c0
 *   0x140e5100b sub_140e64160
 *   0x140e5104e sub_140324c10
 *   0x140e51071 memcpy (import)
 *   0x140e51081 sub_1403c4d50
 *   0x140e510a7 sub_1403963c0
 *   0x140e510b9 sub_1403ada40
 *   0x140e510e5 sub_1403b9410
 *   0x140e510fd sub_1403ad960
 *   0x140e51122 sub_1403963c0
 *   0x140e51137 sub_140324820
 *   0x140e51154 sub_140e51220
 *   0x140e5116a sub_140e31e90
 *   0x140e51171 sub_140e51220
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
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
 * interface:
 *   signature: i64@rax sub_140e50fd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e50fd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140e50fd0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50fd0_1) == 136, "");

struct s_140e50fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140e31e90_0 * */
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50fd0_0) == 216, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e50fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50fd0_32) == 140, "");

struct s_140e31e90_0; /* likely: accessed elsewhere (types.h) */

// 0x140e50fd0 sub_140e50fd0 (458 bytes)
// likely: the result (heuristic)
uint64_t sub_140e50fd0(struct s_140e50fd0_0 *a1, struct s_140e50fd0_1 *a2)
{
    uint64_t v1, v7, v9;
    struct s_140e50fd0_1 *v2;
    struct s_1403b9410_1 *v3;
    struct s_140e50fd0_32 *v4;
    struct s_140e31e90_0 *v5;
    uint32_t v6;
    int32_t v8;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        v1 = sub_140e64160();
        v2 = a2;
        for (;;) {
            if ((uint64_t)v2 != v1) goto continue_140e5101c;
            shadow_1 = 0;
            v3 = (struct s_1403b9410_1 *)sub_1403ada40();
            v4 = (struct s_140e50fd0_32 *)sub_1403b9410(a2, v3, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            if (v4 == NULL) {
                sub_1403ad960(a2, &local_18, 0);
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"QueueRPC - Could not construct RPC from class %s", *(uint32_u *)local_10 != (uint32_t)(uint64_t)v4 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_10 = 0;
                break;
            }
            v5 = (struct s_140e31e90_0 *)a1->f0x98_64;
            if (a1->f0xd0_64 == 0) {
                sub_140e51220(v5, v4);
            } else {
                sub_140e51220(v5, v4);
                sub_140e31e90(a1->f0x98_64, v4, a1->f0xd0_64);
            }
            if ((int32_t)v4->f0x88_32 >= 1) {
                v4->f0x78_32 = v4->f0x78_32 & 0xfffffffe;
            }
            return (uint64_t)v4;
        continue_140e5101c:
            v2 = (struct s_140e50fd0_1 *)v2->f0x80_64;
            if (v2 == NULL) {
                if (a2->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a2 + 72, &local_18);
                    v6 = *(uint32_u *)local_10;
                } else {
                    local_18 = 0;
                    *(uint32_u *)local_10 = 16;
                    *(uint32_u *)&local_10[4] = 16;
                    v7 = sub_140324c10(v2, 32, 8) /* likely */;
                    local_18 = v7;
                    v8 = *(uint32_u *)local_10;
                    if (v8 == 0) {
                        v6 = v8;
                    } else {
                        memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                        v6 = *(uint32_u *)local_10;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"QueueRPC - RPCClass %s is not a subclass of RPC_X", v6 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_10 = 0;
                break;
            }
        }
        v9 = local_18;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        v4 = NULL;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"QueueRPC - RPCClass is null") /* likely */;
        v4 = NULL;
    }
    return (uint64_t)v4;
}
