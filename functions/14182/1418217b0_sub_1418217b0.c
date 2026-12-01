/* sub_1418217b0 @ 0x1418217b0
 * 639 bytes, 32 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe700, unwind sub_1419fe70c
 * calls:
 *   0x1418217f6 sub_1417aa0c0
 *   0x141821808 (indirect)
 *   0x141821817 (indirect)
 *   0x14182183d (indirect)
 *   0x141821852 (indirect)
 *   0x141821878 (indirect)
 *   0x141821888 (indirect)
 *   0x141821894 sub_1417aa0c0
 *   0x1418218a4 (indirect)
 *   0x1418218c6 sub_1417aa510
 *   0x1418218d4 sub_1417aa570
 *   0x1418218de sub_1417aa130
 *   0x1418218f1 sub_1417aa130
 *   0x141821955 sub_1417aa270
 *   0x14182197d sub_1417aa680
 *   0x141821997 sub_1418230b0
 *   0x1418219b8 sub_1418230b0
 *   0x1418219d1 sub_1418230b0
 *   0x1418219e0 sub_1417ab860
 *   0x1418219ef sub_14176d740
 *   0x1418219fc sub_1417aa130
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1418217b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418217b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418217b0_3) == 48, "");

struct s_1418217b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418217b0_0) == 40, "");

struct s_1418217b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418217b0_32) == 48, "");

struct s_1417ab860_0; /* likely: accessed elsewhere (types.h) */

struct s_14176d740_0; /* likely: accessed elsewhere (types.h) */

struct s_14176d740_1; /* likely: accessed elsewhere (types.h) */

// 0x1418217b0 sub_1418217b0 (639 bytes)
// likely: the result (heuristic)
int32_t sub_1418217b0(struct s_1418217b0_0 *a1, uint64_t a2, void *a3, struct s_1418217b0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint128_t xmm1; // = xmm1 at entry
    void *v1, *v2, *v3, *v4, *v6, *v8, *v9;
    uint32_t v5, v7, v11, v14, v15;
    struct s_1418217b0_32 *v10;
    float v12;
    uint128_t v13;
    struct s_1417ab860_0 *v16;
    uint64_t v17;
    struct s_14176d740_0 *v18;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[36];
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a0[48];
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[40];

    local_68 = 0xfffffffffffffffe;
    sub_1417aa0c0(local_d8, 1);
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else if ((uint32_t)VCALL(v1, 1)(v1, 1) /* likely */ != 9) {
        v2 = (void *)a1 + 32;
    } else {
        v3 = (void *)a1->f0x20_64;
        v2 = (void *)VCALL(v3, 118)(v3) /* likely */;
    }
    v4 = (void *)a1->f0x20_64;
    if (v4 != NULL) {
        if ((uint32_t)VCALL(v4, 1)(v4) /* likely */ != 9) {
            v5 = 1;
        } else {
            v6 = (void *)a1->f0x20_64;
            v7 = (uint32_t)VCALL(v6, 120)(v6) /* likely */;
            if (v7 == 0) goto L_1418218fb;
            v5 = v7;
        }
        for (;;) {
            v8 = *(ptr_u *)v2;
            if (((uint8_t)VCALL(v8, 19)(v8) /* likely */ & 7) == 0) {
                v9 = *(ptr_u *)v2;
                v10 = (struct s_1418217b0_32 *)VCALL(v9, 6)(v9) /* likely */;
                sub_1417aa0c0(local_a0, 1);
                if ((uint8_t)VCALL(v10, 1)(v10, local_a0) /* likely */ == 0) {
                    sub_1417aa130();
                    v11 = 1;
                    sub_1417aa130();
                    return v11;
                }
                v12 = v10->f0x2c_f32;
                if (!(v12 > 0.0f)) {
                    v13 = v10->f0x28_32;
                } else {
                    v13 = (uint128_t)as_u32(v12 / as_f32(local_70));
                }
                sub_1417aa510(local_a0, v13);
                sub_1417aa570(local_d8, local_a0);
                sub_1417aa130();
            }
            if (v5 == 1) break;
            v5 = v5 - 1;
            v2 = v2 + 8;
        }
    }
L_1418218fb:
    if (!(as_f32(local_a8) > 0.0f)) {
        v11 = 2;
        sub_1417aa130();
        return v11;
    }
    if (a6 == 0) {
        a4->f0x24_32 = local_b4;
        a4->f0x28_32 = local_b0;
        a4->f0x2c_32 = local_ac;
        sub_1417aa680(local_d8);
    } else {
        v14 = a4->f0x2c_32;
        v15 = a4->f0x28_32;
        local_e8 = a4->f0x24_32 ^ 0x80000000;
        local_e4 = v15 ^ 0x80000000;
        local_e0 = v14 ^ 0x80000000;
        sub_1417aa270(local_d8, &local_e8);
    }
    if (!(as_f32((uint32_t)xmm1) > 0.0f)) {
        xmm1 = (uint128_t)as_u32(*(float_u *)a3 / as_f32(local_a8));
        v16 = (struct s_1417ab860_0 *)sub_1418230b0(local_d8, local_a0);
        v17 = (uint64_t)local_60;
    } else if (0.0f >= *(float_u *)a3) {
        *(float_u *)a3 = as_f32(local_a8) * as_f32((uint32_t)xmm1);
        v16 = (struct s_1417ab860_0 *)sub_1418230b0(local_d8, local_a0);
        v17 = (uint64_t)local_60;
    } else {
        v16 = (struct s_1417ab860_0 *)sub_1418230b0(local_d8, local_60);
        v17 = (uint64_t)local_a0;
    }
    v18 = (struct s_14176d740_0 *)sub_1417ab860(v16, v17, xmm1);
    sub_14176d740(v18, a5, a4);
    v11 = 0;
    sub_1417aa130();
    return v11;
}
