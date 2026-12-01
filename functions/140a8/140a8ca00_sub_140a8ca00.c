/* sub_140a8ca00 @ 0x140a8ca00
 * 468 bytes, 22 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8caa9 sub_140a9cbc0
 *   0x140a8cb27 sub_1402d86e0
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a8ca00(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a8a3f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a8ca00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8ca00_0) == 76, "");

struct s_140a8ca00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8ca00_32) == 28, "");

struct s_140a8ca00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8ca00_33) == 252, "");

// 0x140a8ca00 sub_140a8ca00 (468 bytes)
// likely: the result (heuristic)
int32_t sub_140a8ca00(struct s_140a8ca00_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v8, v12, v14, v15;
    uint32_t v2;
    int32_t v3, v5, v6, v7, v9, v10, v11, v13;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    if (a2 < 4) {
        v1 = 1;
    } else {
        v2 = a2 >> 1;
        v1 = (uint32_t)1 << ((uint8_t)(~((int32_t)(0x7c000000 - ((31 - clz32(v2 + 8)) << 26)) >> 31) & (32 - clz32(v2 + 7))) & 0x1f);
    }
    if ((int32_t)a2 < 1) {
        return 0;
    }
    v3 = a1->f0x48_32;
    if (v3 != 0) {
        if (v3 >= (int32_t)v1 && (v3 <= (int32_t)v1 || a3 == 0)) {
            return 0;
        }
    }
    v4 = (uint64_t)a1 + 56;
    a1->f0x48_32 = v1;
    if ((uint32_t)v1 == 0) {
        return 1;
    }
    sub_140a9cbc0(v4, 0, v1, 4);
    v5 = a1->f0x48_32;
    if (v5 >= 1) {
        v6 = v5;
        v7 = 0;
        do {
            v8 = a1->f0x40_64;
            v9 = v7 + 1;
            *(uint32_u *)(((v8 == 0 ? v4 : 0) | v8) + ((((int64_t)v6 - 1) & v7) << 2)) = 0xffffffff;
            v10 = a1->f0x48_32;
            v6 = v10;
            v7 = v9;
        } while (v7 < v6);
    }
    local_38 = (uint64_t)a1;
    local_30 = 0;
    local_2c = 1;
    local_28 = (uint64_t)a1 + 16;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (a1->f0x28_32 == 0) {
        v11 = 0;
    L_b14:
        if (v11 < 0) {
            return 1;
        }
        if (v11 >= *(int32_u *)(local_28 + 24)) {
            return 1;
        }
        v12 = *(uint64_u *)local_38 + (int64_t)v11 * 24;
        v13 = (a1->f0x48_32 - 1) & *(uint32_u *)(*(uint64_u *)v12 + 248);
        *(uint32_u *)(v12 + 20) = v13;
        v14 = a1->f0x40_64;
        *(uint32_u *)(v12 + 16) = *(uint32_u *)(((v14 == 0 ? v4 : 0) | v14) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v13) << 2));
        v15 = a1->f0x40_64;
        *(uint32_u *)(((v15 == 0 ? v4 : 0) | v15) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v13) << 2)) = v11;
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v11 = *(uint32_u *)local_1c;
    goto L_b14;
}
