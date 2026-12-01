/* sub_140f0cb10 @ 0x140f0cb10
 * 129 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0cb26 sub_14094d1d0
 *   0x140f0cb59 sub_140f4a310
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140f0cb10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0cb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_140f0cb10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0cb10_32) == 1616, "");

struct s_140f0cb10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0cb10_34 * */
    uint8_t _pad_0x58[592];
    uint64_t f0x2a8_64; /* struct s_140f0cb10_33 * */
    uint8_t _pad_0x2b0[352];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0cb10_33) == 1048, "");

struct s_140f0cb10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0cb10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0cb10_34) == 136, "");

// 0x140f0cb10 sub_140f0cb10 (129 bytes)
// likely: the result (heuristic)
void *sub_140f0cb10(void *a1)
{
    struct s_140f0cb10_33 *v1;
    uint64_t v2;
    struct s_140f0cb10_34 *v3;

    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1608);
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x410_64 != (uint64_t)a1) {
        v1 = (struct s_140f0cb10_33 *)v1->f0x2a8_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    v2 = sub_140f4a310();
    if (v2 == 0) {
        return (void *)v1;
    }
    v3 = (struct s_140f0cb10_34 *)v1->f0x50_64;
    while (v3 != NULL) {
        if ((uint64_t)v3 == v2) {
            return (void *)v1;
        }
        v3 = (struct s_140f0cb10_34 *)v3->f0x80_64;
    }
    return NULL;
}
