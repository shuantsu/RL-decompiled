/* sub_140e59bd0 @ 0x140e59bd0
 * 568 bytes, 25 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7440
 * calls:
 *   0x140e59c28 sub_140324c10
 *   0x140e59c4b memcpy (import)
 *   0x140e59c7e sub_140324c10
 *   0x140e59ca1 memcpy (import)
 *   0x140e59cb1 sub_1403c4d50
 *   0x140e59cd0 sub_140324820
 *   0x140e59cfe sub_140324820
 *   0x140e59d08 sub_1403002c0
 *   0x140e59d21 sub_140306300
 *   0x140e59d30 sub_1404a7e50
 *   0x140e59d48 sub_1404c15c0
 *   0x140e59d55 sub_1404bec80
 *   0x140e59d64 sub_140414bb0
 *   0x140e59d72 sub_1417096b8
 *   0x140e59d7c sub_140414bb0
 *   0x140e59d8a sub_1417096b8
 *   0x140e59d9d sub_140324820
 *   0x140e59db7 sub_140324820
 *   0x140e59de5 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141b62ab8 g_141b62ab8 stored
 * interface:
 *   signature: void sub_140e59bd0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e59bd0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59bd0_3) == 16, "");

struct s_140e59bd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59bd0_2) == 16, "");

struct s_140e59bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e59bd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59bd0_1) == 88, "");

struct s_140e59bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59bd0_32) == 60, "");

// 0x140e59bd0 sub_140e59bd0 (568 bytes)
// likely: that there is no result (heuristic)
void sub_140e59bd0(uint64_t a1, struct s_140e59bd0_1 *a2, struct s_140e59bd0_2 *a3, struct s_140e59bd0_3 *a4)
{
    struct s_140e59bd0_32 *v1, *v9;
    uint64_t v2, v5, v7, v8, v10, v11, v12;
    int32_t v3, v6;
    uint32_t v4;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_78;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (struct s_140e59bd0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_e8);
        } else {
            local_e8 = 0;
            *(uint32_u *)local_e0 = 16;
            *(uint32_u *)&local_e0[4] = 16;
            v2 = sub_140324c10(0, 32, 8) /* likely */;
            local_e8 = v2;
            v3 = *(uint32_u *)local_e0;
            if (v3 != 0) {
                memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
            }
        }
        v4 = 3;
    } else {
        local_e8 = 0;
        *(uint32_u *)local_e0 = 5;
        *(uint32_u *)&local_e0[4] = 5;
        v5 = sub_140324c10(v1, 10, 8) /* likely */;
        local_e8 = v5;
        v6 = *(uint32_u *)local_e0;
        if (v6 != 0) {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
        }
        v4 = 1;
    }
    shadow_1 = v4;
    if ((void *)a3 != &local_e8) {
        v7 = a3->f0x0_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        a3->f0x0_64 = local_e8;
        local_e8 = 0;
        a3->f0x8_32 = *(uint32_u *)local_e0;
        a3->f0xc_32 = *(uint32_u *)&local_e0[4];
    }
    *(uint64_u *)local_e0 = 0;
    v8 = local_e8;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    sub_1403002c0(local_c0);
    local_c8 = (uint64_t)&g_141b62ab8;
    sub_140306300(local_c0, 8192);
    v9 = (struct s_140e59bd0_32 *)a2->f0x50_64;
    sub_1404a7e50(&local_a8, 0);
    local_a8 = (uint64_t)&local_c8;
    sub_1404c15c0(&local_a8, v9, a2) /* likely */;
    sub_1404bec80(&local_a8, &local_d8);
    shadow_1 = v4 | 4;
    sub_140324820(local_40) /* likely */;
    sub_14038f780();
    sub_140324820(local_78) /* likely */;
    sub_14038f780();
    local_98 = 0;
    v10 = local_a0;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_a0 = 0;
    }
    if ((void *)a4 == &local_d8) {
        v11 = local_d8;
    } else {
        v12 = a4->f0x0_64;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        a4->f0x0_64 = local_d8;
        local_d8 = 0;
        a4->f0x8_32 = *(uint32_u *)local_d0;
        a4->f0xc_32 = *(uint32_u *)&local_d0[4];
        v11 = 0;
    }
    *(uint64_u *)local_d0 = 0;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
