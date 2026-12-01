/* sub_1400c5b40 @ 0x1400c5b40
 * 468 bytes, 23 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c5d20
 * calls:
 *   0x1400c5b6f strcmp (import)
 *   0x1400c5b7f strcmp (import)
 *   0x1400c5be5 sub_140602330
 *   0x1400c5bfc sub_1400c5b40
 *   0x1400c5c08 strlen (import)
 *   0x1400c5c2e sub_14008e710
 *   0x1400c5c47 (indirect)
 *   0x1400c5c6f memmove (import)
 *   0x1400c5c9e sub_14008e710
 *   0x1400c5cd6 sub_14170a484
 *   0x1400c5cf8 sub_140085710
 *   0x1400c5d0a sub_14170a418
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x1420004ef "ValueNames"
 *   0x142000513 "eInfoTypeUtil::TypeName(void) [t = std::basic_string<char, s..."
 * globals:
 *   0x1420004fa g_1420004fa arg
 *   0x14251df30 g_14251df30 write|arg 8
 *   0x14251df38 g_14251df38 write 4
 *   0x14251df40 g_14251df40 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i8@rax sub_1400c5b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c5b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64; /* struct s_1400c5b40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5b40_0) == 32, "");

struct s_1400c5b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5b40_32) == 100, "");

struct s_1400c5b40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400c5b40_3 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5b40_3) == 32, "");

struct s_140602330_2; /* likely: accessed elsewhere (types.h) */

struct s_1400c5b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5b40_33) == 96, "");

// 0x1400c5b40 sub_1400c5b40 (468 bytes)
// likely: the result (heuristic)
int8_t sub_1400c5b40(struct s_1400c5b40_0 *a1, uint64_t a2, struct s_140602330_2 *a3, struct s_1400c5b40_3 *a4)
{
    struct s_1400c5b40_33 *gs_base; // = gs_base at entry
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9;
    struct s_1400c5b40_3 *v7;
    uint8_t v10;
    uint64_t local_38;

    for (;;) {
        local_38 = 0xfffffffffffffffe;
        if ((uint32_t)strcmp(a2, "ValueNames") /* likely */ == 0) {
            if (*(int32_u *)&g_14251df40 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
                sub_14170a484(&g_14251df40);
                if (*(uint32_u *)&g_14251df40 == -1) {
                    *(ptr_u *)&g_14251df30 = "eInfoTypeUtil::TypeName(void) [t = std::basic_string<char, std::char_traits<char>, std::allocator<char> >]";
                    *(uint32_u *)&g_14251df38 = (uint32_t)sub_140085710();
                    sub_14170a418(&g_14251df40);
                }
            }
            sub_140602330(a2, &g_14251df30, a3);
            v1 = a1->f0x18_64;
            if (v1 != 0) {
                sub_1400c5b40(v1, a2, a3, a4) /* likely */;
            }
            v2 = a1->f0x8_64;
            v3 = strlen(v2) /* likely */;
            v4 = a4->f0x10_64;
            v5 = a4->f0x18_64;
            if (v5 - v4 >= v3) {
                v6 = v3 + v4;
                a4->f0x10_64 = v6;
                if (v5 < 16) {
                    v7 = a4;
                } else {
                    v7 = (struct s_1400c5b40_3 *)a4->f0x0_64;
                }
                memmove((void *)v7 + v4, v2, v3) /* likely */;
                *(uint8_t *)((void *)v7 + v6) = 0;
            } else {
                a4 = (struct s_1400c5b40_3 *)sub_14008e710(a4, v3, __noarg, v2, v3);
            }
            v8 = a4->f0x10_64;
            v9 = a4->f0x18_64;
            if (v9 != v8) {
                a4->f0x10_64 = v8 + 1;
                if (v9 >= 16) {
                    a4 = (struct s_1400c5b40_3 *)a4->f0x0_64;
                }
                *(uint16_u *)((void *)a4 + v8) = 59;
            } else {
                sub_14008e710(a4, 1, __noarg, &g_1420004fa, 1, /*out rax*/ &v8);
            }
        } else {
            if ((uint32_t)strcmp(a2, a1->f0x8_64) /* likely */ != 0) {
                a1 = (struct s_1400c5b40_0 *)a1->f0x18_64;
                if (a1 != NULL) continue;
                v10 = 0;
                break;
            }
            VCALL(a1, 1)(a1, a2, a3, a4, /*out rax*/ &v8) /* likely */;
            a1->f0x11_8 = 1;
        }
        return 1;
    }
    return v10;
}
