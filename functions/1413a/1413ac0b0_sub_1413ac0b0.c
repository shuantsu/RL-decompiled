/* sub_1413ac0b0 @ 0x1413ac0b0
 * 590 bytes, 16 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ac0fc (indirect)
 *   0x1413ac144 EnterCriticalSection (import)
 *   0x1413ac153 sub_14144ccd0
 *   0x1413ac1b3 (indirect)
 *   0x1413ac1ee sub_140cd92e0
 *   0x1413ac228 sub_1413a87b0
 *   0x1413ac259 (indirect)
 *   0x1413ac26e (indirect)
 *   0x1413ac27c sub_14144cde0
 *   0x1413ac28d sub_1413a8cb0
 *   0x1413ac2d4 LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 *   0x142530528 g_142530528 read 8
 * interface:
 *   signature: i64@rax sub_1413ac0b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ac0b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14144ccd0_0 * */
    uint8_t _pad_0x18[1608];
    uint64_t f0x660_64; /* struct s_1413ac0b0_33 * */
    uint8_t _pad_0x668[176];
    uint64_t f0x718_64;
    uint8_t _pad_0x720[32];
    uint64_t f0x740_64;
    uint64_t f0x748_64; /* struct s_1413ac0b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac0b0_0) == 1872, "");

struct s_1413ac0b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac0b0_32) == 12, "");

struct s_14144ccd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ac0b0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1413ac0b0_33 * */
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac0b0_33) == 64, "");

// 0x1413ac0b0 sub_1413ac0b0 (590 bytes)
// likely: the result (heuristic)
void *sub_1413ac0b0(struct s_1413ac0b0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_1413ac0b0_32 *v3;
    struct s_1413ac0b0_33 *v5;
    void *v6, *v16, *v17;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x740_64;
    if (v1 != 0) {
        v2 = a1->f0x718_64;
        if (v2 + a2 > v1) {
            v3 = (struct s_1413ac0b0_32 *)a1->f0x748_64;
            if (v3 != NULL) {
                *(uint8_t *)a4 = (uint8_t)VCALL(v3, 1)(v3, a1->f0x0_64, v2 - v1 + a2) /* likely */;
                if (*(uint32_u *)(a1->f0x748_64 + 8) == 0) {
                    return NULL;
                }
            }
        }
    }
    *(uint8_t *)a4 = 0;
    v4 = *(uint64_u *)&g_142530528 + 2184;
    EnterCriticalSection(v4) /* likely */;
    v5 = (struct s_1413ac0b0_33 *)sub_14144ccd0(a1->f0x10_64, 64);
    if (v5 == NULL) {
        LeaveCriticalSection(v4) /* likely */;
        return (void *)v5;
    }
    v5->f0x10_64 = 64;
    v5->f0x18_64 = 9;
    v5->f0x20_64 = 0;
    v5->f0x28_64 = a1->f0x0_64;
    v5->f0x30_64 = 0;
    v5->f0x38_64 = 0;
    if (a2 != 0) {
        v6 = (void *)a1->f0x8_64;
        v7 = VCALL(v6, 7)(v6, a2, a3, &local_30, &local_38) /* likely */;
        v5->f0x38_64 = v7;
        if (v7 != 0) {
            v8 = a3 > 4096 ? a3 : 4096;
            shadow_0 = ((v8 - 1 + v7) & -v8) - v7;
            v9 = sub_140cd92e0(local_38);
            v10 = shadow_0;
            v11 = local_30 - v10;
            v5->f0x1c_32 = (uint8_t)v9;
            v5->f0x30_64 = v11;
            v12 = v7 + v10;
            v5->f0x20_64 = v10 | 0x80000000;
            v5->f0x38_64 = v12;
            v13 = sub_1413a87b0(*(uint64_u *)&g_142520510, v12, v11);
            v14 = v5->f0x30_64;
            v15 = v5->f0x38_64;
            if ((uint8_t)v13 != 0) {
                sub_1413a8cb0(*(uint64_u *)&g_142520510, v15, v14, v5);
                goto L_b12;
            }
            v16 = (void *)a1->f0x8_64;
            VCALL(v16, 8)(v16, v15 - shadow_0, v14 + shadow_0, (uint64_t)1 << ((uint8_t)v5->f0x1c_32 & 0x3f)) /* likely */;
            v17 = (void *)a1->f0x8_64;
            VCALL(v17, 8)(v17, v5->f0x38_64, a2, a3) /* likely */;
        }
        sub_14144cde0(a1->f0x10_64, v5, v5->f0x10_64);
        v5 = NULL;
        LeaveCriticalSection(v4) /* likely */;
        return (void *)v5;
    }
L_b12:
    v5->f0x8_64 = a1->f0x660_64;
    v5->f0x0_64 = (uint64_t)a1 + 1624;
    *(ptr_u *)a1->f0x660_64 = v5;
    a1->f0x660_64 = (uint64_t)v5;
    a1->f0x718_64 = a1->f0x718_64 + ((v5->f0x20_32 & 0x7fffffff) + v5->f0x30_64);
    *(uint8_t *)a4 = 1;
    LeaveCriticalSection(v4) /* likely */;
    return (void *)v5;
}
