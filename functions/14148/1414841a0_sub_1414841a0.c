/* sub_1414841a0 @ 0x1414841a0
 * 351 bytes, 3 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141484240 sub_1413a6bf0
 *   0x14148429c (indirect)
 *   0x1414842ba (indirect)
 *   0x1414842d4 (indirect)
 *   0x1414842dd (indirect)
 *   0x1414842e9 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a0ec0 g_1423a0ec0 stored
 * class: class_1420163c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1414841a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414841a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414841a0_2) == 8, "");

struct class_1420163c0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x1414841a0 sub_1414841a0 (351 bytes)
// likely: the result (heuristic)
uint64_t sub_1414841a0(struct class_1420163c0 *this, void *a2, struct s_1414841a0_2 *a3)
{
    uint64_t v1, v8;
    void *v2, *v3, *v7;
    uint32_t v4, v5, v6;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint128_t local_70;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = a3->f0x4_32;
    local_58 = 0x3f800000;
    v2 = (void *)this->f0x48_64;
    local_48 = 0x3f80000000000000;
    local_70 = u128(0xc6fff80046fff800, 0xc6fff800c6fff800);
    local_60 = 0x46fff800;
    v3 = v2 + v1 * 40;
    v4 = *(uint32_u *)(v3 + 24);
    v5 = *(uint32_u *)(v3 + 20);
    v6 = *(uint32_u *)(v3 + 28);
    local_a8 = *(uint32_u *)(v3 + 16);
    local_a4 = v5;
    local_a0 = v4;
    local_9c = v5;
    local_98 = v4;
    local_94 = v6;
    local_5c = 0x46fff800;
    sub_1413a6bf0(&local_58, &local_70, &local_a8);
    local_88 = (uint64_t)&g_1423a0ec0;
    v7 = *(ptr_u *)a2;
    local_80 = 0;
    local_78 = 0;
    local_28 = 0x10000;
    local_24 = 2;
    local_38 = u128(0x7ffc80047ffc7ffc, 0x80047ffc80048004);
    local_20 = 0x30002;
    local_90 = 4;
    local_8c = 6;
    v8 = VTCALL(v7, 1)(a2, &local_90, 1, &local_58) /* likely */;
    if ((uint8_t)v8 != 0) {
        VCALL(a2, 3)(a2, 0, 0, &local_38, 4) /* likely */;
        VCALL(a2, 4)(a2, 0, 0, &local_28, 6) /* likely */;
        v8 = (VCALL(a2, 2)(a2) /* likely */ & 0xffffffffffffff00) | 1;
    }
    return v8;
}
