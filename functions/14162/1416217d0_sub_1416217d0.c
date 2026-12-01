/* sub_1416217d0 @ 0x1416217d0
 * 557 bytes, 27 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141621892 sub_14163fc20
 *   0x141621903 sub_14135f680
 *   0x14162192d sub_1416246a0
 *   0x1416219bf sub_14135f700
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1416217d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416217d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[4];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416217d0_0) == 229, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1416217d0 sub_1416217d0 (557 bytes)
// likely: that there is no result (heuristic)
void sub_1416217d0(struct s_1416217d0_0 *a1, void *a2, void *a3, struct s_14135f680_0 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21;
    uint8_t v6, v10;
    uint64_t v7;
    struct s_14135f700_0 *v20;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint64_t local_34;

    v1 = a1->f0xc4_32;
    if (*(uint32_u *)a3 != v1) {
        *(uint32_u *)a3 = v1;
        *(uint32_u *)a2 = 1;
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = a1->f0xa8_32;
    if (v2 < v3) {
        *(uint32_u *)a2 = v2 + 1;
        return;
    }
    v4 = a1->f0xd0_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        if (v4 % a1->f0xdc_32 != 0) {
            v5 = v4 % a1->f0xd8_32 == 0;
        } else {
            v5 = 2;
        }
        v6 = v4 % a1->f0xd4_32 == 0;
    }
    v7 = sub_14163fc20(a1, v5);
    a1->f0xc0_32 = a1->f0xc0_32 + 1;
    v8 = a1->f0xb0_32;
    v9 = v3 + 1;
    a1->f0xa8_32 = v9;
    v10 = a1->f0xe4_8;
    a1->f0xb0_32 = (uint32_t)v7 < v8 ? v8 : (uint32_t)v7;
    if (v10 == 0) {
        v11 = a1->f0xc8_32;
        if (v11 == 0 || (uint32_t)v7 <= a1->f0xac_32) {
            v12 = a1->f0xcc_32;
            if (v12 == 0 || v9 < v12 || (uint32_t)v7 <= v11) goto L_b25;
        }
        if (a4 != NULL) {
            sub_14135f680(a4);
        }
        local_48 = (uint64_t)a4;
        local_34 = 0;
        *(uint64_u *)local_3c = 0;
        local_40 = 0;
        sub_1416246a0(a1, v5, v6, &local_48);
        a1->f0xd0_32 = a1->f0xd0_32 + 1;
        v13 = a1->f0xc8_32;
        v14 = *(uint32_u *)local_3c;
        if (v14 > v13) {
            a1->f0xb0_32 = v7;
            a1->f0xac_32 = v13;
        }
        if ((uint32_t)v7 > v14) {
            v15 = a1->f0xac_32;
            v16 = (uint32_t)v7 - v14;
            a1->f0xac_32 = v16 < v15 ? v15 : v16;
        }
        v17 = a1->f0xb0_32;
        v18 = f64_to_i64_trunc((double)(int64_t)(uint64_t)a1->f0xac_32 * 0.7);
        if (v17 < v18) {
            a1->f0xac_32 = v18;
        }
        v19 = a1->f0xc0_32;
        a1->f0xbc_32 = v17;
        v20 = (struct s_14135f700_0 *)local_48;
        a1->f0xc4_32 = v19;
        a1->f0xa8_32 = 0;
        a1->f0xb8_32 = v14;
        if (v20 != NULL) {
            sub_14135f700(v20);
        }
    }
L_b25:
    v21 = a1->f0xa8_32;
    a1->f0xb4_32 = v7;
    *(uint32_u *)a2 = v21;
    *(uint32_u *)a3 = a1->f0xc4_32;
    return;
}
