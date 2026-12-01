/* sub_1413df530 @ 0x1413df530
 * 303 bytes, 9 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413df5d9 (indirect)
 *   0x1413df604 (indirect)
 *   0x1413df61e sub_1413d64e0
 *   0x1413df636 (indirect)
 *   0x1413df647 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1413df530(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413df0d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413df530_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df530_1) == 16, "");

struct s_1413df530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df530_0) == 96, "");

// 0x1413df530 sub_1413df530 (303 bytes)
// likely: the result (heuristic)
struct s_1413df530_1 *sub_1413df530(struct s_1413df530_0 *a1, struct s_1413df530_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4;
    uint8_t v5;
    uint32_t local_a8;
    uint64_t local_a4;
    uint64_t local_9c;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[24];

    local_58 = 0x3f80000000000000;
    v1 = (void *)a1->f0x58_64;
    v2 = *(uint32_u *)(a1->f0x28_64 + (uint64_t)a3 * 20);
    local_78 = 0x3f800000;
    local_a8 = v2;
    local_a4 = 0;
    local_9c = 0;
    local_94 = 0;
    local_8c = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    v3 = *(ptr_u *)v1;
    a2->f0x0_32 = 0x7149f2ca;
    a2->f0x4_32 = 0x7149f2ca;
    a2->f0x8_32 = 0xf149f2ca;
    a2->f0xc_32 = 0xf149f2ca;
    local_68 = 0x3f800000;
    v4 = VTCALL(v3, 8)(v1, &local_a8, local_38, &local_48) /* likely */;
    v5 = 1;
    while ((uint32_t)v4 != 0) {
        if (v5 == 0 && (uint32_t)v4 == 2) break;
        if (local_48 != 0 || local_44 != 0) {
            sub_1413d64e0(a1->f0x58_64, &local_68, &local_a8, local_38, a2);
        } else {
            v6 = (void *)a1->f0x58_64;
            VCALL(v6, 10)(v6, &local_a8) /* likely */;
        }
        v7 = (void *)a1->f0x58_64;
        v4 = VCALL(v7, 8)(v7, &local_a8, local_38, &local_48) /* likely */;
        v5 = 0;
    }
    return a2;
}
