/* sub_14163faa0 @ 0x14163faa0
 * 109 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163fac1 (indirect)
 *   0x14163fad2 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163faa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163faa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163faa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163faa0_1) == 48, "");

struct s_14163faa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14163faa0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163faa0_0) == 736, "");

struct s_14163faa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_14163faa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163faa0_32) == 144, "");

struct s_14163faa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163faa0_33) == 48, "");

struct s_14163faa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14163faa0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163faa0_34) == 152, "");

struct s_14163faa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163faa0_35) == 376, "");

struct s_14163faa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14163faa0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163faa0_36) == 24, "");

struct s_14163faa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163faa0_37) == 80, "");

// 0x14163faa0 sub_14163faa0 (109 bytes)
// likely: the result (heuristic)
void *sub_14163faa0(struct s_14163faa0_0 *a1, struct s_14163faa0_1 *a2)
{
    struct s_14163faa0_32 *v1;
    void *v2;
    struct s_14163faa0_34 *v3;

    v1 = (struct s_14163faa0_32 *)a2->f0x28_64;
    if (v1->f0x88_64 == 0) {
        VCALL(v1, 11)(v1) /* likely */;
    }
    v2 = *(ptr_u *)(v1->f0x88_64 + 40);
    v3 = (struct s_14163faa0_34 *)VCALL(v2, 7)(v2) /* likely */;
    if (v3 == NULL) {
        return *(ptr_u *)(*(uint64_u *)(a1->f0x2d8_64 + 16) + 72);
    }
    return *(ptr_u *)(v3->f0x90_64 + 368);
}
