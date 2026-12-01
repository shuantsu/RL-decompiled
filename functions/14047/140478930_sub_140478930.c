/* sub_140478930 @ 0x140478930
 * 211 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047895c sub_140488fb0
 *   0x140478981 sub_1403b9410
 *   0x14047898e sub_140488fb0
 *   0x1404789be sub_14038f5c0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba03b0 g_141ba03b0 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140478930(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140478930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478930_0) == 104, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140478930_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140478930_32 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct class_423 * */
    uint64_t f0x68_64; /* struct s_140478930_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478930_16) == 112, "");

struct s_140478930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140478930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478930_32) == 136, "");

struct class_141ba03b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140478930 sub_140478930 (211 bytes)
// likely: the result (heuristic)
struct s_140478930_16 *sub_140478930(struct s_140478930_0 *a1)
{
    uint64_t v1, v3;
    struct s_140478930_16 *v2;
    struct s_140478930_32 *v4;
    struct class_141ba03b0 *v5;

    if (a1->f0x60_64 == 0) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_1423b8e68;
    v2 = (struct s_140478930_16 *)sub_1403b9410(sub_140488fb0(), a1, 0, 0, 0, v1, 0, 0);
    if (v2 != NULL) {
        v3 = sub_140488fb0();
        if (v3 != 0) {
            v4 = (struct s_140478930_32 *)v2->f0x50_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while ((uint64_t)v4 != v3) {
                    v4 = (struct s_140478930_32 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        break;
                    }
                }
            }
        }
    }
    v2->f0x68_64 = (uint64_t)a1;
    v5 = (struct class_141ba03b0 *)sub_14038f5c0(24) /* likely */;
    if (v5 != NULL) {
        v5->vt = (void *)&g_141ba03b0;
        v5->f0x8_64 = 0;
        v5->f0x10_64 = 0;
    }
    v2->f0x60_64 = (uint64_t)v5;
    return v2;
}
