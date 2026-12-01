/* sub_141533300 @ 0x141533300
 * 160 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153332a sub_1413cda30
 *   0x141533354 (indirect)
 *   0x14153337f sub_141533150
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141533300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141533300_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533300_0) == 16, "");

struct s_141533300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141533300_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533300_1) == 232, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141533300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141533300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533300_32) == 40, "");

struct s_141533300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533300_33) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

// 0x141533300 sub_141533300 (160 bytes)
// likely: the result (heuristic)
void *sub_141533300(struct s_141533300_0 *a1, struct s_141533300_1 *a2)
{
    uint64_t v1, v3, v4, v6;
    struct s_1413cda30_0 *v2;
    void *v5;

    if (a1->f0x0_8 != 7) {
        v1 = sub_141533150(a1, a2);
        if (v1 == 0) {
            return NULL;
        }
        return (void *)(v1 + 32);
    }
    if (a2 == NULL) {
        return NULL;
    }
    v2 = (struct s_1413cda30_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = sub_1413cda30(v2, *(uint64_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16));
        if (v3 != 0) {
            v4 = *(uint8_t *)(v3 + 106) >> 7 != 0 ? v3 : 0;
            if (v4 != 0) {
                v5 = (void *)(v4 + ((uint64_t)*(uint8_t *)(v4 + 109) << 2));
                v6 = VCALL(v5, 1)(v5) /* likely */;
                return (void *)(v6 == 0 ? 0 : v6 + 8);
            }
        }
    }
    return NULL;
}
