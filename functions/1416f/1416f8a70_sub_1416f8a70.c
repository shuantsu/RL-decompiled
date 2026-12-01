/* sub_1416f8a70 @ 0x1416f8a70
 * 427 bytes, 28 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f8a91 getaddrinfo (import)
 *   0x1416f8ae4 (indirect)
 *   0x1416f8b24 (indirect)
 *   0x1416f8b46 (indirect)
 *   0x1416f8b80 (indirect)
 *   0x1416f8b89 (indirect)
 *   0x1416f8b99 (indirect)
 *   0x1416f8bb5 freeaddrinfo (import)
 *   0x1416f8bc8 (indirect)
 *   0x1416f8bd2 (indirect)
 *   0x1416f8bdf (indirect)
 *   0x1416f8bfe ordinal_112 (import)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416f8a70(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f8a70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_1416f8a70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8a70_32) == 48, "");

struct s_1416f8a70_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_1416f8a70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8a70_33) == 48, "");

// 0x1416f8a70 sub_1416f8a70 (427 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f8a70(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v7, v8, v9, v10;
    struct s_1416f8a70_32 *v2;
    struct s_1416f8a70_33 *v3, *v4, *v5, *v11;
    uint32_t v6;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)a4 = 0;
    v1 = getaddrinfo(a1, a2, a3, &shadow_3) /* likely */;
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_1416f8a70_32 *)shadow_3;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = NULL;
        v4 = NULL;
        for (;;) {
            if (v2->f0x4_32 != 2) goto continue_b13;
            if (v2->f0x20_64 == 0 || v2->f0x10_64 < 16) goto continue_b13;
            v5 = (struct s_1416f8a70_33 *)((fn_t)*(uint64_u *)&g_1423a8750)(48) /* likely */;
            if (v5 == NULL) {
                v6 = 8;
                break;
            }
            v5->f0x0_32 = v2->f0x0_32;
            v5->f0x4_32 = v2->f0x4_32;
            v5->f0x8_32 = v2->f0x8_32;
            v5->f0xc_32 = v2->f0xc_32;
            v5->f0x10_32 = 16;
            v5->f0x20_64 = 0;
            v5->f0x18_64 = 0;
            v5->f0x28_64 = 0;
            v7 = ((fn_t)*(uint64_u *)&g_1423a8750)(16) /* likely */;
            v5->f0x20_64 = v7;
            if (v7 == 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
                v6 = 8;
                break;
            }
            *(uint128_u *)v7 = *(uint128_u *)v2->f0x20_64;
            v8 = v2->f0x18_64;
            if (v8 != 0) {
                v9 = ((fn_t)*(uint64_u *)&g_1423a8768)(v8) /* likely */;
                v5->f0x18_64 = v9;
                if (v9 == 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v5->f0x20_64) /* likely */;
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
                    v6 = 8;
                    break;
                }
            }
            if (v4 != NULL) {
                v4->f0x28_64 = (uint64_t)v5;
            }
            v3 = v3 == NULL ? v5 : v3;
            v4 = v5;
        continue_b13:
            v2 = (struct s_1416f8a70_32 *)v2->f0x28_64;
            if (v2 == NULL) {
                v6 = v1;
                break;
            }
        }
        v10 = shadow_3;
        if (v10 != 0) {
            freeaddrinfo(v10) /* likely */;
        }
        if (v6 != 0) {
            while (v3 != NULL) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x20_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x18_64) /* likely */;
                v11 = (struct s_1416f8a70_33 *)v3->f0x28_64;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
                v3 = v11;
            }
            v3 = NULL;
            *(ptr_u *)a4 = v3;
            return v6;
        }
        if (v3 != NULL) {
            *(ptr_u *)a4 = v3;
            return v6;
        }
    }
    ((fn_t)*(uint64_u *)&g_141a4bde8)(0x2af9) /* likely */;
    v6 = 0x2af9;
    *(ptr_u *)a4 = v3;
    return v6;
}
