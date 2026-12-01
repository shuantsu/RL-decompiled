/* sub_1413dd7d0 @ 0x1413dd7d0
 * 756 bytes, 15 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413dd8a8 (indirect)
 *   0x1413dd8d9 (indirect)
 *   0x1413dd8ff sub_1413d64e0
 *   0x1413dd91e (indirect)
 *   0x1413dd9ca class_142015528::class_142015528 (2)
 *   0x1413dda13 sub_14145d4d0
 *   0x1413dda2a sub_14145d4d0
 *   0x1413dda41 sub_14145d4d0
 *   0x1413dda79 sub_1413a6bf0
 *   0x1413dda82 class_141dfa7f0::~class_141dfa7f0
 *   0x1413ddaa2 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413dd7d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14145a3d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413dd7d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd7d0_0) == 96, "");

struct s_1413dd7d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd7d0_32) == 32, "");

// 0x1413dd7d0 sub_1413dd7d0 (756 bytes)
// likely: that there is no result (heuristic)
void sub_1413dd7d0(struct s_1413dd7d0_0 *a1, struct s_14145a3d0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1413dd7d0_32 *v1;
    void *v2, *v4, *v7, *v8;
    uint32_t v3;
    uint64_t v5;
    uint8_t v6;
    float v9, v10, v11, v12;
    uint32_t local_2d8;
    uint64_t local_2d4;
    uint64_t local_2cc;
    uint64_t local_2c4;
    uint64_t local_2bc;
    uint64_t local_2b4;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint8_t local_2a4;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[448];
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_88[24];

    v1 = (struct s_1413dd7d0_32 *)a5;
    *(uint64_u *)local_298 = 0x3f800000;
    *(uint64_u *)&local_298[8] = 0;
    v2 = (void *)a1->f0x58_64;
    v3 = *(uint32_u *)(a1->f0x28_64 + (uint64_t)a3 * 20);
    local_2a8 = 0x3f800000;
    local_2d8 = v3;
    local_2d4 = 0;
    local_2cc = 0;
    local_2c4 = 0;
    local_2bc = 0;
    local_2b4 = 0;
    local_2ac = 0;
    local_2a4 = 0;
    v4 = *(ptr_u *)v2;
    *(uint64_u *)local_b8 = 0x7149f2ca7149f2ca;
    *(uint64_u *)&local_b8[8] = 0xf149f2caf149f2ca;
    *(uint64_u *)local_288 = 0x3f80000000000000;
    *(uint64_u *)&local_288[8] = 0;
    v5 = VTCALL(v4, 8)(v2, &local_2d8, local_88, &local_98) /* likely */;
    if ((uint32_t)v5 != 0) {
        v6 = 1;
        while (v6 != 0 || (uint32_t)v5 != 2) {
            if (local_98 == a4 || local_94 == a4) {
                sub_1413d64e0(a1->f0x58_64, local_298, &local_2d8, local_88, local_b8);
            } else {
                v7 = (void *)a1->f0x58_64;
                VCALL(v7, 10)(v7, &local_2d8) /* likely */;
            }
            v8 = (void *)a1->f0x58_64;
            v5 = VCALL(v8, 8)(v8, &local_2d8, local_88, &local_98) /* likely */;
            if ((uint32_t)v5 == 0) break;
            v6 = 0;
        }
    }
    v9 = *(float_u *)&local_b8[8];
    v10 = *(float_u *)local_b8;
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v1->f0x1c_32 = 0;
    v1->f0x0_64 = 0x3f800000;
    v1->f0x14_64 = 0x3f800000;
    if (v9 > v10) {
        v11 = *(float_u *)&local_b8[4];
        v12 = *(float_u *)&local_b8[12];
        if (v12 > v11) {
            *(uint64_u *)local_298 = 0x3f800000;
            *(uint64_u *)&local_298[8] = 0;
            *(uint64_u *)local_288 = 0x3f80000000000000;
            *(uint64_u *)&local_288[8] = 0;
            class_142015528__ctor_2((struct class_142015528 *)local_278, a2, local_298);
            *(float_u *)local_b8 = v10;
            *(float_u *)&local_b8[4] = v11;
            *(float_u *)&local_b8[8] = v9;
            *(float_u *)&local_b8[12] = v11;
            local_a8 = as_u32(v9);
            local_a4 = as_u32(v12);
            sub_14145d4d0(local_278, local_b8, &local_b8[4]);
            sub_14145d4d0(local_278, &local_b8[8], &local_b8[12]);
            sub_14145d4d0(local_278, &local_a8, &local_a4);
            *(float_u *)local_298 = v10;
            *(float_u *)&local_298[4] = v11;
            *(float_u *)&local_298[8] = v9;
            *(float_u *)&local_298[12] = v11;
            *(float_u *)local_288 = v9;
            *(float_u *)&local_288[4] = v12;
            sub_1413a6bf0(v1, local_298, local_b8);
            class_141dfa7f0__dtor((struct class_141dfa7f0 *)local_278);
        }
    }
    return;
}
