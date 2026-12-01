/* class_141d522a8::vf11 @ 0x140b4c7f0
 * name: class_141d522a8::vf11 (vtable); C name class_141d522a8__vf11
 * 563 bytes, 29 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4c81e sub_14053f070
 *   0x140b4c9a7 sub_140542fd0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d522a8 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141d522a8 vtable_141d522a8 [code]
 * interface:
 *   signature: i64@rax class_141d522a8__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4c7f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b4c7f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4c7f0_2) == 24, "");

struct class_141d522a8; /* likely: a class, its layout is in types.h; fields used here: f0x174_32, f0x178_8, f0x179_8 */

struct s_140b4c7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4c7f0_32) == 44, "");

// 0x140b4c7f0 class_141d522a8__vf11 (563 bytes)
// likely: the result (heuristic)
void *class_141d522a8__vf11(struct class_141d522a8 *this, void *a2, struct s_140b4c7f0_2 *a3)
{
    uint64_t v1, v10;
    uint128_t v2, v11, v12, v16;
    uint32_t v3, v4, v6, v7, v13, v14;
    uint8_t v5, v8;
    struct s_140b4c7f0_32 *v9, *v15;
    uint8_t local_38[16];

    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    v1 = *(uint128_u *)(a3->f0x10_64 + 32);
    if ((uint32_t)sub_14053f070(this, a3) == 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 & 0xfffffff7;
        return a2;
    }
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)local_38 = v1 & 0x8000000000;
    v2 = *(uint128_u *)local_38;
    if (((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 & 0xfffffff7;
        return a2;
    }
    v3 = *(uint32_u *)a2 & 0xfffffffe;
    v4 = v3 | 2;
    *(uint32_u *)a2 = v4;
    v5 = this->f0x178_8;
    if (v5 == 0) {
        v6 = v3 | 0x42;
        *(uint32_u *)a2 = v6;
        v7 = v6;
    } else if (v5 == 1) {
        v6 = v3 | 0x82;
        *(uint32_u *)a2 = v6;
        v7 = v6;
    } else if (v5 == 2) {
        v6 = v3 | 0x102;
        *(uint32_u *)a2 = v6;
        v7 = v6;
    } else if (v5 != 3) {
        v6 = v4;
        v7 = v4;
    } else {
        v6 = v3 | 0x202;
        *(uint32_u *)a2 = v6;
        v7 = v6;
    }
    v8 = this->f0x179_8;
    if (v8 == 0) {
        v7 = v6 | 0x40;
        *(uint32_u *)a2 = v7;
    } else if (v8 == 1) {
        v7 = v6 | 0x80;
        *(uint32_u *)a2 = v7;
    } else if (v8 == 2) {
        v7 = v6 | 0x100;
        *(uint32_u *)a2 = v7;
    } else if (v8 == 3) {
        v7 = v6 | 0x200;
        *(uint32_u *)a2 = v7;
    }
    v9 = (struct s_140b4c7f0_32 *)a3->f0x10_64;
    *(uint64_u *)local_38 = 0;
    v10 = v9->f0x20_64;
    *(uint64_u *)&local_38[8] = v9->f0x28_32 & 8;
    v11 = *(uint128_u *)local_38;
    if (((uint64_t)v11 | (uint64_t)v_shuffle8x16(v11, v11, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        *(uint64_u *)&local_38[8] = 0;
        *(uint64_u *)local_38 = v10 & 0x200000000000;
        v12 = *(uint128_u *)local_38;
        if (((uint64_t)v12 | (uint64_t)v_shuffle8x16(v12, v12, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v13 = ((uint32_t)-(int32_t)(((uint8_t)this->f0x174_32 & 0x14) != 0) & 0x1000) | (v7 & 0xffffefff);
            *(uint32_u *)a2 = v13;
            v14 = (((this->f0x174_32 << 10) ^ v13) & 0x8000) ^ v13;
            *(uint32_u *)a2 = v14;
            *(uint32_u *)a2 = (((this->f0x174_32 << 13) ^ v14) & 0x80000) ^ v14;
        }
    }
    *(uint128_u *)local_38 = *(uint128_u *)(a3->f0x10_64 + 32);
    sub_140542fd0(this, local_38, a2);
    v15 = (struct s_140b4c7f0_32 *)a3->f0x10_64;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = v15->f0x28_32 & 0x1000000;
    v16 = *(uint128_u *)local_38;
    if (((uint64_t)v16 | (uint64_t)v_shuffle8x16(v16, v16, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 0x400;
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 ^ (((this->f0x174_32 << 22) ^ *(uint32_u *)a2) & 0x2000000);
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xfffffff7;
    return a2;
}
