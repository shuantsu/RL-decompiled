/* sub_140706d90 @ 0x140706d90
 * 191 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140706de0 sub_1406c50e0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i64@rax sub_140706d90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140706d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[84];
    uint64_t f0x148_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706d90_0) == 336, "");

struct s_140706d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140706d90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706d90_32) == 88, "");

struct s_140706d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140706d90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706d90_33) == 136, "");

// 0x140706d90 sub_140706d90 (191 bytes)
// likely: the result (heuristic)
void *sub_140706d90(struct s_140706d90_0 *a1)
{
    uint64_t v1, v2, v5;
    int32_t v3, v7;
    struct s_140706d90_32 *v4;
    struct s_140706d90_33 *v6;

    if (*(uint32_u *)&g_1423c1728 != 0) {
        return (void *)a1->f0x148_64;
    }
    if ((int32_t)a1->f0xf0_32 < 1) {
        return NULL;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0xe8_64);
        if (v4 != NULL) {
            v5 = sub_1406c50e0();
            if (v5 == 0) goto continue_b9;
            v6 = (struct s_140706d90_33 *)v4->f0x50_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_140706d90_33 *)v6->f0x80_64;
                    if (v6 == NULL) {
                        v4 = NULL;
                        break;
                    }
                }
            }
        }
    continue_b9:
        v2 = v4 == NULL ? v2 : (uint64_t)v4;
        v7 = v3 + 1;
        v1 = v1 + 8;
        v3 = v7;
    } while (v3 < (int32_t)a1->f0xf0_32);
    return (void *)v2;
}
