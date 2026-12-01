/* sub_140bb7060 @ 0x140bb7060
 * 319 bytes, 13 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb708f (indirect)
 *   0x140bb70ab sub_140324f30
 *   0x140bb70e5 sub_140324c10
 *   0x140bb7108 memcpy (import)
 *   0x140bb711b sub_1403c4d50
 *   0x140bb7151 sub_140396550
 *   0x140bb7166 sub_140324820
 *   0x140bb717f sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d68e20 u"UNetPendingLevel: New peer connection %s 0x%016I64X %s %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140bb7060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb7060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb7060_1) == 328, "");

struct s_140bb7060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb7060_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bb7060 sub_140bb7060 (319 bytes)
// likely: that there is no result (heuristic)
void sub_140bb7060(void *a1, struct s_140bb7060_1 *a2)
{
    struct s_140bb7060_32 *v1;
    uint64_t v2, v3, v4, v6, v8, v9;
    uint32_t v5;
    int32_t v7;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_140bb7060_32 *)VCALL(a2, 79)(a2, &local_28, 0) /* likely */;
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    v3 = sub_140324f30();
    v4 = a2->f0x140_64;
    if (*(uint32_u *)(a1 - 160) != -1) {
        sub_1403c4d50(a1 - 144, &local_38);
        v5 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v6 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v6;
        v7 = *(uint32_u *)local_30;
        if (v7 == 0) {
            v5 = v7;
        } else {
            memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
            v5 = *(uint32_u *)local_30;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 787, u"UNetPendingLevel: New peer connection %s 0x%016I64X %s %s", v5 != 0 ? local_38 : (uint64_t)&g_141a682c0, v4, v3, v2) /* likely */;
    *(uint64_u *)local_30 = 0;
    v8 = local_38;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
