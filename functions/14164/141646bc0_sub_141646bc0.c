/* sub_141646bc0 @ 0x141646bc0
 * 185 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141646bf1 sub_1413c4da0
 *   0x141646c39 sub_141640f40
 *   0x141646c51 sub_141574e10
 *   0x141646c61 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i64@rax sub_141646bc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141646bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141646bc0_32 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141646bc0_35 * */
    uint8_t _pad_0x1b8[48];
    uint64_t f0x1e8_64; /* struct s_141646bc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646bc0_0) == 496, "");

struct s_141646bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646bc0_32) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141646bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646bc0_33) == 28, "");

struct s_141646bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646bc0_34) == 36, "");

struct s_141646bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646bc0_35) == 36, "");

struct s_141646bc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141574e10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646bc0_36) == 208, "");

struct s_141574e10_0; /* likely: accessed elsewhere (types.h) */

// 0x141646bc0 sub_141646bc0 (185 bytes)
// likely: the result (heuristic)
void *sub_141646bc0(struct s_141646bc0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_141646bc0_33 *v1;
    struct s_141646bc0_34 *v2;
    struct s_141574e10_0 *v3;
    uint64_t v4;
    struct s_141646bc0_35 *v5;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141646bc0_33 *)sub_1413c4da0(*(uint64_u *)(a1->f0x10_64 + 504), a4 != NULL ? (uint64_t)a4 : (uint64_t)&g_141f45ceb);
    shadow_0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_141646bc0_34 *)shadow_0;
    if (v2->f0x20_32 != 0 || a3 != 0) {
        v3 = *(ptr_u *)(a1->f0x1e8_64 + 200);
        v4 = sub_141640f40();
        sub_141574e10(v3, a2, a3, &shadow_0, v4);
        v2 = (struct s_141646bc0_34 *)shadow_0;
    } else {
        v5 = (struct s_141646bc0_35 *)a1->f0x1b0_64;
        *(ptr_u *)a2 = v5;
        if (v5 != NULL) {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
            v2 = (struct s_141646bc0_34 *)shadow_0;
        }
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v2);
    }
    return a2;
}
