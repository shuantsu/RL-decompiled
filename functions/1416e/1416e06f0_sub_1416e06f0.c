/* sub_1416e06f0 @ 0x1416e06f0
 * 116 bytes, 10 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0732 sub_1416d77b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e06f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e06f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint64_t f0x58_64; /* struct s_1416d77b0_0 * */
            uint8_t _pad_0x60[32];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e06f0_0) == 132, "");

// 0x1416e06f0 sub_1416e06f0 (116 bytes)
// likely: the result (heuristic)
int32_t sub_1416e06f0(struct s_1416e06f0_0 *a1, struct s_1416d77b0_0 *a2, uint32_t a3)
{
    struct s_1416d77b0_0 *v1;

    if (a1 == NULL) {
        return (uint64_t)a1 + 43;
    }
    if ((a1->f0x80_8 & 1) != 0) {
        v1 = (struct s_1416d77b0_0 *)a1->f0x58_64;
        if (v1 != a2) {
            sub_1416d77b0(v1);
        }
        a1->f0x80_32 = a1->f0x80_32 & 0xfffffffe;
    }
    a1->f0x58_64 = (uint64_t)a2;
    if (a2 != NULL && a3 != 0) {
        a1->f0x80_32 = a1->f0x80_32 | 1;
    }
    return 0;
}
