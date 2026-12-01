/* sub_14117aea0 @ 0x14117aea0
 * 738 bytes, 10 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14117af8d sub_14116e480
 *   0x14117afe6 sub_14116e480
 *   0x14117b094 sub_14116d9c0
 *   0x14117b0e4 sub_14116b0e0
 *   0x14117b171 sub_14116d9c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14117aea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411302e0_3 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14117aea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5];
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117aea0_0) == 6, "");

struct s_14117aea0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117aea0_32) == 5, "");

// 0x14117aea0 sub_14117aea0 (738 bytes)
// likely: the result (heuristic)
uint64_t sub_14117aea0(struct s_14117aea0_0 *a1, uint64_t a2, void *a3, int64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12)
{
    int64_t v1, v18;
    uint64_t v2, v3, v10, v13, v16;
    uint32_t v4, v5, v6, v7;
    void *v8, *v9, *v12, *v14, *v17;
    struct s_14117aea0_32 *v11;
    float v15;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = a12;
    if (v1 == 0 || v1 == a4 || a4 < 33) {
        return sub_14116d9c0(a1, a2, a3, a4, a5, a6, a7, a8, 0x53800000, a9, a10, a11);
    }
    v2 = a9;
    v3 = a7;
    v4 = a10;
    v5 = a5;
    v6 = v5 & 0xffffffef;
    v7 = a6;
    local_68 = 0x4e800000;
    *(uint32_u *)&a12 = 0x4e800000;
    a1->f0x5_8 = 2;
    v8 = (void *)a1 + 6;
    v9 = v8 + sub_14116e480(v8, a2, a3, v1, v6, v7, v3, &local_68, 0x53800000, v2, v4, 0);
    v10 = sub_14116e480(v9, shadow_1, shadow_2 + v1, a4 - v1, v6, v7, v3, &a12, 0x53800000, v2, v4, 0);
    v11 = (struct s_14117aea0_32 *)shadow_0;
    v12 = (void *)shadow_2;
    v13 = (uint64_t)v9 - (uint64_t)v11 + v10;
    v14 = (void *)a11;
    v15 = as_f32((uint32_t)a12) + as_f32(local_68) + 6.0f;
    local_60 = v13;
    v16 = v13 + ((a4 << 18) + 343597121531);
    v11->f0x0_8 = (uint8_t)(v16 >> 32);
    v17 = (void *)a8;
    v11->f0x1_32 = bswap32((uint32_t)v16);
    *(float_u *)v17 = v15;
    v18 = sub_14116d9c0(v11, shadow_1, v12, a4, v5, v7, v3, v17, 0x53800000, v2, v4, v14);
    if (v18 <= 0) {
        if (v14 != NULL) {
            sub_14116b0e0(v12, a4, v14, 256, 0);
        }
        v18 = local_60;
    }
    return v18;
}
