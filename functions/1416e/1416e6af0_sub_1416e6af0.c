/* sub_1416e6af0 @ 0x1416e6af0
 * 621 bytes, 45 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e6b34 (indirect)
 *   0x1416e6b48 (indirect)
 *   0x1416e6b67 (indirect)
 *   0x1416e6b74 (indirect)
 *   0x1416e6ba3 (indirect)
 *   0x1416e6bb0 (indirect)
 *   0x1416e6bdd (indirect)
 *   0x1416e6bea (indirect)
 *   0x1416e6c67 sub_1416feb10
 *   0x1416e6c81 sub_1416e9160
 *   0x1416e6cd2 sub_1416fd710
 *   0x1416e6d0c sub_1416fd710
 * structure: 25 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060c90 "Couldn't find host %s in the .netrc file; using defaults\n"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416e6af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e6af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2992];
    uint32_t f0xbb0_32;
    uint8_t _pad_0xbb4[180];
    uint64_t f0xc68_64;
    uint8_t _pad_0xc70[184];
    uint64_t f0xd28_64;
    uint64_t f0xd30_64;
    uint64_t f0xd38_64;
    uint8_t _pad_0xd40[1912];
    uint64_t f0x14b8_64; /* struct s_1416fd710_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6af0_0) == 5312, "");

struct s_1416e6af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[796];
    uint8_t f0x3f4_8;
    uint8_t _pad_0x3f5[9];
    uint8_t f0x3fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6af0_1) == 1023, "");

struct s_1416fd710_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e6af0 sub_1416e6af0 (621 bytes)
// likely: the result (heuristic)
int32_t sub_1416e6af0(struct s_1416e6af0_0 *a1, struct s_1416e6af0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint8_t v1, v2, v14;
    uint64_t v3, v4, v5, v6, v8, v11, v12, v13;
    void *v7, *v9, *v10;
    uint32_t v15, v16, v17;
    uint8_t local_38;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = 0;
    v2 = 0;
    if (a1->f0xbb0_32 == 2) {
        if (a2->f0x3f4_8 != 0) {
            v3 = *(uint64_u *)a3;
            if (v3 != 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
                *(uint64_u *)a3 = 0;
                v1 = 1;
            }
            v4 = *(uint64_u *)a4;
            if (v4 != 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
                *(uint64_u *)a4 = 0;
                v2 = 1;
            }
            a2->f0x3f4_8 = 0;
        }
    }
    if (a1->f0xd28_64 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)a3) /* likely */;
        v5 = ((fn_t)*(uint64_u *)&g_1423a8768)(a1->f0xd28_64) /* likely */;
        *(uint64_u *)a3 = v5;
        if (v5 == 0) {
            return 27;
        }
        a2->f0x3f4_8 = 1;
        v1 = 1;
    }
    if (a1->f0xd30_64 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)a4) /* likely */;
        v6 = ((fn_t)*(uint64_u *)&g_1423a8768)(a1->f0xd30_64) /* likely */;
        *(uint64_u *)a4 = v6;
        if (v6 == 0) {
            return 27;
        }
        a2->f0x3f4_8 = 1;
        v2 = 1;
    }
    if (a1->f0xd38_64 != 0) {
        v7 = (void *)a5;
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v7) /* likely */;
        v8 = ((fn_t)*(uint64_u *)&g_1423a8768)(a1->f0xd38_64) /* likely */;
        *(uint64_u *)v7 = v8;
        if (v8 == 0) {
            return 27;
        }
    }
    a2->f0x3fe_8 = 0;
    if (a1->f0xbb0_32 != 0) {
        v9 = *(ptr_u *)a3;
        if (v9 != NULL && *(uint8_t *)v9 != 0) {
            v10 = *(ptr_u *)a4;
            if (v10 != NULL && *(uint8_t *)v10 != 0) goto L_b26;
        }
        v11 = a1->f0xc68_64;
        v12 = a2->f0xd0_64;
        shadow_0 = 0;
        local_38 = 0;
        v13 = sub_1416feb10(v12, a3, a4, &shadow_0, &local_38, v11);
        if ((int32_t)v13 < 1) {
            if ((v13 >> 31) & 1) {
                return 27;
            }
            v1 = shadow_0 != 0 ? 1 : (uint32_t)v1;
            v14 = local_38;
            a2->f0x3fe_8 = 1;
            a2->f0x3f4_8 = 1;
            v2 = v14 != 0 ? 1 : (uint32_t)v2;
        } else {
            sub_1416e9160(a1, "Couldn't find host %s in the .netrc file; using defaults\n", a2->f0xd0_64) /* likely */;
        }
    }
L_b26:
    if (v1 != 0) {
        v15 = (uint32_t)sub_1416fd710(a1->f0x14b8_64, 2, *(uint64_u *)a3, 0);
        if (v15 != 0) {
            if (v15 == 5) {
                v16 = 1;
                return v16;
            }
            if (v15 == 7) {
                return 27;
            }
            if (v15 == 8) {
                return 67;
            }
            return 3;
        }
    }
    if (v2 == 0) {
        return 0;
    }
    v17 = (uint32_t)sub_1416fd710(a1->f0x14b8_64, 3, *(uint64_u *)a4, 0);
    if (v17 == 0) {
        return 0;
    }
    if (v17 == 5) {
        v16 = 1;
        return v16;
    }
    if (v17 == 7) {
        return 27;
    }
    if (v17 != 8) {
        v16 = 3;
        return v16;
    }
    return 67;
}
