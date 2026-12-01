/* sub_1405c8f60 @ 0x1405c8f60
 * 130 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c8f93 (indirect)
 *   0x1405c8fa4 (indirect)
 *   0x1405c8fcd sub_1405c7d10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405c8f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c8f60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c8f60_2) == 12, "");

struct s_1405c7d10_1; /* likely: accessed elsewhere (types.h) */

struct s_1405c7d10_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c8f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1405c7d10_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c8f60_32) == 232, "");

struct s_1405c8f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405c8f60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c8f60_33) == 648, "");

// 0x1405c8f60 sub_1405c8f60 (130 bytes)
// likely: that there is no result (heuristic)
void sub_1405c8f60(void *a1, struct s_1405c7d10_0 *a2, struct s_1405c8f60_2 *a3, struct s_1405c7d10_1 *a4)
{
    uint32_t v1;
    struct s_1405c8f60_32 *v2;
    struct s_1405c8f60_33 *v3;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a3->f0x8_32;
    local_18 = a3->f0x0_64;
    local_10 = v1;
    if (a4 != NULL) {
        sub_1405c7d10(a2, a4, &local_18);
        return;
    }
    v2 = (struct s_1405c8f60_32 *)VCALL(a1, 182)(a1) /* likely */;
    if (v2 == NULL) {
        v3 = (struct s_1405c8f60_33 *)VCALL(a1, 180)(a1) /* likely */;
        if (v3 == NULL) {
            sub_1405c7d10(a2, a4, &local_18);
            return;
        }
        v2 = (struct s_1405c8f60_32 *)v3->f0x280_64;
        if (v2 == NULL) {
            sub_1405c7d10(a2, a4, &local_18);
            return;
        }
    }
    a4 = (struct s_1405c7d10_1 *)v2->f0xe0_64;
    sub_1405c7d10(a2, a4, &local_18);
    return;
}
