/* sub_140fde580 @ 0x140fde580
 * 442 bytes, 29 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fde5f2 EnterCriticalSection (import)
 *   0x140fde636 sub_140f9a400
 *   0x140fde655 memmove (import)
 *   0x140fde66d sub_140fe2490
 *   0x140fde684 sub_140fddc70
 *   0x140fde693 sub_140fde0c0
 *   0x140fde6b2 LeaveCriticalSection (import)
 *   0x140fde6c8 sub_140f9a400
 *   0x140fde6ec sub_140fdeee0
 *   0x140fde706 sub_140fe2490
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax sub_140fde580(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdde40_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fde580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fde580_32 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_140fde580_33 * */
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* struct s_140fde580_33 * */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde580_0) == 180, "");

struct s_140fde580_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140f9a400_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde580_32) == 24, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe2490_0; /* likely: accessed elsewhere (types.h) */

struct s_140fde580_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde580_33) == 4, "");

// 0x140fde580 sub_140fde580 (442 bytes)
// likely: the result (heuristic)
int32_t sub_140fde580(struct s_140fde580_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v9, v10;
    uint64_t v4, v13;
    void *v5;
    struct s_140fde580_32 *v7;
    struct s_140f9a400_0 *v8;
    struct s_140fde580_33 *v11, *v12;

    v1 = a1->f0x50_32;
    if ((v1 != 0 && v1 != 2) || a1->f0xb0_32 != 0) {
        return 1;
    }
    a1->f0x50_32 = 1;
    v2 = 0;
    for (;;) {
        if (a1->f0x58_64 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = (void *)a1 + 40;
            EnterCriticalSection(v5) /* likely */;
            v6 = a1->f0x50_32;
            a1->f0x98_32 = 0;
            a1->f0xa0_64 = 0;
            if (v6 == 0) {
                v3 = 0;
                v4 = 0;
            } else {
                if (a1->f0x20_32 == 0) {
                    v4 = 0;
                } else {
                    for (;;) {
                        v7 = (struct s_140fde580_32 *)a1->f0x18_64;
                        v4 = v7->f0x8_64;
                        if (v7->f0x0_32 != 0) {
                            sub_140fddc70((void *)a1 + 152, v7);
                            v2 = v7->f0x4_32;
                            sub_140fde0c0((void *)a1 + 24, 0);
                            break;
                        }
                        v8 = (struct s_140f9a400_0 *)v7->f0x10_64;
                        if (v8 != NULL) {
                            sub_140f9a400(v8);
                        }
                        v9 = a1->f0x20_32;
                        if (v9 >= 2) {
                            memmove(v7, (void *)v7 + 24, (uint32_t)(((uint64_t)(v9 * 3) << 3) - 24)) /* likely */;
                        }
                        a1->f0x20_32 = a1->f0x20_32 - 1;
                        sub_140fe2490(*(uint64_u *)&g_142517c18, a1->f0x74_32, 0, v4);
                        if (a1->f0x20_32 == 0) break;
                    }
                }
                v10 = a1->f0x98_32;
                if (v10 != 0) {
                    v3 = v10;
                } else {
                    a1->f0x50_32 = 2;
                    v3 = v10;
                }
            }
            LeaveCriticalSection(v5) /* likely */;
        }
        v11 = (struct s_140fde580_33 *)a1->f0x60_64;
        v12 = (struct s_140fde580_33 *)a1->f0xa8_64;
        if (v11 != NULL) {
            sub_140f9a400(v11);
        }
        if (v12 != NULL) {
            v12->f0x0_32 = v12->f0x0_32 + 1;
        }
        a1->f0x60_64 = (uint64_t)v12;
        if (v3 == 0) break;
        v13 = v3;
        if ((uint32_t)sub_140fdeee0(a1, v13, v2, a2, a3) == 1) break;
        sub_140fe2490(*(uint64_u *)&g_142517c18, a1->f0x74_32, v13, v4);
    }
    return 1;
}
