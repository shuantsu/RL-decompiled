/* sub_140904d50 @ 0x140904d50
 * 242 bytes, 18 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140904d94 sub_14054abe0
 *   0x140904d9c sub_1409053c0
 *   0x140904da9 sub_14054abe0
 *   0x140904dd1 sub_14054abe0
 *   0x140904df0 sub_14054abe0
 *   0x140904e11 sub_14054abe0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 * interface:
 *   signature: void sub_140904d50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32, f0x4b8_8 */

struct s_140904d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[200];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140904d50_32) == 324, "");

// 0x140904d50 sub_140904d50 (242 bytes)
// likely: that there is no result (heuristic)
void sub_140904d50(struct class_141ce1b48 *a1)
{
    uint64_t v1;
    int32_t v2, v5, v6, v9;
    struct s_140904d50_32 *v3;
    void *v4, *v8;
    uint32_t v7;

    if ((int32_t)a1->f0x138_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x130_64);
        v4 = (void *)v3->f0x48_64;
        if (v4 != NULL) {
            sub_14054abe0(v4);
        }
        if ((uint32_t)sub_1409053c0(a1) == 0) {
            sub_14054abe0((void *)v3 + 112);
        }
        if ((int32_t)v3->f0x140_32 >= 1) {
            v5 = 0;
            do {
                sub_14054abe0((int64_t)v5 * 232 + v3->f0x138_64);
                v6 = v5 + 1;
                v5 = v6;
            } while (v5 < (int32_t)v3->f0x140_32);
        }
        if ((a1->f0x4b8_8 & 2) != 0) {
            sub_14054abe0((void *)v3 + 240);
        }
        v7 = *(uint32_u *)&g_1422c2a40;
        if (v7 != 4) {
            if (v7 - 8 > 4) goto continue_b15;
        }
        v8 = (void *)v3->f0x68_64;
        if (v8 != NULL) {
            sub_14054abe0(v8);
        }
    continue_b15:
        v9 = v2 + 1;
        v1 = v1 + 8;
        v2 = v9;
    } while (v2 < (int32_t)a1->f0x138_32);
    return;
}
