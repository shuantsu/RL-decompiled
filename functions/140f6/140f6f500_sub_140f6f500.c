/* sub_140f6f500 @ 0x140f6f500
 * 132 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6f511 sub_140f0cb10
 *   0x140f6f51e sub_140f4a310
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f6f500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6f500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f500_0) == 24, "");

struct s_140f6f500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6f500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f500_32) == 88, "");

struct s_140f6f500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6f500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f500_33) == 136, "");

// 0x140f6f500 sub_140f6f500 (132 bytes)
// likely: that there is no result (heuristic)
void sub_140f6f500(struct s_140f6f500_0 *a1)
{
    struct s_140f6f500_32 *v1;
    uint64_t v2;
    struct s_140f6f500_33 *v3;

    v1 = (struct s_140f6f500_32 *)sub_140f0cb10(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140f4a310();
    if (v2 != 0) {
        v3 = (struct s_140f6f500_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140f6f500_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)v1 + 1568);
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)((void *)v1 + 1584);
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)v1 + 1600);
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)v1 + 1616);
    return;
}
