/* sub_141532bf0 @ 0x141532bf0
 * 82 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141532c16 sub_1413cda30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141532bf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141532bf0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532bf0_0) == 16, "");

struct s_141532bf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141532bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532bf0_1) == 232, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141532bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141532bf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532bf0_32) == 40, "");

struct s_141532bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532bf0_33) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_141532bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532bf0_34) == 107, "");

// 0x141532bf0 sub_141532bf0 (82 bytes)
// likely: the result (heuristic)
void *sub_141532bf0(struct s_141532bf0_0 *a1, struct s_141532bf0_1 *a2)
{
    struct s_1413cda30_0 *v1;
    struct s_141532bf0_34 *v2;

    if (a1->f0x0_8 != 7) {
        return NULL;
    }
    if (a2 != NULL) {
        v1 = (struct s_1413cda30_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            v2 = (struct s_141532bf0_34 *)sub_1413cda30(v1, *(uint64_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16));
            if (v2 != NULL) {
                return v2->f0x6a_8 >> 7 != 0 ? (void *)v2 : NULL;
            }
        }
    }
    return NULL;
}
