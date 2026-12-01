/* sub_140308570 @ 0x140308570
 * 268 bytes, 18 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8130
 * calls:
 *   0x1403085a8 wcslen (import)
 *   0x1403085d4 sub_140324c10
 *   0x1403085f1 memcpy (import)
 *   0x140308648 sub_140324820
 *   0x14030865d sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142385388 g_142385388 read 8
 * interface:
 *   signature: i64@rax sub_140308570(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140308570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308570_1) == 16, "");

struct s_140308570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308570_32) == 34, "");

// 0x140308570 sub_140308570 (268 bytes)
// likely: the result (heuristic)
struct s_140308570_1 *sub_140308570(uint64_t a1, struct s_140308570_1 *a2)
{
    struct s_140308570_32 *v1;
    uint64_t v2, v3, v5, v6, v10, v11;
    uint32_t v4, v7, v9;
    uint8_t v8;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    local_48 = 0;
    v1 = *(ptr_u *)&g_142385388;
    if (v1 == NULL) {
        local_30 = 0;
        local_28 = 0;
        v2 = 0;
        v3 = (uint64_t)&local_30;
        v4 = 2;
    } else {
        if ((uint64_t)v1 == 0xffffffffffffffe0 || v1->f0x20_16 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)(wcslen((void *)v1 + 32) /* likely */ + 1);
        }
        local_40 = 0;
        local_38 = v5;
        local_34 = v5;
        if ((int32_t)v5 < 1) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            local_40 = v2;
        }
        if ((uint32_t)v5 != 0) {
            memcpy(v2, (void *)v1 + 32, (int64_t)(int32_t)v5 << 1) /* likely */;
        }
        v3 = (uint64_t)&local_40;
        v4 = 1;
    }
    a2->f0x0_64 = v2;
    *(uint64_u *)v3 = 0;
    v6 = v3 + 8;
    a2->f0x8_32 = *(uint32_u *)v6;
    a2->f0xc_32 = *(uint32_u *)(v3 + 12);
    *(uint64_u *)v6 = 0;
    v7 = v4 | 4;
    if (((uint8_t)v7 & 2) == 0) {
        v8 = v7;
    } else {
        v9 = v7 & 0xfffffffd;
        local_48 = v9;
        v10 = local_30;
        if (v10 == 0) {
            v8 = v9;
        } else {
            sub_140324820(v10) /* likely */;
            v8 = v9;
        }
    }
    if ((v8 & 1) != 0) {
        v11 = local_40;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    return a2;
}
