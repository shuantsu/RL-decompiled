/* sub_140f3f4d0 @ 0x140f3f4d0
 * 430 bytes, 24 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3f4e9 sub_140f4c950
 *   0x140f3f4f3 sub_1403378d0
 *   0x140f3f502 sub_140f13980
 *   0x140f3f530 (indirect)
 *   0x140f3f546 sub_1406d75b0
 *   0x140f3f57a sub_140f4c950
 *   0x140f3f584 sub_1403378d0
 *   0x140f3f593 sub_140f13980
 *   0x140f3f5ef (indirect)
 *   0x140f3f608 (indirect)
 *   0x140f3f62f (indirect)
 *   0x140f3f64b (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: void sub_140f3f4d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140f3f4d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f4d0_1) == 12, "");

struct s_140f3f4d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f4d0_0) == 84, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f3f4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f4d0_32) == 129, "");

struct s_140f3f4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f4d0_33) == 128, "");

struct s_140f3f4d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f4d0_34) == 217, "");

// 0x140f3f4d0 sub_140f3f4d0 (430 bytes)
// likely: that there is no result (heuristic)
void sub_140f3f4d0(struct s_140f3f4d0_0 *a1, struct s_140f3f4d0_1 *a2)
{
    struct s_140f13980_0 *v1;
    uint32_t v2;
    int32_t v3, v4, v6, v10, v11, v13, v14, v15;
    uint64_t v5, v8, v9, v12;
    struct s_140f13980_0 *v7;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint64_u *)&g_142515660 == 0) {
        v1 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v1;
        sub_140f13980(v1);
    }
    v2 = a1->f0x2c_32;
    shadow_0 = *(uint8_t *)(*(uint64_u *)&g_142515660 + 128);
    if (v2 != 0) {
        VCALL(a1, 1)(a1, &shadow_0, 1) /* likely */;
    }
    v3 = shadow_0;
    v4 = a2->f0x8_32;
    if (v4 < v3) {
        sub_1406d75b0(a2, (uint32_t)(v3 - v4));
    }
    if (shadow_0 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        if (*(uint64_u *)&g_142515660 == 0) {
            v7 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
            *(ptr_u *)&g_142515660 = v7;
            sub_140f13980(v7);
        }
        if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_142515660 + 120) + v5) + 216) & 1) == 0) goto continue_b21;
        v8 = ((int64_t)v6 << 4) + a2->f0x0_64;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v8 + 8, 8) /* likely */;
        } else {
            v9 = v8 + 15;
            v10 = 7;
            do {
                VCALL(a1, 1)(a1, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v8, 8) /* likely */;
        } else {
            v12 = v8 + 7;
            v13 = 7;
            do {
                VCALL(a1, 1)(a1, v12, 1) /* likely */;
                v14 = v13 - 1;
                v12 = v12 - 1;
                v13 = v14;
            } while (v13 > -1);
        }
    continue_b21:
        v15 = v6 + 1;
        v5 = v5 + 8;
        v6 = v15;
    } while (v6 < shadow_0);
    return;
}
