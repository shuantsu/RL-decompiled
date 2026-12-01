/* sub_140fabf00 @ 0x140fabf00
 * 314 bytes, 26 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fabf99 EnterCriticalSection (import)
 *   0x140fabfb0 LeaveCriticalSection (import)
 *   0x140fabfee LeaveCriticalSection (import)
 *   0x140fac025 SetEvent (import)
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_140fabf00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fabf00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fabf00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_140fabf00_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabf00_0) == 32, "");

struct s_140fabf00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[44];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64; /* pointer */
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabf00_32) == 516, "");

struct s_140fabf00_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fabf00_16 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabf00_16) == 24, "");

// 0x140fabf00 sub_140fabf00 (314 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140fabf00(struct s_140fabf00_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v6, v7, v11, v12;
    struct s_140fabf00_32 *v3;
    int32_t v4, v9, v14;
    struct s_140fabf00_16 *v8;
    uint64_t v10;
    bool v13;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v4 = v3->f0x1b8_32;
            if (v4 < 0) {
                v5 = (void *)v3 + 448;
                EnterCriticalSection(v5) /* likely */;
                if ((int32_t)v3->f0x1b8_32 < 0) break;
                LeaveCriticalSection(v5) /* likely */;
            } else {
                v6 = v3->f0x1b8_32;
                v3->f0x1b8_32 = (uint32_t)v4 == v6 ? (uint32_t)(v4 + 1) : v6;
                if ((uint32_t)v4 == v6) break;
            }
        }
        v7 = v3->f0x200_32;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v8 = *(ptr_u *)(v3->f0x1f8_64 + ((uint64_t)(v2 % v7) << 3));
            if (v8 != NULL) {
                while (v8->f0x10_32 != v2) {
                    v8 = (struct s_140fabf00_16 *)v8->f0x8_64;
                    if (v8 == NULL) break;
                }
            }
            if (v8 != NULL) {
                v8->f0x14_32 = v8->f0x14_32 + 1;
            }
        }
        v9 = v3->f0x1b8_32;
        if (v9 >= 0) {
            v10 = (uint32_t)v9;
            do {
                v11 = v10 - 1;
                v12 = v3->f0x1b8_32;
                v13 = (uint32_t)v10 == v12;
                v3->f0x1b8_32 = v13 ? v11 : v12;
                if (!v13) goto continue_140fabfdd;
                if (v11 != 0 || (int32_t)v3->f0x1e8_32 < 1) {
                    a1->f0x18_64 = (uint64_t)v8;
                    return (void *)v8;
                }
                SetEvent(v3->f0x1f0_64) /* likely */;
                a1->f0x18_64 = (uint64_t)v8;
                return (void *)v8;
            continue_140fabfdd:
                v14 = v3->f0x1b8_32;
                v10 = (uint32_t)v14;
            } while (v14 > -1);
        }
        LeaveCriticalSection((void *)v3 + 448) /* likely */;
        a1->f0x18_64 = (uint64_t)v8;
        return (void *)v8;
    }
    return NULL;
}
