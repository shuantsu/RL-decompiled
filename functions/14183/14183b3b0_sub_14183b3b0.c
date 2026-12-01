/* sub_14183b3b0 @ 0x14183b3b0
 * 167 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183b3c5 (indirect)
 *   0x14183b3e4 (indirect)
 *   0x14183b3f7 (indirect)
 *   0x14183b410 (indirect)
 *   0x14183b423 (indirect)
 *   0x14183b43c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i64@rax sub_14183b3b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14183b3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b3b0_0) == 32, "");

struct s_14183b3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b3b0_32) == 40, "");

struct s_14183b3b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b3b0_33) == 40, "");

struct s_14183b3b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b3b0_34) == 40, "");

// 0x14183b3b0 sub_14183b3b0 (167 bytes)
// likely: the result (heuristic)
uint64_t sub_14183b3b0(struct s_14183b3b0_0 *a1)
{
    void *v1, *v3, *v5, *v7;
    struct s_14183b3b0_32 *v2;
    struct s_14183b3b0_33 *v4;
    struct s_14183b3b0_34 *v6;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t)VCALL(v1, 19)(v1) /* likely */ & 7) != 0) {
            v2 = *(ptr_u *)&g_1425578c8;
            if (v2 == NULL) {
                __trap("bp");
            }
            v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
            VCALL(v3, 6)(v3, (void *)a1 + 1, 128) /* likely */;
        }
    }
    v4 = *(ptr_u *)&g_1425578c8;
    if (v4 == NULL) {
        __trap("bp");
    }
    v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
    VCALL(v5, 6)(v5, (void *)a1 + 2, 2) /* likely */;
    v6 = *(ptr_u *)&g_1425578c8;
    if (v6 != NULL) {
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        return VCALL(v7, 6)(v7, a1, 1) /* likely */;
    }
    __trap("bp");
}
