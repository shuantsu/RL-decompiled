/* sub_14139d100 @ 0x14139d100
 * 110 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139d13d sub_141376750
 *   0x14139d165 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14139d100(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139d100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14139d100_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d100_32) == 32, "");

struct s_14139d100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d100_33) == 40, "");

// 0x14139d100 sub_14139d100 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_14139d100(void *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    struct s_14139d100_32 *v1;
    struct s_14139d100_33 *v2;
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = *(ptr_u *)((a1 == NULL ? 0 : (uint64_t)a1 - 32) + 24);
    v2 = (struct s_14139d100_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v1 = (struct s_14139d100_32 *)v2->f0x20_64;
        if (v1 == NULL) {
            v1 = (struct s_14139d100_32 *)sub_141376750();
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            rdx = shadow_1;
        }
        v1 = (struct s_14139d100_32 *)VCALL(v1, 1)(v1, local_18, rdx, &shadow_2, 0x31000) /* likely */;
    }
    return (uint64_t)v1;
}
