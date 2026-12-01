/* sub_140310040 @ 0x140310040
 * 441 bytes, 18 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031007e wcslen (import)
 *   0x1403100a8 sub_140324c10
 *   0x1403100c4 memcpy (import)
 *   0x1403100e9 sub_140324c10
 *   0x14031012a sub_1402d4220
 *   0x140310138 sub_140324820
 *   0x140310146 sub_140324820
 *   0x140310165 (indirect)
 *   0x140310198 sub_1403a26a0
 *   0x1403101a9 _wtoi64 (import)
 *   0x1403101bf sub_140324820
 *   0x1403101d2 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i64@rax sub_140310040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140310040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310040_32) == 38, "");

// 0x140310040 sub_140310040 (441 bytes)
// likely: the result (heuristic)
uint64_t sub_140310040(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    struct s_140310040_32 *v4;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_28 = 0;
    local_20 = v1;
    local_1c = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_28 = v2;
        v3 = v2;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    local_48 = 0;
    *(uint32_u *)local_40 = 19;
    *(uint32_u *)&local_40[4] = 19;
    v4 = (struct s_140310040_32 *)sub_140324c10(0, 38, 8) /* likely */;
    local_48 = (uint64_t)v4;
    *(uint64_u *)v4 = 0x63006e0075002e;
    *(uint64_u *)((void *)v4 + 8) = 0x720070006d006f;
    *(uint64_u *)((void *)v4 + 16) = 0x65007300730065;
    *(uint64_u *)((void *)v4 + 24) = 0x690073005f0064;
    v4->f0x20_32 = 0x65007a;
    v4->f0x24_16 = 0;
    sub_1402d4220(&local_28, &local_38, &local_48);
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    if (VCALL(a1, 24)(a1, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */ == -1) {
        v5 = 0xffffffffffffffff;
    } else {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        sub_1403a26a0(&local_48, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, *(uint64_u *)&g_1423b8e88, 0, 0);
        v5 = _wtoi64(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_40 = 0;
        v6 = local_48;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    }
    *(uint64_u *)local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return v5;
}
