/* sub_140902250 @ 0x140902250
 * 87 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140902273 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140902250(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140902250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_140902250_32 * */
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140902250_0) == 65, "");

struct s_140902250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[384];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[172];
    uint8_t f0x368_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140902250_32) == 873, "");

struct s_140902250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140902250_33) == 80, "");

// 0x140902250 sub_140902250 (87 bytes)
// likely: the result (heuristic)
int32_t sub_140902250(struct s_140902250_0 *a1)
{
    uint64_t v1, v4;
    void *v2, *v3;
    struct s_140902250_32 *v5;

    v1 = (int32_t)a1->f0x30_32;
    v2 = *(ptr_u *)(a1->f0x38_64 + 304);
    v3 = *(ptr_u *)(*(uint64_u *)(v2 + (v1 << 3)) + 72);
    v4 = VCALL(v3, 12)(v3, v2, v1) /* likely */;
    v5 = (struct s_140902250_32 *)a1->f0x38_64;
    if ((v5->f0x368_8 & 1) != 0) {
        if ((uint32_t)v4 != 0 && v5->f0x2b8_32 == 0) {
            return a1->f0x40_8 * (uint32_t)v4;
        }
    }
    return 0;
}
