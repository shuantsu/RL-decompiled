/* sub_141640890 @ 0x141640890
 * 386 bytes, 17 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416408ba sub_1416413a0
 *   0x1416408ff sub_141634d00
 *   0x14164091d sub_1416410f0
 *   0x14164094a sub_14163fda0
 *   0x1416409ac (indirect)
 *   0x1416409b6 sub_141650390
 *   0x1416409e2 (indirect)
 *   0x1416409ec sub_141650390
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141640890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141640890_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640890_3) == 16, "");

struct s_141640890_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141634d00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640890_2) == 152, "");

struct s_141634d00_0; /* likely: accessed elsewhere (types.h) */

struct s_1416413a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141634d00_1; /* likely: accessed elsewhere (types.h) */

struct s_141634d00_2; /* likely: accessed elsewhere (types.h) */

// 0x141640890 sub_141640890 (386 bytes)
// likely: the result (heuristic)
void *sub_141640890(void *a1, struct s_141634d00_0 *a2, struct s_141640890_2 *a3, struct s_141640890_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1416413a0_1 *v1;
    struct s_141634d00_1 *v2;
    struct s_141634d00_2 *v3;
    uint64_t v4, v5, v6;
    uint32_t v7, v8, v13, v16;
    void *v9, *v11, *v14, *v15, *v17;
    uint128_t v10, v12;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint128_t local_40;
    uint8_t shadow_2[16]; // in the caller's frame: entry sp + 24

    v1 = (struct s_1416413a0_1 *)a5;
    if (a3 == NULL) {
        a3 = (struct s_141640890_2 *)sub_1416413a0(a2, v1);
    }
    v2 = (struct s_141634d00_1 *)a3->f0x90_64;
    if (v2 == NULL) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    v3 = (struct s_141634d00_2 *)a6;
    local_58 = 0;
    v4 = sub_141634d00(a2, v2, v3, &local_58, 0);
    if (v4 == 0) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    local_50 = 0;
    local_48 = 0;
    v5 = sub_1416410f0(v2);
    v6 = sub_14163fda0(v4, shadow_2, a2, &local_50, v1, v5, a7) /* likely */;
    v7 = local_50;
    if (*(uint8_t *)v6 != 0) {
        v8 = a4->f0x0_32;
        v9 = (void *)a4->f0x8_64;
        v10 = local_40;
        a4->f0x8_64 = local_48;
        v11 = (void *)a4 + 16;
        v12 = *(uint128_u *)v11;
        local_50 = v8;
        local_48 = (uint64_t)v9;
        a4->f0x0_32 = v7;
        *(uint8_t *)a1 = 1;
        local_40 = v12;
        *(uint128_u *)v11 = v10;
        if ((uint8_t)(v8 & 0x1f) < 10) {
            return a1;
        }
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_50);
            return a1;
        }
        v13 = *(uint32_u *)v9;
        *(uint32_u *)v9 = v13 - 1;
        if (v13 != 1) {
            return a1;
        }
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, v9, v8 >> 9) /* likely */;
        return a1;
    }
    if ((uint8_t)(v7 & 0x1f) < 10) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    if (((uint8_t)(v7 >> 9) & 1) == 0) {
        sub_141650390(&local_50);
    } else {
        v15 = (void *)local_48;
        v16 = *(uint32_u *)v15;
        *(uint32_u *)v15 = v16 - 1;
        if (v16 == 1) {
            v17 = *(ptr_u *)&g_14251f348;
            VCALL(v17, 12)(v17, v15) /* likely */;
        }
    }
    *(uint8_t *)a1 = 0;
    return a1;
}
