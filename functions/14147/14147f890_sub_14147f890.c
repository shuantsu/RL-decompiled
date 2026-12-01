/* sub_14147f890 @ 0x14147f890
 * 199 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147f8bc sub_141481c30
 *   0x14147f8fe sub_14149aeb0
 *   0x14147f914 sub_14147f9e0
 *   0x14147f91d sub_14147f960
 *   0x14147f92a sub_141480790
 *   0x14147f93d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14147f890(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147f890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14147f890_32 * */
    uint64_t f0x10_64; /* struct s_14147f890_33 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64; /* struct s_14149aeb0_0 * */
    uint64_t f0x98_64; /* struct s_14149aeb0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147f890_0) == 160, "");

struct s_14147f890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147f890_32) == 24, "");

struct s_14147f890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147f890_33) == 16, "");

struct s_14149aeb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14149aeb0_1; /* likely: accessed elsewhere (types.h) */

// 0x14147f890 sub_14147f890 (199 bytes)
// likely: the result (heuristic)
uint64_t sub_14147f890(struct s_14147f890_0 *a1)
{
    uint32_t v1, v2;
    struct s_14149aeb0_0 *v3;
    void *v4;
    uint64_t v5;

    v1 = a1->f0x20_32;
    if (((uint8_t)v1 & 6) != 0) {
        v2 = v1 & 0xfffffffd;
        a1->f0x20_32 = v2;
        if (((uint8_t)v2 & 6) == 4) {
            a1->f0x20_32 = v1 & 0xfffffff9;
            sub_141481c30(a1);
        }
        *(uint64_u *)(a1->f0x8_64 + 16) = a1->f0x10_64;
        *(uint64_u *)(a1->f0x10_64 + 8) = a1->f0x8_64;
        a1->f0x8_64 = 0xffffffffffffffff;
        a1->f0x10_64 = 0xffffffffffffffff;
    }
    v3 = (struct s_14149aeb0_0 *)a1->f0x90_64;
    if (v3 != NULL) {
        sub_14149aeb0(v3, a1->f0x98_64);
        a1->f0x90_64 = 0;
        a1->f0x98_64 = 0;
    }
    sub_14147f9e0(a1);
    sub_14147f960((void *)a1 + 72);
    sub_141480790(a1->f0x68_64, a1->f0x70_64);
    v4 = *(ptr_u *)&g_14251f348;
    v5 = VCALL(v4, 12)(v4, a1->f0x68_64) /* likely */;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    return v5;
}
