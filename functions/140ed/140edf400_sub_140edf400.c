/* sub_140edf400 @ 0x140edf400
 * 300 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edf46b sub_1403a61b0
 *   0x140edf476 sub_1403b9dd0
 *   0x140edf495 sub_1402d7bd0
 *   0x140edf4b6 sub_140324c10
 *   0x140edf4da sub_140324820
 *   0x140edf4ec sub_140313030
 *   0x140edf50c __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_140edf400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e5da0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140edf400_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf400_1) == 16, "");

struct s_140edf400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf400_0) == 12, "");

// 0x140edf400 sub_140edf400 (300 bytes)
// likely: that there is no result (heuristic)
void sub_140edf400(struct s_140edf400_0 *a1, struct s_140edf400_1 *a2, void *a3)
{
    uint64_t v1, v3, v4, v8, v9, v10;
    int32_t v2, v5, v6, v7, v11;
    uint8_t local_d8[56];
    uint8_t local_a0[64];
    uint64_t local_60;
    uint32_t local_58;

    if ((int32_t)a1->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1 + a1->f0x0_64);
        if (v3 == 0) goto continue_b10;
        sub_1403a61b0(local_d8, v3, a3, 0);
        v4 = sub_1403b9dd0(local_d8);
        v5 = a2->f0x8_32;
        v6 = v5 + 1;
        a2->f0x8_32 = v6;
        v7 = a2->f0xc_32;
        if (v6 > v7) {
            v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
            a2->f0xc_32 = v8;
            v9 = a2->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v5 << 3)) = v4;
        local_58 = 0;
        v10 = local_60;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_60 = 0;
        }
        sub_140313030(local_a0);
    continue_b10:
        v11 = v2 + 1;
        v1 = v1 + 8;
        v2 = v11;
    } while (v2 < (int32_t)a1->f0x8_32);
    return;
}
