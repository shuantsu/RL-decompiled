/* sub_1413f5cd0 @ 0x1413f5cd0
 * 298 bytes, 11 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f5d2f (indirect)
 *   0x1413f5d46 (indirect)
 *   0x1413f5d67 sub_141469b30
 *   0x1413f5d79 sub_141469980
 *   0x1413f5d83 sub_141469ad0
 *   0x1413f5dad sub_141469b90
 *   0x1413f5dc1 sub_141360210
 *   0x1413f5de9 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1413f5cd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f5cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413f5cd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5cd0_0) == 56, "");

struct s_1413f5cd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5cd0_32) == 8, "");

struct s_141469b90_1; /* likely: accessed elsewhere (types.h) */

// 0x1413f5cd0 sub_1413f5cd0 (298 bytes)
// likely: the result (heuristic)
uint64_t sub_1413f5cd0(struct s_1413f5cd0_0 *a1, void *a2, void *a3, int32_t a4)
{
    struct s_1413f5cd0_32 *v1, *v2, *v4;
    uint64_t v3, v5;
    int64_t v6;
    struct s_141469b90_1 *v7;
    uint8_t local_c8[48];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_1413f5cd0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_c8;
    }
    local_78 = 0x3f800000;
    local_68 = 0x3f80000000000000;
    VCALL(v1, 61)(v1, &local_78) /* likely */;
    v2 = (struct s_1413f5cd0_32 *)a1->f0x30_64;
    VCALL(v2, 62)(v2, &local_98, &local_78) /* likely */;
    if (a2 != NULL) {
        *(uint128_u *)a2 = v_fmul32x4(local_98, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    }
    v3 = sub_141469b30(a1->f0x30_64);
    v4 = (struct s_1413f5cd0_32 *)a1->f0x30_64;
    if (v3 != -1) {
        v5 = v3 + sub_141469ad0(v4);
    } else {
        v5 = sub_141469980(v4);
    }
    v6 = a4 + v5;
    v7 = (struct s_141469b90_1 *)sub_141469b90(a1->f0x30_64, local_58, v6 > -1 ? v6 : 0, 0, 0);
    sub_141360210(&local_78, &local_88, local_58);
    if (a3 != NULL) {
        *(uint128_u *)a3 = v_fmul32x4(local_88, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    }
    return (uint64_t)v7;
}
