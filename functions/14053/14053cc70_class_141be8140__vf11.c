/* class_141be8140::vf11 @ 0x14053cc70
 * name: class_141be8140::vf11 (vtable); C name class_141be8140__vf11
 * 346 bytes, 23 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053ccb6 sub_14053f070
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be8140 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141be8140 vtable_141be8140 [code]
 * interface:
 *   signature: i64@rax class_141be8140__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be8140; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x100_32 */

struct s_14053cc70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14053cc70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053cc70_2) == 24, "");

struct s_14053cc70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053cc70_32) == 48, "");

// 0x14053cc70 class_141be8140__vf11 (346 bytes)
// likely: the result (heuristic)
void *class_141be8140__vf11(struct class_141be8140 *this, void *a2, struct s_14053cc70_2 *a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v8, v11;
    struct s_14053cc70_32 *v5, *v12;
    uint64_t v6, v10;
    uint128_t v7, v9, v13;
    uint8_t local_28[16];

    v1 = this->f0x100_32;
    if ((v1 & 3) == 0 || ((this->f0x90_8 & 0x40) == 0 && (v1 & 4) != 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    if ((uint32_t)sub_14053f070(this, a3) == 0) {
        v3 = 128;
    } else if (v2 != 0) {
        v3 = 130;
    } else {
        v3 = 128;
    }
    v4 = (*(uint32_u *)a2 & 0xfffffffd) | v3;
    *(uint64_u *)local_28 = 0;
    *(uint32_u *)a2 = v4;
    v5 = (struct s_14053cc70_32 *)a3->f0x10_64;
    v6 = *(uint128_u *)((void *)v5 + 32);
    *(uint64_u *)&local_28[8] = (uint32_t)v5->f0x28_64 & 0x1000000;
    v7 = *(uint128_u *)local_28;
    if (((uint64_t)v7 | (uint64_t)v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        v8 = v4;
    } else {
        *(uint64_u *)&local_28[8] = 0;
        *(uint64_u *)local_28 = v6 & 0x20000000000;
        v9 = *(uint128_u *)local_28;
        v10 = (uint64_t)v9 | (uint64_t)v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v10 != 0) {
            *(uint32_u *)a2 = v4;
            v8 = v4;
        } else if (v10 == 0) {
            v11 = v4 | 0x100;
            *(uint32_u *)a2 = v11;
            v8 = v11;
        } else {
            v8 = v4;
        }
    }
    v12 = (struct s_14053cc70_32 *)a3->f0x10_64;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = v12->f0x28_32 & 0x1000000;
    v13 = *(uint128_u *)local_28;
    if (((uint64_t)v13 | (uint64_t)v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        *(uint32_u *)a2 = v8 | 2;
    }
    return a2;
}
