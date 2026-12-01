/* sub_1415962e0 @ 0x1415962e0
 * 85 bytes, 8 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596322 sub_141543270
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415962e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415962e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1415962e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415962e0_0) == 128, "");

struct s_1415962e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415962e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415962e0_32) == 104, "");

struct s_1415962e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415962e0_33) == 36, "");

// 0x1415962e0 sub_1415962e0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1415962e0(struct s_1415962e0_0 *a1)
{
    struct s_1415962e0_32 *v1;
    struct s_1415962e0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1415962e0_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1415962e0_33 *)v1->f0x60_64;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v2 & 1) != 0) {
        v1->f0x60_64 = (uint64_t)v2 - 1;
        v1->f0x60_64 = 0;
        return;
    }
    v3 = v2->f0x20_32;
    if ((v3 & 0x3fffff) != 0) {
        v2->f0x20_32 = v3 - 1;
        sub_141543270(v2);
    }
    v1->f0x60_64 = 0;
    return;
}
