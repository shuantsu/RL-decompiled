/* sub_14155ed80 @ 0x14155ed80
 * 369 bytes, 17 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155edab sub_1413740e0
 *   0x14155edbf sub_141374040
 *   0x14155edcf sub_1413747b0
 *   0x14155edf6 (indirect)
 *   0x14155ee18 (indirect)
 *   0x14155ee3f sub_1413c4fb0
 *   0x14155ee53 sub_1413c5580
 *   0x14155ee78 (indirect)
 *   0x14155ee9d sub_1413c5580
 *   0x14155eeb9 sub_1413c5580
 *   0x14155eed1 sub_1413c4b20
 * tail calls:
 *   sub_1413c4ac0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202a0c8 "*::"
 *   0x14202a0cc "::"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14155ed80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155ed80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14155ed80_33 * */
    uint64_t f0x48_64; /* struct s_14155ed80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ed80_0) == 80, "");

struct s_14155ed80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14155ed80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ed80_32) == 64, "");

struct s_14155ed80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ed80_33) == 36, "");

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14155ed80 sub_14155ed80 (369 bytes)
// likely: that there is no result (heuristic)
void sub_14155ed80(struct s_14155ed80_0 *a1, void *a2)
{
    struct s_14155ed80_32 *v1;
    struct s_14155ed80_33 *v2, *v3, *v5, *v6, *v8, *v19, *v20;
    uint32_t v4, v7, v12, v16, v21, v24;
    void *v9, *v10, *v11, *v13, *v14, *v15, *v17, *v22, *v23, *v25;
    uint64_t v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14155ed80_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        v2 = (struct s_14155ed80_33 *)v1->f0x38_64;
        if (v2->f0x20_32 != 0) {
            v2->f0x18_32 = v2->f0x18_32 + 1;
            v3 = *(ptr_u *)a2;
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 == 1) {
                sub_1413c5580(v3);
            }
            *(ptr_u *)a2 = v2;
            sub_1413c4b20(a2, "::", 2);
            sub_1413c4ac0(a2, (void *)a1 + 64); return;
        }
        v5 = (struct s_14155ed80_33 *)a1->f0x40_64;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v6 = *(ptr_u *)a2;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
        *(ptr_u *)a2 = v5;
        return;
    }
    v8 = (struct s_14155ed80_33 *)a1->f0x40_64;
    v9 = (void *)sub_1413740e0(&shadow_3, v8->f0x0_64, v8->f0x20_32);
    sub_1413747b0(sub_141374040(&shadow_2, "*::"), &shadow_0, v9);
    v10 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v11 = v10 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v10) /* likely */;
    }
    v14 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v15 = v14 + 8;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 == 1) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v14) /* likely */;
    }
    v18 = shadow_0 & 0xfffffffffffffffc;
    v19 = (struct s_14155ed80_33 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)a2 + 8), v18 + 12, *(uint64_u *)v18 & 0x7fffffffffffffff);
    v19->f0x18_32 = v19->f0x18_32 + 1;
    v20 = *(ptr_u *)a2;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    v22 = (void *)(shadow_0 & 0xfffffffffffffffc);
    *(ptr_u *)a2 = v19;
    v23 = v22 + 8;
    v24 = *(uint32_u *)v23;
    *(uint32_u *)v23 = v24 - 1;
    if (v24 != 1) {
        return;
    }
    v25 = *(ptr_u *)&g_14251f348;
    VCALL(v25, 12)(v25, v22) /* likely */;
    return;
}
