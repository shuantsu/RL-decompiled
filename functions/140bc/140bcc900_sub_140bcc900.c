/* sub_140bcc900 @ 0x140bcc900
 * 403 bytes, 12 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcc976 (indirect)
 *   0x140bcc9b6 (indirect)
 *   0x140bcc9d2 (indirect)
 *   0x140bcca13 (indirect)
 *   0x140bcca21 sub_140c1a500
 *   0x140bcca66 sub_140324820
 *   0x140bcca77 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140bcc900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcc900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcc900_1) == 48, "");

struct s_140bcc900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcc900_0) == 120, "");

// 0x140bcc900 sub_140bcc900 (403 bytes)
// likely: the result (heuristic)
uint64_t sub_140bcc900(struct s_140bcc900_0 *a1, struct s_140bcc900_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v9;
    uint64_t v2, v3, v5, v7, v11, v12, v13, v14;
    int32_t v10;
    uint32_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_90 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_90) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140c1a500((void *)a1 + 112, &local_98, v3 != 0 ? v3 : (uint64_t)&local_88);
    v10 = local_98;
    if (v10 == -1) {
        v11 = 0;
    } else {
        v12 = (int64_t)v10 * 96 + a1->f0x70_64;
        if (v12 == 0) {
            v11 = 0;
        } else {
            v13 = *(uint64_u *)(v12 + 80);
            if (v13 == 0) {
                v11 = 0;
            } else {
                *(uint64_u *)(v7 != 0 ? v7 : (uint64_t)&local_90) = v13;
                v11 = 1;
            }
        }
    }
    *(uint32_u *)a3 = v11;
    *(uint64_u *)&local_58[8] = 0;
    v14 = *(uint64_u *)local_58;
    if (v14 != 0) {
        v11 = sub_140324820(v14) /* likely */;
    }
    return v11;
}
