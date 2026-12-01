/* sub_14190dcc0 @ 0x14190dcc0
 * 281 bytes, 4 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190dd0e sub_14191d290
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14190dcc0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190c9c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14190dcc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint64_t f0x368_64; /* pointer */
    uint64_t f0x370_64; /* pointer */
    uint8_t _pad_0x378[8];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190dcc0_0) == 900, "");

// 0x14190dcc0 sub_14190dcc0 (281 bytes)
// likely: the result (heuristic)
uint64_t sub_14190dcc0(struct s_14190dcc0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x370_64;
    v2 = v1 - 40;
    v3 = v2 - (uint64_t)a1->f0x380_32 * 40;
    v4 = a1->f0x368_64 + (uint64_t)a2 * 40;
    if (v4 > (uint64_t)v3) {
        *(uint32_u *)v4 = *(uint32_u *)v2;
        *(uint32_u *)(v4 + 4) = *(uint32_u *)(v1 - 36);
        *(uint32_u *)(v4 + 8) = *(uint32_u *)(v1 - 32);
        *(uint32_u *)(v4 + 12) = *(uint32_u *)(v1 - 28);
        *(uint32_u *)(v4 + 16) = *(uint32_u *)(v1 - 24);
        *(uint32_u *)(v4 + 20) = *(uint32_u *)(v1 - 20);
        *(uint32_u *)(v4 + 24) = *(uint32_u *)(v1 - 16);
        v5 = *(uint64_u *)(v1 - 8);
        *(uint64_u *)(v4 + 32) = v5;
        a1->f0x380_32 = a1->f0x380_32 - 1;
    } else {
        v6 = (void *)(v4 + 32);
        sub_14191d290(a1, *(uint64_u *)v6);
        *(uint32_u *)v4 = *(uint32_u *)v3;
        v7 = v3 + 4;
        *(uint32_u *)(v4 + 4) = *(uint32_u *)v7;
        v8 = v3 + 8;
        *(uint32_u *)(v4 + 8) = *(uint32_u *)v8;
        v9 = v3 + 12;
        *(uint32_u *)(v4 + 12) = *(uint32_u *)v9;
        v10 = v3 + 16;
        *(uint32_u *)(v4 + 16) = *(uint32_u *)v10;
        v11 = v3 + 20;
        *(uint32_u *)(v4 + 20) = *(uint32_u *)v11;
        v12 = v3 + 24;
        *(uint32_u *)(v4 + 24) = *(uint32_u *)v12;
        v13 = v3 + 32;
        *(uint64_u *)v6 = *(uint64_u *)v13;
        *(uint32_u *)v3 = *(uint32_u *)v2;
        *(uint32_u *)v7 = *(uint32_u *)(v1 - 36);
        *(uint32_u *)v8 = *(uint32_u *)(v1 - 32);
        *(uint32_u *)v9 = *(uint32_u *)(v1 - 28);
        *(uint32_u *)v10 = *(uint32_u *)(v1 - 24);
        *(uint32_u *)v11 = *(uint32_u *)(v1 - 20);
        *(uint32_u *)v12 = *(uint32_u *)(v1 - 16);
        v5 = *(uint64_u *)(v1 - 8);
        *(uint64_u *)v13 = v5;
    }
    a1->f0x370_64 = a1->f0x370_64 - 40;
    return v5;
}
