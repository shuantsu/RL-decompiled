/* sub_140a53340 @ 0x140a53340
 * 671 bytes, 15 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a533b1 (indirect)
 *   0x140a53480 (indirect)
 *   0x140a53579 sub_1402d7bd0
 *   0x140a53596 sub_140a64600
 *   0x140a535c9 sub_140a5dd70
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142501e60 g_142501e60 read 16
 * interface:
 *   signature: void sub_140a53340(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a53340_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a53340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* struct s_140a53340_32 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53340_0) == 124, "");

struct s_140a53340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
    uint8_t _pad_0x508[8];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53340_32) == 1300, "");

struct s_140a53340_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53340_33) == 188, "");

struct s_140a53340_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53340_34) == 188, "");

// 0x140a53340 sub_140a53340 (671 bytes)
// likely: that there is no result (heuristic)
void sub_140a53340(struct s_140a53340_0 *a1)
{
    int32_t v1, v25, v42;
    struct s_140a53340_32 *v2;
    uint32_t v3, v7, v8, v9, v21, v29, v30, v31, v45;
    uint64_t v4, v26, v43, v44;
    struct s_140a53340_33 *v5;
    uint128_t v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v23, v24, v28, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41;
    void *v19;
    struct s_140a53340_34 *v27;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    for (;;) {
        v1 = a1->f0x78_32;
        v2 = (struct s_140a53340_32 *)a1->f0x70_64;
        if (v1 < 0) {
            v3 = v1;
        } else if (v1 >= (int32_t)v2->f0x510_32) {
            v3 = v1;
        } else {
            v4 = v2->f0x500_64;
            v5 = *(ptr_u *)(((v4 == 0 ? (uint64_t)v2 : 0) | v4) + (int64_t)v1 * 80);
            v6 = VCALL(v5, 5)(v5) /* likely */;
            v7 = v5->f0xb0_32;
            v8 = v5->f0xb4_32;
            v9 = v5->f0xb8_32;
            *(uint32_u *)&local_78[12] = 0;
            v10 = insert128(*(uint128_u *)local_78, v7, 0, 32);
            *(uint32_u *)&local_68[12] = 0;
            v11 = insert128(*(uint128_u *)local_68, (uint32_t)v6, 0, 32);
            v12 = insert128(v_shuffle32x4(v10, v10, 1, 0, 6, 7), v8, 0, 32);
            v13 = insert128(v_shuffle32x4(v11, v11, 1, 0, 6, 7), (uint32_t)v6, 0, 32);
            v14 = insert128(v_shuffle32x4(v12, v12, 2, 1, 4, 7), v9, 0, 32);
            v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v16 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), (uint32_t)v6, 0, 32);
            v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            *(uint128_u *)local_78 = v15;
            v18 = v_fsub32x4(v15, *(uint128_u *)a1);
            *(uint128_u *)local_68 = v17;
            v19 = (void *)a1 + 16;
            v20 = v_fcmp_olt32x4(v_fadd32x4(v17, *(uint128_u *)v19), v18 & *(uint128_u *)&g_142501e60);
            if ((((uint8_t)((int128_t)v20 < 0) << 3) | (((uint8_t)((v20 >> 95) & 1) << 2) | (((uint8_t)((v20 >> 63) & 1) << 1) | ((v20 >> 31) & 1)))) == 0) {
                v3 = v1;
                break;
            }
            v21 = v1;
            v22 = v7;
            v23 = v8;
            v24 = v9;
            for (;;) {
                v25 = v21 + 1;
                if (v25 < 0 || v25 >= (int32_t)v2->f0x510_32) {
                    v3 = v25;
                    break;
                }
                v26 = v2->f0x500_64;
                v27 = *(ptr_u *)(((v26 == 0 ? (uint64_t)v2 : 0) | v26) + ((uint64_t)v21 + 1) * 80);
                v28 = VCALL(v27, 5)(v27, v22, v23, v24) /* likely */;
                v29 = v27->f0xb0_32;
                v30 = v27->f0xb4_32;
                v31 = v27->f0xb8_32;
                *(uint32_u *)&local_58[12] = 0;
                v32 = insert128(*(uint128_u *)local_58, v29, 0, 32);
                *(uint32_u *)&local_48[12] = 0;
                v33 = insert128(*(uint128_u *)local_48, (uint32_t)v28, 0, 32);
                v34 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), v30, 0, 32);
                v35 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), (uint32_t)v28, 0, 32);
                v36 = insert128(v_shuffle32x4(v34, v34, 2, 1, 4, 7), v31, 0, 32);
                v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                v38 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), (uint32_t)v28, 0, 32);
                v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                *(uint128_u *)local_58 = v37;
                v40 = v_fsub32x4(v37, *(uint128_u *)a1);
                *(uint128_u *)local_48 = v39;
                v41 = v_fcmp_olt32x4(v_fadd32x4(v39, *(uint128_u *)v19), v40 & *(uint128_u *)&g_142501e60);
                if ((((uint8_t)((int128_t)v41 < 0) << 3) | (((uint8_t)((v41 >> 95) & 1) << 2) | (((uint8_t)((v41 >> 63) & 1) << 1) | ((v41 >> 31) & 1)))) == 0) {
                    v3 = v25;
                    goto break_b8;
                }
                v21 = v25;
                v22 = v29;
                v23 = v30;
                v24 = v31;
            }
        }
        v42 = a1->f0x68_32;
        if (v42 == 0) {
            *(uint64_u *)local_58 = 0;
            *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)local_58;
            *(uint64_u *)((void *)a1 + 48) = 0;
            *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
            *(uint64_u *)((void *)a1 + 64) = 0;
            *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
            *(uint128_u *)((void *)a1 + 80) = __undef128();
        } else {
            v43 = ((int64_t)v42 << 6) + a1->f0x60_64;
            *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)(v43 - 64);
            *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)(v43 - 48);
            *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)(v43 - 32);
            *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)(v43 - 16);
            a1->f0x68_32 = a1->f0x68_32 - 1;
            v44 = sub_1402d7bd0(a1->f0x68_32, a1->f0x6c_32, 64);
            if ((uint32_t)v44 != a1->f0x6c_32) {
                v45 = a1->f0x68_32;
                a1->f0x6c_32 = v44;
                sub_140a64600((void *)a1 + 96, v45, (uint32_t)v44, 64);
            }
        }
        if (a1->f0x20_64 == 0) break;
        sub_140a5dd70(a1);
        a1->f0x70_64 = a1->f0x20_64;
        a1->f0x78_32 = 0;
    }
break_b8:
    a1->f0x70_64 = (uint64_t)v2;
    a1->f0x78_32 = v3;
    return;
}
