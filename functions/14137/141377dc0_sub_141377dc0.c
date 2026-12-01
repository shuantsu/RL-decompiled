/* sub_141377dc0 @ 0x141377dc0
 * 214 bytes, 8 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141377de0 (indirect)
 *   0x141377df6 memset (import)
 *   0x141377e0e (indirect)
 *   0x141377e45 (indirect)
 *   0x141377e6b sub_141377c70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141377dc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141377dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141377dc0_32 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377dc0_0) == 96, "");

struct s_141377dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141377dc0_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141377dc0_33 * */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377dc0_32) == 48, "");

struct s_141377dc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141377dc0_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377dc0_33) == 40, "");

// 0x141377dc0 sub_141377dc0 (214 bytes)
// likely: the result (heuristic)
int8_t sub_141377dc0(struct s_141377dc0_0 *a1)
{
    void *v1, *v3, *v6;
    struct s_141377dc0_32 *v2;
    struct s_141377dc0_33 *v4;
    uint64_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_141377dc0_32 *)VCALL(v1, 9)(v1, 4088, 4096, 0) /* likely */;
    if (v2 == NULL) {
        return 0;
    }
    memset(v2, 0, 4088) /* likely */;
    v3 = (void *)a1->f0x8_64;
    v4 = (struct s_141377dc0_33 *)VCALL(v3, 9)(v3, 616, 16, 0) /* likely */;
    if (v4 != NULL) {
        v4->f0x0_64 = 0;
        v4->f0x8_64 = 0;
        v4->f0x10_64 = (uint64_t)v2;
        v4->f0x18_64 = 0;
        v4->f0x20_64 = 0;
    }
    v2->f0x20_64 = (uint64_t)v4;
    if (v4 != NULL) {
        v2->f0x28_64 = 0;
        v5 = a1->f0x58_64;
        v2->f0x10_32 = 0;
        v2->f0x18_64 = v5;
        sub_141377c70(v2, (void *)a1 + 32);
        v2->f0x0_64 = a1->f0x10_64;
        v2->f0x8_64 = (uint64_t)&a1->f0x10_64;
        *(ptr_u *)(a1->f0x10_64 + 8) = v2;
        a1->f0x10_64 = (uint64_t)v2;
        return 1;
    }
    v6 = *(ptr_u *)&g_14251f348;
    VCALL(v6, 12)(v6, v2) /* likely */;
    return 0;
}
