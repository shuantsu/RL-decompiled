/* sub_14104da30 @ 0x14104da30
 * 438 bytes, 22 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104dab0 sub_141038240
 *   0x14104db07 memset (import)
 *   0x14104db3c sub_141037990
 *   0x14104dba2 sub_141038420
 *   0x14104dbba sub_14104d7a0
 *   0x14104dbd9 sub_14104d7a0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104da30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14104da30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14104da30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104da30_1) == 24, "");

struct s_14104da30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104da30_33 * */
    uint64_t f0x8_64; /* struct s_14104d7a0_1 * */
    uint64_t f0x10_64; /* struct s_14104d7a0_1 * */
    uint64_t f0x18_64; /* struct s_14104da30_34 * */
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104da30_0) == 45, "");

struct s_14104da30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104da30_32) == 20, "");

struct s_141037990_3; /* likely: accessed elsewhere (types.h) */

struct s_14104da30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104da30_33) == 32, "");

struct s_14104da30_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104da30_34) == 4, "");

struct s_14104d7a0_1; /* likely: accessed elsewhere (types.h) */

// 0x14104da30 sub_14104da30 (438 bytes)
// likely: that there is no result (heuristic)
void sub_14104da30(struct s_14104da30_0 *a1, struct s_14104da30_1 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v13, v14, v15;
    struct s_14104da30_32 *v5;
    struct s_141037990_3 *v6;
    struct s_14104da30_33 *v8;
    uint16_t v9, v10, v12;
    uint8_t v11;
    struct s_14104da30_34 *v16, *v17;
    struct s_14104d7a0_1 *v18;
    struct s_14104d7a0_1 *v19;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = a2->f0x8_64 - (uint64_t)v2;
        shadow_1 = v3;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(v2 + v3);
            if (v5->f0x0_64 == 0) goto continue_b10;
            v6 = *(ptr_u *)v2;
            v7 = (void *)a1 + 32;
            v8 = (struct s_14104da30_33 *)a1->f0x0_64;
            shadow_0 = (uint64_t)v6;
            sub_141038240(v8, &local_48, v5, v6, v7);
            v9 = v5->f0x10_16;
            v10 = v5->f0x12_16;
            v11 = v5->f0x8_8;
            v12 = v10 >= v9 ? v9 : v10;
            if (v9 != v12) {
                if (v11 != 0) {
                    v13 = 0;
                    v14 = v11;
                    do {
                        memset(v5->f0x0_64 + ((v5->f0x10_16 * v13 + v12) << 2), 0, (uint64_t)(v9 - (uint32_t)v12) << 2) /* likely */;
                        v13 = v13 + 1;
                        v14 = v14 - 1;
                    } while (v14 != 0);
                    v6 = (struct s_141037990_3 *)shadow_0;
                }
                v5->f0x12_16 = v5->f0x10_16;
            }
            v15 = sub_141037990(a1->f0x0_64, &local_48, v5, v6, v7);
            v3 = shadow_1;
            local_48 = v15;
        continue_b10:
            v2 = v2 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
        a3 = shadow_2;
    }
    v16 = (struct s_14104da30_34 *)a1->f0x18_64;
    if (v16 != NULL) {
        v16->f0x0_32 = *(uint32_u *)(a1->f0x0_64 + 28);
        v17 = (struct s_14104da30_34 *)a1->f0x18_64;
        if (v17->f0x0_32 != 0) {
            sub_141038420(a1->f0x0_64, v17);
        }
    }
    v18 = (struct s_14104d7a0_1 *)a1->f0x8_64;
    if (v18 != NULL) {
        sub_14104d7a0(a1->f0x0_64 + 40, v18, a3);
    }
    if (a1->f0x2c_8 != 0) {
        v19 = (struct s_14104d7a0_1 *)a1->f0x10_64;
        if (v19 != NULL) {
            sub_14104d7a0(a1->f0x0_64 + 80, v19, a3);
        }
    }
    return;
}
