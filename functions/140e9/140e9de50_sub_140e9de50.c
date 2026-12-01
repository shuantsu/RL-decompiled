/* sub_140e9de50 @ 0x140e9de50
 * 438 bytes, 23 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9ded6 (indirect)
 *   0x140e9df35 (indirect)
 *   0x140e9df82 (indirect)
 *   0x140e9dfcf (indirect)
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140e9de50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9de50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e9de50_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9de50_0) == 16, "");

struct s_140e9de50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9de50_32) == 196, "");

// 0x140e9de50 sub_140e9de50 (438 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_140e9de50(struct s_140e9de50_0 *a1, fn_t a2, uint64_t a3)
{
    uint128_t xmm2; // = xmm2 at entry
    struct s_140e9de50_32 *v1, *v7, *v21;
    int32_t v2, v3, v8, v10, v13, v14, v22, v24, v30;
    int64_t v4, v15;
    uint64_t v5, v9, v11, v16, v23, v25;
    uint32_t v6, v12;
    uint128_t v17, v18, v19, v20, v26, v27, v28, v29;

    v1 = (struct s_140e9de50_32 *)a1->f0x0_64;
    v2 = v1->f0xc0_32;
    if (a1->f0xc_32 == 0) {
        if (v2 < 0) {
            v3 = 0;
        } else {
            v3 = 0;
            v4 = v2;
            do {
                if (v3 >= (int32_t)a1->f0x8_32) break;
                v5 = *(uint64_u *)(a1->f0x0_64 + 176) + (v4 << 3);
                v6 = *(uint32_u *)(v5 + 4);
                v1 = (struct s_140e9de50_32 *)a2(((uint64_t)v6 << 32) | *(uint32_u *)v5, xmm2, v6, /*out xmm0*/ &xmm2) /* likely */;
                v3 = v3 + 1;
                v4 = v4 - 1;
            } while (v4 > -1);
        }
        v7 = (struct s_140e9de50_32 *)a1->f0x0_64;
        v8 = v7->f0xb8_32 - 1;
        if (v8 > (int32_t)v7->f0xc0_32) {
            v9 = (int64_t)v8 << 3;
            v10 = v8;
            v1 = (struct s_140e9de50_32 *)(uint64_t)v8;
            do {
                if (v3 >= (int32_t)a1->f0x8_32) break;
                v11 = v7->f0xb0_64 + v9;
                v12 = *(uint32_u *)(v11 + 4);
                v1 = (struct s_140e9de50_32 *)a2(((uint64_t)v12 << 32) | *(uint32_u *)v11, xmm2, v12, /*out xmm0*/ &xmm2) /* likely */;
                v7 = (struct s_140e9de50_32 *)a1->f0x0_64;
                v13 = v10 - 1;
                v3 = v3 + 1;
                v9 = v9 - 8;
                v10 = v13;
            } while (v10 > (int32_t)v7->f0xc0_32);
        }
    } else {
        if (v2 < 0) {
            v14 = 0;
        } else {
            v14 = 0;
            v15 = v2;
            do {
                if (v14 >= (int32_t)a1->f0x8_32) break;
                v16 = *(uint64_u *)(a1->f0x0_64 + 176) + (v15 << 3);
                v17 = (uint128_t)*(uint32_u *)v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v18 = (uint128_t)*(uint32_u *)(v16 + 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if (as_f32((uint32_t)v17) > as_f32((uint32_t)v18)) {
                    v19 = v18;
                    v18 = v17;
                    v17 = v19;
                }
                v20 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
                v1 = (struct s_140e9de50_32 *)a2((uint64_t)v20, xmm2, v18, v20, /*out xmm0*/ &xmm2) /* likely */;
                v14 = v14 + 1;
                v15 = v15 - 1;
            } while (v15 > -1);
        }
        v21 = (struct s_140e9de50_32 *)a1->f0x0_64;
        v22 = v21->f0xb8_32 - 1;
        if (v22 <= (int32_t)v21->f0xc0_32) {
            return (uint64_t)v1;
        }
        v23 = (int64_t)v22 << 3;
        v24 = v22;
        v1 = (struct s_140e9de50_32 *)(uint64_t)v22;
        do {
            if (v14 >= (int32_t)a1->f0x8_32) break;
            v25 = v21->f0xb0_64 + v23;
            v26 = (uint128_t)*(uint32_u *)v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v27 = (uint128_t)*(uint32_u *)(v25 + 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (as_f32((uint32_t)v26) > as_f32((uint32_t)v27)) {
                v28 = v27;
                v27 = v26;
                v26 = v28;
            }
            v29 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
            v1 = (struct s_140e9de50_32 *)a2((uint64_t)v29, xmm2, v27, v29, /*out xmm0*/ &xmm2) /* likely */;
            v21 = (struct s_140e9de50_32 *)a1->f0x0_64;
            v30 = v24 - 1;
            v14 = v14 + 1;
            v23 = v23 - 8;
            v24 = v30;
        } while (v24 > (int32_t)v21->f0xc0_32);
    }
    return (uint64_t)v1;
}
