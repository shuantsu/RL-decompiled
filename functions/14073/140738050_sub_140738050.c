/* sub_140738050 @ 0x140738050
 * 470 bytes, 14 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073812f sub_1407746e0
 *   0x140738165 (indirect)
 *   0x14073819c sub_140412210
 *   0x1407381e7 sub_14094d1d0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140738050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14072ca60_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140738050_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738050_3) == 12, "");

struct s_140738050_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738050_2) == 12, "");

struct s_140738050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[292];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738050_0) == 432, "");

struct s_140738050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1407746e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738050_32) == 224, "");

struct s_1407746e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140412210_1; /* likely: accessed elsewhere (types.h) */

struct s_140738050_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738050_33) == 104, "");

// 0x140738050 sub_140738050 (470 bytes)
// likely: the result (heuristic)
void *sub_140738050(struct s_140738050_0 *a1, uint64_t a2, struct s_140738050_2 *a3, struct s_140738050_3 *a4, uint32_t a5)
{
    uint64_t v1, v4, v9, v13;
    int32_t v2, v11;
    void *v3, *v12;
    struct s_140738050_32 *v5;
    struct s_1407746e0_0 *v6;
    struct s_140412210_1 *v7;
    struct s_140738050_33 *v8;
    uint32_t v10;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (((uint8_t)a5 & 4) != 0) {
        *(uint128_u *)local_98 = 0;
        local_88 = 0;
        local_68 = 0;
        local_58 = 0;
        *(uint64_u *)local_78 = 0;
        *(uint32_u *)&local_78[8] = 0x3f800000;
        *(uint32_u *)&local_78[12] = 0xffffffff;
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint32_u *)&local_38[4] = 0;
        if ((int32_t)a1->f0x80_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = (void *)a1->f0x78_64;
                local_b8 = a4->f0x0_64;
                v4 = a3->f0x0_64;
                v5 = *(ptr_u *)(v3 + v1);
                local_b0 = a4->f0x8_32;
                v6 = (struct s_1407746e0_0 *)v5->f0xd8_64;
                local_a0 = a3->f0x8_32;
                local_a8 = v4;
                if ((uint32_t)sub_1407746e0(v6, local_98, 0, 0, &local_a8, &local_b8) != 0) goto continue_140738138;
                *(uint32_u *)local_38 = v2;
                v7 = (struct s_140412210_1 *)shadow_1;
                *(ptr_u *)&local_48[8] = v5;
                *(uint64_u *)local_98 = 0;
                v8 = (struct s_140738050_33 *)sub_140412210(104, v7, 1, 8);
                if (v8 != NULL) {
                    *(uint128_u *)v8 = *(uint128_u *)local_98;
                    *(uint128_u *)((void *)v8 + 16) = local_88;
                    *(uint128_u *)((void *)v8 + 32) = *(uint128_u *)local_78;
                    *(uint128_u *)((void *)v8 + 48) = local_68;
                    *(uint128_u *)((void *)v8 + 64) = local_58;
                    *(uint128_u *)((void *)v8 + 80) = *(uint128_u *)local_48;
                    v8->f0x60_64 = *(uint64_u *)local_38;
                }
                v9 = sub_14094d1d0(a1, 0);
                v10 = a5 & 0x200;
                v8->f0x8_64 = v9;
                if (v10 == 0) goto L_b6;
                return (void *)v8;
            continue_140738138:
                v11 = v2 + 1;
                v1 = v1 + 8;
                v2 = v11;
            } while (v2 < (int32_t)a1->f0x80_32);
        }
    }
    v7 = (struct s_140412210_1 *)shadow_1;
    v8 = NULL;
L_b6:
    v12 = (void *)a1->f0x1a8_64;
    v13 = VCALL(v12, 5)(v12, v7, a3, a4, a5) /* likely */;
    if (v8 == NULL) {
        return (void *)v13;
    }
    v8->f0x0_64 = v13;
    return (void *)v8;
}
