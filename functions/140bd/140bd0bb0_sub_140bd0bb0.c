/* sub_140bd0bb0 @ 0x140bd0bb0
 * 328 bytes, 8 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd0c08 (indirect)
 *   0x140bd0c33 (indirect)
 *   0x140bd0c70 ordinal_8 (import)
 *   0x140bd0c7d ordinal_9 (import)
 *   0x140bd0c97 (indirect)
 *   0x140bd0cc9 sub_140324c10
 *   0x140bd0ce3 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250ac74 g_14250ac74 read 4
 * interface:
 *   signature: void sub_140bd0bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd0bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* pointer */
    uint8_t _pad_0x278[32];
    uint8_t f0x298_8;
    uint8_t _pad_0x299[31];
    uint64_t f0x2b8_64;
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0bb0_0) == 712, "");

struct s_140bd0bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0bb0_1) == 48, "");

// 0x140bd0bb0 sub_140bd0bb0 (328 bytes)
// likely: that there is no result (heuristic)
void sub_140bd0bb0(struct s_140bd0bb0_0 *a1, struct s_140bd0bb0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v10;
    uint64_t v2, v5, v8, v9, v11;
    uint32_t v6;
    uint16_t v7;
    uint8_t local_68[20];
    uint8_t local_48[16];

    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    v1 = (void *)a2->f0x28_64;
    *(uint64_u *)&local_68[12] = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_68) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = *(uint32_u *)&g_14250ac74;
    v7 = *(uint32_u *)&local_68[16];
    *(uint128_u *)local_48 = *(uint128_u *)local_68;
    if (v6 == 0) {
        *(uint32_u *)a3 = 1;
        return;
    }
    if (a1->f0x270_64 != 0) {
        v8 = *(uint64_u *)&local_68[8] >> 32;
        *(uint64_u *)&local_48[8] = 0;
        *(uint16_u *)local_48 = 2;
        *(uint32_u *)&local_48[4] = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(v8) /* likely */;
        v9 = ((fn_t)*(uint64_u *)&g_141a4be40)(v7) /* likely */;
        v10 = (void *)a1->f0x270_64;
        *(uint16_u *)&local_48[2] = v9;
        VCALL(v10, 5)(v10, local_48) /* likely */;
        a1->f0x298_8 = 3;
        a1->f0x2c0_32 = 0;
        if (a1->f0x2c4_32 != 0) {
            a1->f0x2c4_32 = 0;
            v11 = a1->f0x2b8_64;
            if (v11 != 0) {
                a1->f0x2b8_64 = sub_140324c10(v11, 0, 8) /* likely */;
            }
        }
    }
    *(uint32_u *)a3 = 1;
    return;
}
