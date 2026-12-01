/* sub_140e50d30 @ 0x140e50d30
 * 524 bytes, 7 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7240, unwind sub_1419f7260
 * calls:
 *   0x140e50d8c sub_140324c10
 *   0x140e50d9f atexit
 *   0x140e50dd1 sub_140324c10
 *   0x140e50e7c sub_140e48c00
 *   0x140e50f1a sub_140e48c00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8c588 g_141a8c588 stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1422b517c g_1422b517c read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x142515380 g_142515380 read|write|stored 8
 *   0x142515388 g_142515388 write 4
 *   0x14251538c g_14251538c read|write 4
 *   0x142515390 g_142515390 read|write 4
 * interface:
 *   signature: void sub_140e50d30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e48c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e50d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50d30_0) == 60, "");

// 0x140e50d30 sub_140e50d30 (524 bytes)
// likely: that there is no result (heuristic)
void sub_140e50d30(struct s_140e50d30_0 *a1)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_8c[20];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint64_t local_3c;
    uint64_t local_34;
    uint64_t local_2c;
    uint64_t local_24;
    uint32_t local_18;
    uint64_t local_10;

    v1 = *(uint32_u *)&g_142515390;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142515390 = v1 | 1;
        *(uint64_u *)&g_142515380 = 0;
        *(uint32_u *)&g_142515388 = 128;
        *(uint32_u *)&g_14251538c = 128;
        *(uint64_u *)&g_142515380 = sub_140324c10(0, 128, 8) /* likely */;
        atexit(sub_141a496d0);
    }
    v2 = *(uint32_u *)&g_14251538c;
    *(uint32_u *)&g_142515388 = 0;
    if (v2 <= -1 && v2 != 0) {
        *(uint32_u *)&g_14251538c = 0;
        v3 = *(uint64_u *)&g_142515380;
        if (v3 != 0) {
            *(uint64_u *)&g_142515380 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    local_a0 = *(uint32_u *)&g_1422b5170;
    local_98 = *(uint32_u *)&g_1422b5178;
    local_94 = *(uint32_u *)&g_1424f20d8;
    local_90 = 0;
    *(uint64_u *)&local_8c[4] = 0;
    *(uint64_u *)&local_8c[12] = 0;
    local_6c = 0;
    local_78 = 1;
    local_74 = 1;
    local_70 = 1;
    local_64 = 0;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 1;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    local_18 = 0;
    local_10 = (uint64_t)&g_142515380;
    local_a8 = (uint64_t)&g_141a8c588;
    *(uint32_u *)local_8c = 1;
    local_9c = *(uint32_u *)&g_1422b517c | 0x80000000;
    sub_140e48c00(a1, &local_a8, 0) /* likely */;
    local_a0 = *(uint32_u *)&g_1422b5170;
    local_98 = *(uint32_u *)&g_1422b5178;
    local_94 = *(uint32_u *)&g_1424f20d8;
    *(uint64_u *)local_8c = 0;
    *(uint64_u *)&local_8c[8] = 0;
    local_6c = 0;
    local_78 = 1;
    local_74 = 1;
    local_70 = 1;
    local_64 = 0;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 1;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    local_18 = 0;
    local_10 = (uint64_t)&g_142515380;
    local_a8 = (uint64_t)&g_141b559f0;
    local_90 = 1;
    *(uint32_u *)&local_8c[16] = 0;
    local_9c = *(uint32_u *)&g_1422b517c | 0x80000000;
    sub_140e48c00(a1, &local_a8, 0) /* likely */;
    a1->f0x38_32 = a1->f0x38_32 & 0xfffffffd;
    return;
}
