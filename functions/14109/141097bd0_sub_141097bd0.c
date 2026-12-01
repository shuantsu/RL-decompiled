/* sub_141097bd0 @ 0x141097bd0
 * 688 bytes, 47 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141097c62 sub_1410967c0
 *   0x141097cc9 sub_1410967c0
 *   0x141097d27 sub_1410967c0
 * structure: 20 ifs, 1 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141097bd0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141097bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097bd0_0) == 292, "");

struct s_141097bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097bd0_32) == 20, "");

struct s_141097bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097bd0_33) == 8, "");

struct s_141097bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097bd0_34) == 12, "");

// 0x141097bd0 sub_141097bd0 (688 bytes)
// likely: the result (heuristic)
int32_t sub_141097bd0(struct s_141097bd0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    void *v2, *v4, *v9, *v18, *v28, *v34, *v35, *v37, *v40, *v42;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v23, v24, v25, v26, v29, v30,
        v32, v33, v36, v38, v41, v43;
    uint64_t v5, v22, v31, v39;
    struct s_141097bd0_32 *v8;
    struct s_141097bd0_34 *v17;
    struct s_141097bd0_33 *v27;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a1->f0x120_32;
    v4 = (void *)a1->f0x118_64;
    v5 = ((uint64_t)v3 << 4) + (uint64_t)v4;
    v6 = *(uint32_u *)(v4 + 4);
    v7 = *(uint32_u *)(v5 - 12) - v6;
    if (a2 > v7 || a3 > 7) {
        return 2;
    }
    switch ((int64_t)(int32_t)a3) {
    case 0:
        *(uint32_u *)a4 = 0;
        *(uint32_u *)v2 = a2;
        return 1;
    case 1:
        v8 = (struct s_141097bd0_32 *)sub_1410967c0(a1);
        v9 = (void *)a1->f0x118_64;
        v10 = v8->f0xc_32;
        v11 = v1 == 0 ? a2 : a2 + 1;
        v12 = v8->f0x10_32;
        v13 = *(uint32_u *)(v9 + ((uint64_t)a1->f0x120_32 << 4) - 12) - *(uint32_u *)(v9 + 4);
        *(uint32_u *)v2 = v12;
        if (v10 == 0) {
            v14 = v11 + 1;
        } else {
            if (v12 >= v11) {
                v14 = v12;
                *(uint32_u *)a4 = 0;
                return (uint32_t)(v14 > v13) + 1;
            }
            v15 = v12;
            do {
                v16 = v15 + v10;
                v15 = v16;
            } while (v15 < v11);
            v14 = v16;
        }
        *(uint32_u *)v2 = v14;
        *(uint32_u *)a4 = 0;
        return (uint32_t)(v14 > v13) + 1;
    case 2:
        v17 = (struct s_141097bd0_34 *)sub_1410967c0(a1);
        v18 = (void *)a1->f0x118_64;
        v19 = v17->f0x8_32;
        v20 = v1 == 0 ? a2 : a2 + 1;
        v21 = *(uint32_u *)(v18 + ((uint64_t)a1->f0x120_32 << 4) - 12) - *(uint32_u *)(v18 + 4);
        *(uint32_u *)v2 = 0;
        if (v19 == 0) {
            v22 = v20;
            v23 = 0;
            v24 = v22 + 1;
            *(uint32_u *)v2 = v24;
        } else if (v20 == 0) {
            v24 = 0;
            v23 = 0;
        } else {
            v25 = 0;
            do {
                v26 = v25 + v19;
                v25 = v26;
            } while (v25 < v20);
            v24 = v26;
            v23 = 0;
            *(uint32_u *)v2 = v24;
        }
        break;
    case 3:
        v27 = (struct s_141097bd0_33 *)sub_1410967c0(a1);
        v28 = (void *)a1->f0x118_64;
        v29 = v27->f0x4_32;
        v30 = v1 == 0 ? a2 : a2 + 1;
        v21 = *(uint32_u *)(v28 + ((uint64_t)a1->f0x120_32 << 4) - 12) - *(uint32_u *)(v28 + 4);
        *(uint32_u *)v2 = 0;
        if (v29 == 0) {
            v31 = v30;
            v23 = 0;
            v24 = v31 + 1;
            *(uint32_u *)v2 = v24;
        } else if (v30 == 0) {
            v24 = 0;
            v23 = 0;
        } else {
            v32 = 0;
            do {
                v33 = v32 + v29;
                v32 = v33;
            } while (v32 < v30);
            v24 = v33;
            v23 = 0;
            *(uint32_u *)v2 = v24;
        }
        break;
    case 4:
        if (v1 == 0) {
            v34 = v4;
        } else {
            v34 = v4 + 16;
        }
        while ((uint64_t)v34 != v5) {
            v35 = v34 + 4;
            if (*(uint32_u *)v35 < v6 + a2) goto continue_141097d90;
            v36 = *(uint32_u *)a4;
            if (v36 == 0 || *(uint32_u *)v34 == v36) {
                *(uint32_u *)a4 = *(uint32_u *)v34;
                *(uint32_u *)v2 = *(uint32_u *)v35 - *(uint32_u *)(a1->f0x118_64 + 4);
                return 1;
            }
        continue_141097d90:
            v34 = v34 + 16;
        }
        *(uint32_u *)a4 = *(uint32_u *)(v4 + ((uint64_t)a1->f0x120_32 << 4) - 16);
        v37 = (void *)a1->f0x118_64;
        *(uint32_u *)v2 = *(uint32_u *)(v37 + ((uint64_t)a1->f0x120_32 << 4) - 12) - *(uint32_u *)(v37 + 4);
        return 1;
    case 5:
        if (v3 == 2) {
            return 2;
        }
        v38 = 1;
        do {
            v39 = (uint64_t)v38 << 4;
            v40 = v4 + v39;
            if (*(uint32_u *)(v40 + 4) <= v6 + a2) goto continue_141097e08;
            v41 = *(uint32_u *)a4;
            if (v41 == 0 || *(uint32_u *)v40 == v41) {
                *(uint32_u *)a4 = *(uint32_u *)v40;
                v42 = (void *)a1->f0x118_64;
                *(uint32_u *)v2 = *(uint32_u *)(v42 + v39 + 4) - *(uint32_u *)(v42 + 4);
                return 1;
            }
        continue_141097e08:
            v43 = v38 + 1;
            v38 = v43;
        } while (v38 <= v3 - 2);
        return 2;
    case 6:
        if (a2 != 0 || v1 != (uint8_t)a2) {
            return 2;
        }
        *(uint32_u *)a4 = *(uint32_u *)v4;
        *(uint32_u *)v2 = 0;
        return 1;
    case 7:
        *(uint32_u *)v2 = v7;
        *(uint32_u *)a4 = *(uint32_u *)(a1->f0x118_64 + ((uint64_t)a1->f0x120_32 << 4) - 16);
        return 1;
    default:
        __unreachable();
    }
    *(uint32_u *)a4 = v23;
    return (uint32_t)(((uint64_t)v23 & 0xffffffffffffff00) | (uint8_t)(v24 > v21)) + 1;
}
