/* sub_140edf270 @ 0x140edf270
 * 386 bytes, 12 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edf2dd sub_1402d7bd0
 *   0x140edf2fd sub_140324c10
 *   0x140edf337 sub_14042f240
 *   0x140edf34e sub_14042f240
 *   0x140edf361 sub_140edf400
 *   0x140edf377 sub_1403a61b0
 *   0x140edf382 sub_1403b9dd0
 *   0x140edf3a0 sub_140324820
 *   0x140edf3b2 sub_140313030
 *   0x140edf3d2 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_140edf270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ea2d80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140edf270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf270_1) == 16, "");

struct s_140edf270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf270_0) == 12, "");

// 0x140edf270 sub_140edf270 (386 bytes)
// likely: that there is no result (heuristic)
void sub_140edf270(struct s_140edf270_0 *a1, struct s_140edf270_1 *a2, void *a3)
{
    uint64_t v1, v3, v7, v8, v9, v10, v11, v14;
    int32_t v2, v4, v5, v6, v15;
    void *v12, *v13;
    uint64_t local_e8;
    uint8_t local_d8[56];
    uint8_t local_a0[64];
    uint64_t local_60;
    uint32_t local_58;

    local_e8 = (uint64_t)a3;
    if ((int32_t)a1->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x0_64 + v1;
        if (*(uint64_u *)v3 == 0) goto continue_b10;
        v4 = a2->f0x8_32;
        v5 = v4 + 1;
        a2->f0x8_32 = v5;
        v6 = a2->f0xc_32;
        if (v5 > v6) {
            v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 48);
            a2->f0xc_32 = v7;
            v8 = a2->f0x0_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 4, 8) /* likely */;
            }
        }
        v9 = (int64_t)v4 * 48;
        v10 = v9 + a2->f0x0_64;
        *(uint128_u *)v10 = 0;
        *(uint128_u *)(v10 + 16) = 0;
        *(uint128_u *)(v10 + 32) = 0;
        v11 = a2->f0x0_64 + v9;
        *(uint64_u *)v11 = *(uint64_u *)v3;
        v12 = (void *)(v3 + 8);
        v13 = (void *)(v11 + 8);
        sub_14042f240(v13, v12);
        *(uint64_u *)(v11 + 24) = *(uint64_u *)(v3 + 24);
        sub_14042f240(v11 + 32, v3 + 32);
        sub_140edf400(v12, v13, local_e8);
        sub_1403a61b0(local_d8, *(uint64_u *)v3, local_e8, 0);
        *(uint64_u *)v11 = sub_1403b9dd0(local_d8);
        local_58 = 0;
        v14 = local_60;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_60 = 0;
        }
        sub_140313030(local_a0);
    continue_b10:
        v15 = v2 + 1;
        v1 = v1 + 48;
        v2 = v15;
    } while (v2 < (int32_t)a1->f0x8_32);
    return;
}
