/* sub_141792cc0 @ 0x141792cc0
 * 668 bytes, 22 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141792d3c sub_14177ad10
 *   0x141792d4d sub_14177ace0
 *   0x141792e69 sub_141792cc0
 *   0x141792ea9 sub_14177bcf0
 *   0x141792ec3 memcpy (import)
 *   0x141792ef3 sub_14177bcf0
 *   0x141792f0d memcpy (import)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141792cc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141792cc0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792cc0_3) == 16, "");

struct s_141792cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792cc0_0) == 52, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141792cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792cc0_32) == 12, "");

struct s_141792cc0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792cc0_33) == 16, "");

// 0x141792cc0 sub_141792cc0 (668 bytes)
// likely: that there is no result (heuristic)
void sub_141792cc0(struct s_141792cc0_0 *a1, uint64_t a2, uint32_t a3, struct s_141792cc0_3 *a4, uint64_t a5)
{
    uint64_t v1, v4, v21, v22, v24, v27;
    struct s_141792cc0_32 *v2;
    uint32_t v3, v12, v14, v20, v23, v25;
    float v5, v6, v7, v8, v9, v10, v15, v16, v17, v18, v19;
    void *v11, *v13;
    struct s_141792cc0_33 *v26;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[12];
    uint8_t local_ac[20];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a3;
    for (;;) {
        v2 = (struct s_141792cc0_32 *)sub_14177ace0(sub_14177ad10((void *)a1 + 12, local_b8, a1), local_ac, 0.5f);
        v3 = v2->f0x8_32;
        *(uint64_u *)local_c8 = v2->f0x0_64;
        v4 = a1->f0xc_64;
        v5 = *(float_u *)local_c8;
        v6 = *(float_u *)&local_c8[4];
        local_c0 = v3;
        v7 = as_f32(local_c0);
        local_d0 = a1->f0x14_32;
        v8 = as_f32(local_d0);
        *(uint64_u *)local_d8 = v4;
        v9 = *(float_u *)local_d8 - v5;
        v10 = *(float_u *)&local_d8[4] - v6;
        if ((uint32_t)v1 != 0) {
            v11 = (void *)shadow_1;
            v12 = 1;
            v13 = v11 + 8;
            v14 = 0;
            do {
                if (((uint32_t)v1 & v12) == 0) goto continue_b7;
                v15 = *(float_u *)(v13 - 4);
                v16 = *(float_u *)(v13 - 8);
                v17 = *(float_u *)v13;
                v18 = as_f32(as_u32(v16) & 0x7fffffff) * v9 + as_f32((uint32_t)((uint128_t)as_u32(v15) & 0x7fffffff)) * v10 + as_f32((uint32_t)((uint128_t)as_u32(v17) & 0x7fffffff)) * (v8 - v7);
                v19 = v16 * v5 + v15 * v6 + v17 * v7 + *(float_u *)(v13 + 4);
                if (!(v18 >= v19)) {
                    return;
                }
                if (!(as_f32(as_u32(v18) ^ 0x80000000) >= v19)) {
                    v14 = v14 | v12;
                }
            continue_b7:
                v20 = v12 << 1;
                v12 = v20;
                v13 = v13 + 16;
            } while (v12 <= (uint32_t)v1);
            if (v14 != 0) {
                v21 = a1->f0x18_64 & 0xfffffffffffffffe;
                if (v21 != 0) goto continue_141792e56;
                v22 = a1->f0x28_64;
                v23 = a1->f0x30_32;
                if (v22 == 0 || v23 == 0) break;
                if (a4->f0x4_32 + v23 > a4->f0x0_32) {
                    sub_14177bcf0(a4, v23);
                }
                memcpy(a4->f0x8_64 + ((uint64_t)a4->f0x4_32 << 2), v22, (uint64_t)v23 << 2) /* likely */;
                a4->f0x4_32 = a4->f0x4_32 + v23;
                break;
            }
        }
        v24 = a1->f0x28_64;
        v25 = a1->f0x30_32;
        if (v24 == 0 || v25 == 0) break;
        v26 = (struct s_141792cc0_33 *)a5;
        if (v26->f0x4_32 + v25 > v26->f0x0_32) {
            sub_14177bcf0(v26, v25);
        }
        memcpy(v26->f0x8_64 + ((uint64_t)v26->f0x4_32 << 2), v24, (uint64_t)v25 << 2) /* likely */;
        v26->f0x4_32 = v26->f0x4_32 + v25;
        break;
    continue_141792e56:
        v1 = v14;
        sub_141792cc0(v21, v11, v1, a4, a5) /* likely */;
        v27 = a1->f0x18_64 & 0xfffffffffffffffe;
        a1 = (struct s_141792cc0_0 *)(v27 == 0 ? 0 : v27 + 56);
    }
    return;
}
