/* sub_1406b6e00 @ 0x1406b6e00
 * 293 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cbaf0
 * calls:
 *   0x1406b6e3a TryEnterCriticalSection (import)
 *   0x1406b6e4b EnterCriticalSection (import)
 *   0x1406b6e83 sub_140324c10
 *   0x1406b6ea0 memcpy (import)
 *   0x1406b6ec9 sub_140324c10
 *   0x1406b6efd sub_140324c10
 *   0x1406b6f10 LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422daaf8 g_1422daaf8 arg
 *   0x1422dab20 g_1422dab20 read|write|addr 8
 *   0x1422dab28 g_1422dab28 read|write 4,8
 *   0x1422dab2c g_1422dab2c read 4
 * interface:
 *   signature: i64@rax sub_1406b6e00(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b6e00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b6e00_0) == 16, "");

// 0x1406b6e00 sub_1406b6e00 (293 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct s_1406b6e00_0 *sub_1406b6e00(struct s_1406b6e00_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    uint64_t v2, v3;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    if ((uint32_t)TryEnterCriticalSection(&g_1422daaf8, a2, a3, a4, 2) /* likely */ == 0) {
        EnterCriticalSection(&g_1422daaf8) /* likely */;
    }
    if ((void *)a1 != &g_1422dab20) {
        v1 = *(uint32_u *)&g_1422dab28;
        a1->f0x8_32 = 0;
        if (v1 < 1) {
            if (a1->f0xc_32 != 0) {
                a1->f0xc_32 = 0;
                v2 = a1->f0x0_64;
                if (v2 != 0) {
                    a1->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
                }
            }
        } else {
            if (a1->f0xc_32 != (uint32_t)v1) {
                a1->f0xc_32 = v1;
                a1->f0x0_64 = sub_140324c10(a1->f0x0_64, (uint32_t)(v1 << 3), 8) /* likely */;
            }
            memcpy(a1->f0x0_64, *(uint64_u *)&g_1422dab20, (int64_t)*(int32_u *)&g_1422dab28 << 3) /* likely */;
            a1->f0x8_32 = *(uint32_u *)&g_1422dab28;
        }
    }
    if (*(int32_u *)&g_1422dab2c < 0) {
        *(uint64_u *)&g_1422dab28 = 0;
        v3 = *(uint64_u *)&g_1422dab20;
        if (v3 != 0) {
            *(uint64_u *)&g_1422dab20 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    } else {
        *(uint32_u *)&g_1422dab28 = 0;
    }
    LeaveCriticalSection(&g_1422daaf8) /* likely */;
    return a1;
}
