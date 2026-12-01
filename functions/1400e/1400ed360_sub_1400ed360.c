/* sub_1400ed360 @ 0x1400ed360
 * 470 bytes, 19 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ed540
 * calls:
 *   0x1400ed39f strlen (import)
 *   0x1400ed3c5 sub_14008e710
 *   0x1400ed404 memmove (import)
 *   0x1400ed43e sub_14008e710
 *   0x1400ed472 strcmp (import)
 *   0x1400ed4ad sub_140602330
 *   0x1400ed4ce (indirect)
 *   0x1400ed4d8 sub_1400a1ae0
 *   0x1400ed4fc sub_14170a484
 *   0x1400ed51a sub_140085710
 *   0x1400ed52c sub_14170a418
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420004b9 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]"
 * globals:
 *   0x1420004fa g_1420004fa arg
 *   0x14251df18 g_14251df18 write|arg 8
 *   0x14251df20 g_14251df20 write 4
 *   0x14251df28 g_14251df28 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_1400ed360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ed360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400ed360_35 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140602330_2 * */
    uint64_t f0x18_64; /* struct s_1400ed360_33 * */
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ed360_0) == 34, "");

struct s_1400ed360_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ed360_2) == 16, "");

struct s_1400ed360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ed360_32) == 96, "");

struct s_1400ed360_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400ed360_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ed360_33) == 32, "");

struct s_140602330_2; /* likely: accessed elsewhere (types.h) */

struct s_1400ed360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ed360_34) == 100, "");

struct s_1400ed360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ed360_35) == 16, "");

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400ed360 sub_1400ed360 (470 bytes)
// likely: the result (heuristic)
struct s_1400ed360_0 *sub_1400ed360(struct s_1400ed360_0 *a1, uint64_t a2, struct s_1400ed360_2 *a3)
{
    struct s_1400ed360_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v15;
    int32_t v3;
    struct s_1400ed360_33 *v4, *v9;
    void *v10;
    struct s_140602330_2 *v13;
    struct s_1400ed360_35 *v14;
    struct s_1400a1ae0_1 *v16;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a3->f0x0_64;
    v2 = (int32_t)a3->f0x8_32;
    v3 = a3->f0xc_32;
    if (a1->f0x21_8 != 0) {
        v4 = (struct s_1400ed360_33 *)a1->f0x18_64;
        v5 = strlen(a2) /* likely */;
        v6 = v4->f0x10_64;
        v7 = v4->f0x18_64;
        if (v7 - v6 >= v5) {
            local_4c = v3;
            local_58 = v2;
            v8 = v5 + v6;
            v4->f0x10_64 = v8;
            if (v7 < 16) {
                v9 = v4;
            } else {
                v9 = (struct s_1400ed360_33 *)v4->f0x0_64;
            }
            memmove((void *)v9 + v6, a2, v5) /* likely */;
            *(uint8_t *)((void *)v9 + v8) = 0;
            v10 = (void *)v4 + 16;
        } else {
            v4 = (struct s_1400ed360_33 *)sub_14008e710(v4, v5, __noarg, a2, v5);
            v10 = (void *)v4 + 16;
        }
        v11 = v4->f0x10_64;
        v12 = v4->f0x18_64;
        if (v12 != v11) {
            *(uint64_u *)v10 = v11 + 1;
            if (v12 >= 16) {
                v4 = (struct s_1400ed360_33 *)v4->f0x0_64;
            }
            *(uint16_u *)((void *)v4 + v11) = 59;
            if (a1->f0x20_8 == 0) goto L_b13;
            return a1;
        }
        sub_14008e710(v4, 1, __noarg, &g_1420004fa, 1);
    }
    if (a1->f0x20_8 != 0) {
        return a1;
    }
L_b13:
    if ((uint32_t)strcmp(a2, a1->f0x8_64) /* likely */ != 0) {
        return a1;
    }
    v13 = (struct s_140602330_2 *)a1->f0x10_64;
    if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251df28);
        if (*(uint32_u *)&g_14251df28 == -1) {
            *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
            *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251df28);
        }
    }
    sub_140602330(a2, &g_14251df18, v13);
    v14 = (struct s_1400ed360_35 *)a1->f0x0_64;
    v15 = v3 >> 2;
    v16 = (struct s_1400a1ae0_1 *)((fn_t)v1)((void *)v14 + *(int32_u *)(v14->f0x8_64 + (v15 << 2)) + 8 + v2, v15) /* likely */;
    sub_1400a1ae0(a1->f0x18_64, v16);
    a1->f0x20_8 = 1;
    return a1;
}
