/* sub_140763160 @ 0x140763160
 * 1168 bytes, 47 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407631ed sub_140763160
 *   0x1407632a9 sub_1402d7bd0
 *   0x1407632c0 sub_140776850
 *   0x140763388 sub_1402d7bd0
 *   0x14076339f sub_140776850
 *   0x140763440 sub_1402d7bd0
 *   0x140763457 sub_140776850
 *   0x140763520 sub_1402d7bd0
 *   0x140763537 sub_140776850
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140763160(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140763160_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140763160_0) == 136, "");

struct s_140763160_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140763160_32) == 20, "");

// 0x140763160 sub_140763160 (1168 bytes)
// likely: the result (heuristic)
uint64_t sub_140763160(struct s_140763160_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5, v11, v12, v14, v15, v19, v26, v32, v39;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v13, v16, v20, v21, v22, v23, v27, v28, v33, v34, v35, v36, v40,
        v41, v42;
    uint128_t v10;
    int32_t v17, v18, v24, v25, v30, v31, v37, v38;
    struct s_140763160_32 *v29;
    uint64_t local_68;

    v1 = a5;
    v2 = (uint64_t)a1 + 16;
    v3 = a4;
    v4 = a3;
    v5 = a2;
    for (;;) {
        for (;;) {
            v6 = a1->f0x78_64;
            v7 = (int32_t)v5;
            local_68 = v7;
            v8 = v7 * 20;
            v9 = ((v6 == 0 ? v2 : 0) | v6) + v8;
            v10 = *(uint128_u *)v9;
            v11 = *(uint32_u *)v9;
            v12 = *(uint32_u *)(v9 + 16);
            if (v11 == -1) break;
            v13 = sub_140763160(a1, v11, v4, v3, v1) /* likely */;
            if ((uint32_t)v13 == -1) goto continue_140763200;
            return v13;
        continue_140763200:
            v5 = v_shuffle8x16(v10, v10, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
        }
        if (v12 != 0) {
            return 0xffffffff;
        }
        v14 = *(uint16_u *)(v9 + 12);
        if (v14 < a3) {
            return 0xffffffff;
        }
        v15 = *(uint16_u *)(v9 + 14);
        if (v15 < a4 || (v1 == 0 && (*(uint16_u *)(v9 + 8) + a3 > a1->f0x0_32 || *(uint16_u *)(v9 + 10) + a4 > a1->f0x4_32))) {
            return 0xffffffff;
        }
        if (v14 == a3 && v15 == a4) {
            return v5;
        }
        if (v14 - a3 <= v15 - a4) {
            v16 = a1->f0x78_64;
            *(uint32_u *)(((v16 == 0 ? v2 : 0) | v16) + v8) = a1->f0x80_32;
            v17 = a1->f0x80_32;
            v18 = a1->f0x84_32;
            v19 = v17 + 1;
            a1->f0x80_32 = v19;
            if ((int32_t)v19 > v18) {
                if (v19 > 5) {
                    v20 = sub_1402d7bd0(v19, (uint32_t)v18, 20);
                } else {
                    v20 = 5;
                }
                a1->f0x84_32 = v20;
                sub_140776850(v2, (uint32_t)v17, (uint32_t)v20, 20);
            }
            v21 = a1->f0x78_64;
            v22 = ((v21 == 0 ? v2 : 0) | v21) + (int64_t)v17 * 20;
            if (v22 != 0) {
                *(uint64_u *)v22 = 0xffffffffffffffff;
                *(uint16_u *)(v22 + 8) = (uint16_t)(v10 >> 64);
                *(uint16_u *)(v22 + 10) = (uint16_t)(v10 >> 80);
                *(uint16_u *)(v22 + 12) = (uint16_t)(v10 >> 96);
                *(uint16_u *)(v22 + 14) = a4;
                *(uint32_u *)(v22 + 16) = 0;
            }
            v23 = a1->f0x78_64;
            *(uint32_u *)(((v23 == 0 ? v2 : 0) | v23) + v8 + 4) = a1->f0x80_32;
            v24 = a1->f0x80_32;
            v25 = a1->f0x84_32;
            v26 = v24 + 1;
            a1->f0x80_32 = v26;
            if ((int32_t)v26 > v25) {
                if (v26 > 5) {
                    v27 = sub_1402d7bd0(v26, (uint32_t)v25, 20);
                } else {
                    v27 = 5;
                }
                a1->f0x84_32 = v27;
                sub_140776850(v2, (uint32_t)v24, (uint32_t)v27, 20);
            }
            v28 = a1->f0x78_64;
            v29 = (struct s_140763160_32 *)(((v28 == 0 ? v2 : 0) | v28) + (int64_t)v24 * 20);
            if (v29 == NULL) goto continue_b43;
            *(uint16_u *)((void *)v29 + 8) = (uint16_t)(v10 >> 64);
            *(uint16_u *)((void *)v29 + 10) = (uint16_t)(v10 >> 80) + v3;
            *(uint16_u *)((void *)v29 + 12) = (uint16_t)(v10 >> 96);
            *(uint16_u *)((void *)v29 + 14) = (uint16_t)(v10 >> 112) - (uint16_t)a4;
        } else {
            *(uint32_u *)v9 = a1->f0x80_32;
            v30 = a1->f0x80_32;
            v31 = a1->f0x84_32;
            v32 = v30 + 1;
            a1->f0x80_32 = v32;
            if ((int32_t)v32 > v31) {
                if (v32 > 5) {
                    v33 = sub_1402d7bd0(v32, (uint32_t)v31, 20);
                } else {
                    v33 = 5;
                }
                a1->f0x84_32 = v33;
                sub_140776850(v2, (uint32_t)v30, (uint32_t)v33, 20);
            }
            v34 = a1->f0x78_64;
            v35 = ((v34 == 0 ? v2 : 0) | v34) + (int64_t)v30 * 20;
            if (v35 != 0) {
                *(uint64_u *)v35 = 0xffffffffffffffff;
                *(uint16_u *)(v35 + 8) = (uint16_t)(v10 >> 64);
                *(uint16_u *)(v35 + 10) = (uint16_t)(v10 >> 80);
                *(uint16_u *)(v35 + 12) = a3;
                *(uint16_u *)(v35 + 14) = (uint16_t)(v10 >> 112);
                *(uint32_u *)(v35 + 16) = 0;
            }
            v36 = a1->f0x78_64;
            *(uint32_u *)(((v36 == 0 ? v2 : 0) | v36) + v8 + 4) = a1->f0x80_32;
            v37 = a1->f0x80_32;
            v38 = a1->f0x84_32;
            v39 = v37 + 1;
            a1->f0x80_32 = v39;
            if ((int32_t)v39 > v38) {
                if (v39 > 5) {
                    v40 = sub_1402d7bd0(v39, (uint32_t)v38, 20);
                } else {
                    v40 = 5;
                }
                a1->f0x84_32 = v40;
                sub_140776850(v2, (uint32_t)v37, (uint32_t)v40, 20);
            }
            v41 = a1->f0x78_64;
            v29 = (struct s_140763160_32 *)(((v41 == 0 ? v2 : 0) | v41) + (int64_t)v37 * 20);
            if (v29 == NULL) goto continue_b43;
            *(uint16_u *)((void *)v29 + 10) = (uint16_t)(v10 >> 80);
            *(uint16_u *)((void *)v29 + 8) = (uint16_t)(v10 >> 64) + v4;
            *(uint16_u *)((void *)v29 + 14) = (uint16_t)(v10 >> 112);
            *(uint16_u *)((void *)v29 + 12) = (uint16_t)(v10 >> 96) - (uint16_t)a3;
        }
        v29->f0x10_32 = 0;
        v29->f0x0_64 = 0xffffffffffffffff;
    continue_b43:
        v42 = a1->f0x78_64;
        v5 = *(uint32_u *)(((v42 == 0 ? v2 : 0) | v42) + v8);
    }
}
