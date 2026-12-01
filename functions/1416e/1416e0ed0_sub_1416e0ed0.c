/* sub_1416e0ed0 @ 0x1416e0ed0
 * 147 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0f13 sub_1416e0bd0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e0ed0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e0ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416e0ed0_32 * */
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0ed0_0) == 104, "");

struct s_1416e0ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416e0ed0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0ed0_32) == 24, "");

// 0x1416e0ed0 sub_1416e0ed0 (147 bytes)
// likely: the result (heuristic)
int32_t sub_1416e0ed0(struct s_1416e0ed0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1416e0ed0_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;

    if (a3 != 0 || a2 != 0) {
        return 2;
    }
    if (a1->f0x50_32 == 0) {
        return 0;
    }
    v1 = (struct s_1416e0ed0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = sub_1416e0bd0(v1);
            v1 = (struct s_1416e0ed0_32 *)v1->f0x10_64;
            v5 = (uint32_t)v4 != 0 ? (uint32_t)v4 : v3;
            v3 = v5;
        } while (v1 != NULL);
        if (v5 != 0) {
            return v5;
        }
        v2 = v5;
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    return v2;
}
