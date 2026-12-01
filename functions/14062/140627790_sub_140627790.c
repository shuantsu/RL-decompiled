/* sub_140627790 @ 0x140627790
 * 173 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062781e sub_1406271b0
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140627790(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140627790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[664];
    uint64_t f0x2a0_64; /* pointer */
    uint8_t _pad_0x2a8[56];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[4];
    uint64_t f0x2f0_64; /* struct s_1406271b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627790_0) == 760, "");

struct s_1406271b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406271b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140627790 sub_140627790 (173 bytes)
// likely: the result (heuristic)
uint64_t sub_140627790(struct s_140627790_0 *a1, uint64_t a2)
{
    int32_t v1, v5;
    uint64_t v2;
    uint32_t v3, v7;
    void *v4, *v6;
    struct s_1406271b0_1 *v8;

    v1 = a1->f0x2e8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x2e0_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 728 : 0) | v2) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
    if (v3 == -1) {
        return 0;
    }
    v4 = (void *)a1->f0x2a0_64;
    v5 = v3;
    for (;;) {
        v6 = v4 + (int64_t)v5 * 24;
        if (*(uint64_u *)v6 == a2) break;
        v7 = *(uint32_u *)(v6 + 16);
        if (v7 == -1) {
            return 0;
        }
        v5 = v7;
    }
    if (v6 != NULL) {
        v8 = *(ptr_u *)(v6 + 8);
        if (v8 != NULL) {
            sub_1406271b0(a1->f0x2f0_64, v8);
            return VCALL(a1, 83)(a1, v8, v4, v2) /* likely */;
        }
    }
    return 0;
}
