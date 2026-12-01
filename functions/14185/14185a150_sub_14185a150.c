/* sub_14185a150 @ 0x14185a150
 * 160 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185a167 (indirect)
 *   0x14185a18d sub_14181c300
 *   0x14185a1b6 (indirect)
 *   0x14185a1c6 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14185a150(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185a150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185a150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a150_0) == 16, "");

struct s_14185a150_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14181c300_0 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a150_2) == 64, "");

struct s_14185a150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[416];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a150_32) == 425, "");

struct s_14181c300_0; /* likely: accessed elsewhere (types.h) */

// 0x14185a150 sub_14185a150 (160 bytes)
// likely: the result (heuristic)
int32_t sub_14185a150(struct s_14185a150_0 *a1, uint64_t a2, struct s_14185a150_2 *a3)
{
    struct s_14185a150_32 *v1;
    uint64_t v2, v3;
    uint8_t local_48[64];

    v1 = (struct s_14185a150_32 *)a1->f0x8_64;
    v2 = VCALL(v1, 8)(v1) /* likely */;
    if (v2 == a3->f0x30_64) {
        return 0;
    }
    if ((v1->f0x1a8_8 & 0x40) != 0) {
        return 0;
    }
    v3 = a3->f0x20_64;
    if (v3 != 0) {
        if ((uint32_t)sub_14181c300(a3->f0x28_64, v3, (void *)v1 + 392) /* likely */ == 0) {
            return 0;
        }
    }
    if ((uint8_t)VCALL(v1, 37)(v1, a3, a3->f0x18_32, 0, local_48, 1) /* likely */ != 0) {
        a3->f0x38_64 = VCALL(v1, 8)(v1) /* likely */;
        return 1;
    }
    return 0;
}
