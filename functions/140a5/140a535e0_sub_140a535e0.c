/* sub_140a535e0 @ 0x140a535e0
 * 508 bytes, 15 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a53774 sub_1402d7bd0
 *   0x140a53791 sub_140a64600
 *   0x140a537c6 sub_140a5e060
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142501e60 g_142501e60 read 16
 * interface:
 *   signature: void sub_140a535e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a535e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a535e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* struct s_140a535e0_32 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a535e0_0) == 124, "");

struct s_140a535e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64;
    uint32_t f0x608_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a535e0_32) == 1548, "");

// 0x140a535e0 sub_140a535e0 (508 bytes)
// likely: that there is no result (heuristic)
void sub_140a535e0(struct s_140a535e0_0 *a1)
{
    int32_t v1, v4, v13, v16;
    struct s_140a535e0_32 *v2;
    uint32_t v3, v12, v19;
    uint64_t v5, v9, v10, v14, v17, v18;
    uint128_t v6, v7, v8, v11, v15;
    uint8_t local_78[16];

    for (;;) {
        v1 = a1->f0x78_32;
        v2 = (struct s_140a535e0_32 *)a1->f0x70_64;
        if (v1 < 0) {
            v3 = v1;
        } else {
            v4 = v2->f0x608_32;
            if (v1 >= v4) {
                v3 = v1;
            } else {
                v5 = v2->f0x600_64;
                v6 = *(uint128_u *)a1;
                v7 = *(uint128_u *)((void *)a1 + 16);
                v8 = *(uint128_u *)&g_142501e60;
                v9 = (v5 == 0 ? (uint64_t)v2 : 0) | v5;
                v10 = (int64_t)v1 * 96 + v9;
                v11 = v_fcmp_olt32x4(v_fadd32x4(((uint128_t)(uint64_t)*(uint32_u *)(v10 + 52) << 64) | *(uint64_u *)(v10 + 44), v7), v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v10 + 40) << 64) | *(uint64_u *)(v10 + 32), v6) & v8);
                if ((((uint8_t)((int128_t)v11 < 0) << 3) | (((uint8_t)((v11 >> 95) & 1) << 2) | (((uint8_t)((v11 >> 63) & 1) << 1) | ((v11 >> 31) & 1)))) == 0) {
                    v3 = v1;
                    break;
                }
                v12 = v1;
                for (;;) {
                    v13 = v12 + 1;
                    if (v13 < 0 || v13 >= v4) {
                        v3 = v13;
                        break;
                    }
                    v14 = (uint64_t)v12 * 96 + v9;
                    v15 = v_fcmp_olt32x4(v_fadd32x4(((uint128_t)(uint64_t)*(uint32_u *)(v14 + 148) << 64) | *(uint64_u *)(v14 + 140), v7), v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v14 + 136) << 64) | *(uint64_u *)(v14 + 128), v6) & v8);
                    if ((((uint8_t)((int128_t)v15 < 0) << 3) | (((uint8_t)((v15 >> 95) & 1) << 2) | (((uint8_t)((v15 >> 63) & 1) << 1) | ((v15 >> 31) & 1)))) == 0) {
                        v3 = v13;
                        goto break_b8;
                    }
                    v12 = v13;
                }
            }
        }
        v16 = a1->f0x68_32;
        if (v16 == 0) {
            *(uint64_u *)local_78 = 0;
            *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)local_78;
            *(uint64_u *)((void *)a1 + 48) = 0;
            *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
            *(uint64_u *)((void *)a1 + 64) = 0;
            *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
            *(uint128_u *)((void *)a1 + 80) = __undef128();
        } else {
            v17 = ((int64_t)v16 << 6) + a1->f0x60_64;
            *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)(v17 - 64);
            *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)(v17 - 48);
            *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)(v17 - 32);
            *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)(v17 - 16);
            a1->f0x68_32 = a1->f0x68_32 - 1;
            v18 = sub_1402d7bd0(a1->f0x68_32, a1->f0x6c_32, 64);
            if ((uint32_t)v18 != a1->f0x6c_32) {
                v19 = a1->f0x68_32;
                a1->f0x6c_32 = v18;
                sub_140a64600((void *)a1 + 96, v19, (uint32_t)v18, 64);
            }
        }
        if (a1->f0x20_64 == 0) break;
        sub_140a5e060(a1);
        a1->f0x70_64 = a1->f0x20_64;
        a1->f0x78_32 = 0;
    }
break_b8:
    a1->f0x70_64 = (uint64_t)v2;
    a1->f0x78_32 = v3;
    return;
}
