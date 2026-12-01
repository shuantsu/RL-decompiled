/* sub_140ab50a0 @ 0x140ab50a0
 * 418 bytes, 14 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab51e2 sub_1405778a0
 *   0x140ab5227 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d2e860 slot 4, class_141d38e98 slot 4
 * vtable slots:
 *   slot 4 of 0x141d2e860 vtable_141d2e860 [code]
 *   slot 4 of 0x141d38e98 vtable_141d38e98 [code]
 * interface:
 *   signature: void sub_140ab50a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ab50a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab50a0_2) == 200, "");

struct s_140ab50a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab50a0_0) == 38, "");

struct s_140ab50a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab50a0_1) == 96, "");

struct s_140ab50a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab50a0_32) == 684, "");

// 0x140ab50a0 sub_140ab50a0 (418 bytes)
// likely: that there is no result (heuristic)
void sub_140ab50a0(struct s_140ab50a0_0 *a1, struct s_140ab50a0_1 *a2, struct s_140ab50a0_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v6, v7;
    struct s_140ab50a0_32 *v2;
    void *v4, *v11;
    uint8_t v8;
    uint16_t v9;
    uint32_t v10;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[16];
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a3->f0xc0_64;
    v2 = (struct s_140ab50a0_32 *)a5;
    v3 = (int64_t)a4 * 192 + ((v1 == 0 ? (uint64_t)a3 : 0) | v1);
    if ((uint64_t)local_48 > v3 + 44 || (uint64_t)&local_28[12] < v3) {
        *(uint128_u *)local_48 = *(uint128_u *)v3;
        local_38 = *(uint128_u *)(v3 + 16);
        *(uint128_u *)local_28 = *(uint128_u *)(v3 + 32);
    } else {
        v4 = (void *)(v3 + 8);
        v5 = 3;
        do {
            v6 = (uint64_t)local_48 - v3 + (uint64_t)v4;
            *(uint32_u *)(v6 - 8) = *(uint32_u *)(v4 - 8);
            v7 = (uint64_t)&local_48[4] - v3 + (uint64_t)v4;
            *(uint32_u *)(v7 - 8) = *(uint32_u *)(v4 - 4);
            *(uint32_u *)v6 = *(uint32_u *)v4;
            *(uint32_u *)v7 = *(uint32_u *)(v4 + 4);
            v4 = v4 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v8 = a2->f0x20_8 & 1;
    local_18 = as_u32(*(float_u *)(v3 + 48) + v2->f0x2a0_f32);
    local_14 = as_u32(*(float_u *)(v3 + 52) + v2->f0x2a4_f32);
    local_10 = as_u32(*(float_u *)(v3 + 56) + v2->f0x2a8_f32);
    local_c = *(uint32_u *)(v3 + 60);
    if (v8 == 0) {
        sub_1405778a0(a2);
    }
    v9 = a1->f0x24_16;
    v10 = v9 > 63 ? 64 : (uint32_t)v9;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 131)(v11, a2->f0x58_64, a1->f0x20_16, a1->f0x22_16, v10, local_48, 0xffffffff) /* likely */;
    }
    return;
}
