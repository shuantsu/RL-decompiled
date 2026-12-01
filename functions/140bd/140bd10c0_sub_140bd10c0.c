/* sub_140bd10c0 @ 0x140bd10c0
 * 590 bytes, 21 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd1124 (indirect)
 *   0x140bd1140 (indirect)
 *   0x140bd1181 (indirect)
 *   0x140bd11cd memset (import)
 *   0x140bd11eb (indirect)
 *   0x140bd11fc (indirect)
 *   0x140bd121c sub_140396550
 *   0x140bd1236 sub_140324820
 *   0x140bd1247 __security_check_cookie
 *   0x140bd126b lstrlenA (import)
 *   0x140bd129e sub_14038f5c0
 *   0x140bd12be MultiByteToWideChar (import)
 *   0x140bd12d7 sub_1402e3790
 *   0x140bd1300 sub_14038f780
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7cd20 u"ReadText: Error reading text."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250ac74 g_14250ac74 read 4
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140bd10c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd10c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd10c0_1) == 48, "");

struct s_140bd10c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* pointer */
    uint8_t _pad_0x278[8];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[16];
    uint8_t f0x298_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd10c0_0) == 665, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bd10c0 sub_140bd10c0 (590 bytes)
// likely: the result (heuristic)
uint64_t sub_140bd10c0(struct s_140bd10c0_0 *a1, struct s_140bd10c0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v10, *v15, *v16;
    uint64_t v2, v4, v7, v8, v9, v14, v17;
    uint8_t v11;
    uint32_t v12, v13;
    uint32_t local_568;
    uint64_t local_560;
    uint64_t local_558;
    uint8_t local_548[256];
    uint64_t local_448;
    uint8_t local_438[1024];

    local_560 = 0;
    local_558 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_560) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (*(uint32_u *)&g_14250ac74 == 0) {
        v7 = 0;
    } else {
        v8 = a1->f0x270_64;
        if (v8 == 0) {
            v7 = 0;
        } else {
            v9 = a1->f0x280_64;
            v10 = (void *)(v9 == 0 ? v8 : v9);
            v11 = a1->f0x298_8;
            if (v11 == 2 || v11 == 4) {
                memset(local_438, 0, 1024) /* likely */;
                if ((uint32_t)VCALL(v10, 15)(v10, local_438, 1023, &local_568) /* likely */ != 0) {
                    v12 = (uint32_t)lstrlenA(local_438) /* likely */;
                    v13 = v12 + 1;
                    if (v13 < 129) {
                        v14 = (uint64_t)local_548;
                    } else {
                        v14 = sub_14038f5c0(mulhi_u64((uint64_t)v13 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v13 << 2) /* likely */;
                    }
                    MultiByteToWideChar(0, 0, local_438, v12, v14, v13) /* likely */;
                    *(uint16_u *)(v14 + ((uint64_t)v12 << 1)) = 0;
                    local_448 = v14;
                    sub_1402e3790(v4 != 0 ? v4 : (uint64_t)&local_560, v14);
                    v15 = (void *)local_448;
                    if (v15 != NULL) {
                        *(uint16_u *)v15 = 0;
                        if (local_448 != (uint64_t)local_548) {
                            sub_14038f780();
                        }
                    }
                    v7 = local_568;
                } else {
                    v16 = *(ptr_u *)&g_14250ade0;
                    if ((uint32_t)VCALL(v16, 19)(v16) /* likely */ == 0x2733) {
                        v7 = 0;
                    } else {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"ReadText: Error reading text.") /* likely */;
                        v7 = 0;
                    }
                }
            } else {
                v7 = 0;
            }
        }
    }
    *(uint32_u *)a3 = v7;
    local_558 = 0;
    v17 = local_560;
    if (v17 != 0) {
        v7 = sub_140324820(v17) /* likely */;
    }
    return v7;
}
